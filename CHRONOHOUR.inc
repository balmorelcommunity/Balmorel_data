*CHRONOHOUR: real hours represented by one step from a selected time period T to the next selected one.
* It is the smallest spacing between consecutive selected T, counted in TTT steps of 8736/(CARD(SSS)*CARD(TTT)) hours each
* (as IHOURFRAC, i.e. 1 hour for 52 SSS x 168 TTT), and is the same for all S and T. A single selected T represents its whole season.
* Examples (52 SSS x 168 TTT): T001*T168 -> 1; every 4th hour (T001,T005,...) -> 4; T001*T024 (one consecutive day) -> 1;
*   T001,T007,...,T043,T133,T139,T145,T151 (Mon-Tue and a weekend day, every 6th hour) -> 6. Half-hourly (52 SSS x 336 TTT), all T -> 0.5.
* Larger spacings, such as gaps between blocks of selected T, are not simulated: the blocks are concatenated,
* and SSIZE scales the storage change over the season up to the share of the year that the season represents.
* If the selected T mix resolutions (e.g. hourly, then every 6th hour), all are simulated at the finest spacing,
* consistent with equal WEIGHT_T.
PARAMETER CHRONOHOUR(SSS,TTT), ICHRONO_ORD(TTT);
SCALAR ICHRONO_STEPS 'Smallest number of TTT steps between consecutive selected time periods';
ICHRONO_ORD(TTT) = ORD(TTT);
ICHRONO_STEPS = CARD(TTT);
ICHRONO_STEPS$(CARD(T) GT 1) = SMIN(T$(ORD(T) LT CARD(T)), ICHRONO_ORD(T+1) - ICHRONO_ORD(T));
CHRONOHOUR(S,T) = ICHRONO_STEPS*8736/(CARD(SSS)*CARD(TTT));
* With time aggregation, T are aggregated segments of unequal length, so they get their average length.
$ifi %timeaggr%==yes CHRONOHOUR(S,T) = 8736/(CARD(SSS)*CARD(T));
