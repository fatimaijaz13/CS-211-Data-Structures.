#pragma once
#include <vector>
#include <list>

template <typename T,typename U, typename V >
class graph {
private:
    std::vector<std::pair<T, std::list<std::pair<U, V>>>> g;
	int find_vertex(T value) {
		for (int i = 0; i < g.size(); i++) {
			if (g[i].first == value)
				return i;
		}
		return -1;
	}
public:
    graph() {}
    ~graph() {}
    void add_vertex(T value) {
        if(find_vertex(value) == -1)
            g.push_back({ value, std::list<std::pair<U, V>>() });
    }
    void add_edge(T u, T v, V weight) {
        int i = find_vertex(u);
		int j = find_vertex(v);
		if (i == -1 || j == -1)
			return;
			g[i].second.push_back({ v, weight });
			g[j].second.push_back({ u, weight });
    }
    const list<pair<U, V>>& neighbours(T value) const {
        int i = find_vertex(value);
        if (i == -1)
            throw out_of_range("Vertex not found");
        return g[i].second;
    }
    std::list<pair<U, V>>& operator[](T value){
        int i = find_vertex(value);
        if (i == -1)
            throw out_of_range("Vertex not found");
        return g[i].second;
    }
    int degree(T value) const {
        int i = find_vertex(value);
        if (i == -1)
            return -1;
        return g[i].second.size();
    }
};
