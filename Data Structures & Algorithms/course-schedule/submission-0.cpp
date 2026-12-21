class Solution {
public:

    unordered_map<int, vector<int>> preMap;
    unordered_set<int> visited;

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        for (int i = 0 ; i < numCourses ; i ++){
            preMap[i] = {};
        }
        for(const auto& courses : prerequisites){
            preMap[courses[0]].push_back(courses[1]);
        }
        for (int c = 0 ; c < numCourses ; c ++){
            if (!dfs(c)){
                return false;
            }
        }
        return true;
    }

    bool dfs(int course){
        if (visited.contains(course))
            return false;
        visited.insert(course);
        if (preMap.empty())
            return true;

        for (const auto preq : preMap[course]){
            if (!dfs(preq)){
                return false;
            }
        }
        visited.erase(course);
        preMap[course].clear();
        return true;
    }

};
