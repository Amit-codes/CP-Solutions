/* Write a query which does the following
- Fetch the month of the first purchase of the course Cpp. */

select strftime('%m',purchase_date) as Purchased_Month
from purchases
order by purchase_date
limit 1;