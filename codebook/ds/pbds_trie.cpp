#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/trie_policy.hpp>

using namespace __gnu_pbds;
typedef trie<string, null_type,
    trie_string_access_traits<>, pat_trie_tag,
    trie_prefix_search_node_update> tr;
tr tre;

void insert(string t);
void erase(string t);
void join(tr b);

pair<tr::iterator,tr::iterator> range = tre.prefix_range(s);
// get all string with prefix s