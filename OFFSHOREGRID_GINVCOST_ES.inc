* DEA re-basing of hub data, 2026-12-08 (see docs/hub-dea-update): platform steps scaled by new/old base cost (shape kept).
PARAMETER GINVCOST_ES(GGG,XES) 'Investment cost in hubs at the beginning of each XES (Mmoney)'                           
/                                                                                                                        
GNR_OFF_HUB_2GW_Y-2020                                                                         .    XES2 641.1133627227202
GNR_OFF_HUB_2GW_Y-2020                                                                         .    XES3 641.1133627227202
GNR_OFF_HUB_2GW_Y-2020                                                                         .    XES4 812.8653143930599
GNR_OFF_HUB_2GW_Y-2020                                                                         .    XES5 1385.3718199608609
GNR_OFF_HUB_2GW_Y-2020                                                                         .    XES6 8312.230919765181
GNR_OFF_HUB_2GW_Y-2030                                                                         .    XES2 641.1133627227202
GNR_OFF_HUB_2GW_Y-2030                                                                         .    XES3 641.1133627227202
GNR_OFF_HUB_2GW_Y-2030                                                                         .    XES4 812.8653143930599
GNR_OFF_HUB_2GW_Y-2030                                                                         .    XES5 1385.3718199608609
GNR_OFF_HUB_2GW_Y-2030                                                                         .    XES6 8312.230919765181
GNR_OFF_HUB_2GW_Y-2040                                                                         .    XES2 589.8242937049017
GNR_OFF_HUB_2GW_Y-2040                                                                         .    XES3 589.8242937049017
GNR_OFF_HUB_2GW_Y-2040                                                                         .    XES4 747.8360892416164
GNR_OFF_HUB_2GW_Y-2040                                                                         .    XES5 1274.5420743639957
GNR_OFF_HUB_2GW_Y-2040                                                                         .    XES6 7647.252446183983
GNR_OFF_HUB_2GW_Y-2050                                                                         .    XES2 538.5352246870842
GNR_OFF_HUB_2GW_Y-2050                                                                         .    XES3 538.5352246870842
GNR_OFF_HUB_2GW_Y-2050                                                                         .    XES4 682.8068640901715
GNR_OFF_HUB_2GW_Y-2050                                                                         .    XES5 1163.7123287671266
GNR_OFF_HUB_2GW_Y-2050                                                                         .    XES6 6982.273972602768
/;                                                                                                                       
*Increasing potential                                                                                                    
GINVCOST_ES(GGG,'XES6')$GINVCOST_ES(GGG,'XES6')=GINVCOST_ES(GGG,'XES6')*50;                                              
                                                                                                                         
