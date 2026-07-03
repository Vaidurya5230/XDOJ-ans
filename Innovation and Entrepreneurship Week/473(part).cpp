int routePlanNoTrans(struct MetroLine aML[], int iSStationLine, int iSStationLineNo,
                     int iDestStationLine, int iDestStationLineNo)
{
    int iDistance;

    if (!strcmp(aML[iSStationLine].aStation[iSStationLineNo].Name,
                aML[iDestStationLine].aStation[iDestStationLineNo].Name))
    {
        return 0;
    }

    if (iSStationLine != iDestStationLine)
    {
        return -1;
    }

    iDistance = distanceCalc(aML, iSStationLine,
                             iSStationLineNo, iDestStationLineNo);

    return priceCalc(iDistance);
}

int routePlanTransOnce(struct MetroLine aML[], int iSStationLine, int iSStationLineNo,
                       int iDestStationLine, int iDestStationLineNo)
{
    int i;
    int iDistance;
    int iCost;
    int iCostMin = -1;

    int sLine[2], sSta[2], sCnt = 1;
    int dLine[2], dSta[2], dCnt = 1;

    sLine[0] = iSStationLine;
    sSta[0] = iSStationLineNo;

    if (aML[iSStationLine].aStation[iSStationLineNo].iTransFlag)
    {
        sLine[1] = aML[iSStationLine].aStation[iSStationLineNo].iTransToLine;
        sSta[1] = aML[iSStationLine].aStation[iSStationLineNo].iTransToStaNo;
        sCnt = 2;
    }

    dLine[0] = iDestStationLine;
    dSta[0] = iDestStationLineNo;

    if (aML[iDestStationLine].aStation[iDestStationLineNo].iTransFlag)
    {
        dLine[1] = aML[iDestStationLine].aStation[iDestStationLineNo].iTransToLine;
        dSta[1] = aML[iDestStationLine].aStation[iDestStationLineNo].iTransToStaNo;
        dCnt = 2;
    }

    for (int si = 0; si < sCnt; si++)
    {
        for (int di = 0; di < dCnt; di++)
        {
            if (sLine[si] == dLine[di])
            {
                continue;
            }

            for (i = 0; i < aML[sLine[si]].iTransStationNo; i++)
            {
                if (aML[sLine[si]].iTransStationLine[i] == dLine[di])
                {
                    int transStaOnSLine = aML[sLine[si]].iTransStation[i];
                    int transStaOnDLine = aML[sLine[si]].iTransStationLineNo[i];

                    iDistance = 0;

                    iDistance += distanceCalc(aML,
                                              sLine[si],
                                              sSta[si],
                                              transStaOnSLine);

                    iDistance += distanceCalc(aML,
                                              dLine[di],
                                              transStaOnDLine,
                                              dSta[di]);

                    iCost = priceCalc(iDistance);

                    if (iCostMin == -1 || iCost < iCostMin)
                    {
                        iCostMin = iCost;
                    }
                }
            }
        }
    }

    return iCostMin;
}