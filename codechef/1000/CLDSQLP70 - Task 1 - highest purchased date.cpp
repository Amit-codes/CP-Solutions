/* Write a query which does the following
- Fetch the date on which the highest purchase of all courses recorded */

select strftime('%Y-%m-%d',purchase_date) as Highest_Purchased_Date , count(*) as Purchased_Count
from purchases
group by strftime('%Y-%m-%d', purchase_date)
order by Purchased_Count desc
limit 1;