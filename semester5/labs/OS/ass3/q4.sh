read -p "enter a number : " n
if [ $n -gt 0 ]; then
  echo "+ve"
elif [ $n -lt 0 ]; then
  echo "-ve"
else
  echo "0"
fi
