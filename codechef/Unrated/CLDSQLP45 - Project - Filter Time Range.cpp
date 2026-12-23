/* Write a query to output the all the data for orders received between 12 pm and 1 pm. */

select * 
from orders
where order_time between 12.00 and 13.00;