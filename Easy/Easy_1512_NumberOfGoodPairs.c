int numIdenticalPairs(int*nums, int numSize){
      int count = 0;

      for (int i = 0; i < numSize; i++){
         for (int j = i + 1; j < numSize; j++){
           if (nums[i] == nums[j]) {
            count++;
           }
         }
      }

      return count;

}
