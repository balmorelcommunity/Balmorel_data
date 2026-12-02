*SSIZE: factor that scales the storage change over the simulated part of season S (the sum of CHRONOHOUR) up to the share of the year
* that S represents: its share of the selected WEIGHT_S, times the 8736 hours spanned by SSS and TTT.
* Examples (52 SSS x 168 TTT, equal WEIGHT_S): 52 S, every 4th hour -> 1; 4 S, every 4th hour -> 13; 52 S, T001*T024 -> 7; 4 S, T001*T024 -> 91.
* Each season's share follows WEIGHT_S, which can be unequal (e.g. an extreme week kept at one week's weight).
* The position of S in SSS is not used: with equal WEIGHT_S, S02 and S34 both represent 26 weeks, although the calendar gaps are 32 and 20 weeks.
PARAMETER SSIZE(SSS)  'Share of the year represented by season S divided by the simulated hours in S';
SSIZE(S) = WEIGHT_S(S)/SUM(SSS$S(SSS), WEIGHT_S(SSS))*8736/SUM(T, CHRONOHOUR(S,T));
