# IPO Table

**Program:** GreenHarvest Warehouse Storage Fee Calculator  
**Business:** GreenHarvest Farmers' Cooperative  
**Group:** ICT1202 Coursework 1 - Day Group 29  
**Case:** 29, Version E: Produce Buying

## Input

| Variable | Description | Valid range |
| --- | --- | --- |
| crop | Crop category: 1 = Maize, 2 = Beans, 3 = Coffee | 1 to 3 |
| bags | Number of bags stored | 1 to 1000 |
| weeks | Weeks stored | 1 to 52 |

## Process

| Step | Processing |
| --- | --- |
| 1 | Output program name, business name and group number |
| 2 | Input crop, bags and weeks in that order |
| 3 | Validate crop, then bags, then weeks. If invalid, output an error naming that input and stop with no slip or total |
| 4 | Select rate by weeks band and crop: 1-4 weeks Maize 500, Beans 600, Coffee 900; 5-12 weeks Maize 400, Beans 500, Coffee 750; 13-52 weeks Maize 300, Beans 400, Coffee 600 |
| 5 | The band of the total weeks sets the rate for every week |
| 6 | Calculate fee = bags * weeks * rate |

## Output

| Output | Description |
| --- | --- |
| Crop name | Maize, Beans or Coffee |
| Bags | Number of bags entered |
| Weeks stored | Weeks entered |
| Weeks band | 1 to 4, 5 to 12, or 13 to 52 weeks |
| Rate | UGX per bag per week |
| Fee per bag | Weeks * rate, in UGX |
| Total storage fee | Bags * weeks * rate, in UGX |
| Error message | Names the wrong input, with no slip printed |