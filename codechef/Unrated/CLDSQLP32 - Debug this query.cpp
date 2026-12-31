/* Debug this query to get the correct output */

select distinct "Passenger_name"
from flights
where gender = 'Male'
and origin = 'Mumbai';