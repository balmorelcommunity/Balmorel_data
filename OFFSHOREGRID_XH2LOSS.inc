* Loss of hydrogen pipelines to and between offshore hubs (offshoregrid add-on), 0.0022 %/km x length,
* Kountouris et al. (2024) Suppl. Method 5. Lengths in OFFSHOREGRID_XH2KM (OFFSHOREGRID_XH2INVCOST.inc).
XH2LOSS(IRRRE,IRRRI)$(OFFSHOREGRID_XH2KM(IRRRE,IRRRI,'ON')+OFFSHOREGRID_XH2KM(IRRRE,IRRRI,'OFF'))
   = 0.000022*(OFFSHOREGRID_XH2KM(IRRRE,IRRRI,'ON')+OFFSHOREGRID_XH2KM(IRRRE,IRRRI,'OFF'));
