# Money year: inputs and outputs in EUR2016

All money values in the base data are in euros at the 2016 price level (EUR2016), which is what parameter descriptions call "Money". `OMONEY.inc` sets `OMONEY` to 1, so results are in EUR2016 too. EUR2016 is the money year results were already reported in: inputs used to be in EUR2012 and `OMONEY` was 1.022. Keeping it means results keep their meaning, while inputs and outputs no longer differ.

Values from a source in another currency or price year are converted when the file is written, not in the model:
- other currencies at the ECB annual average exchange rate of the source's price year;
- price levels with the EU harmonised index of consumer prices (Eurostat `prc_hicp_aind`, all items, EU27_2020, annual average);
- legacy EUR2012 values with 1.022, the factor `OMONEY` applied before.

Each file with money values states its unit and money year in a comment (for example `* Units: EUR16/t CO2`), together with the source's own currency, price year and the factors applied. If a source states no price year, the file names the year assumed and why.
