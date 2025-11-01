/**
 * @param {string[]} strs
 * @return {string[][]}
 */
var groupAnagrams = function(strs) {
    const map = {};

    for (const str of strs) {
        const sortedkey = str.split('').sort().join('');

        if(map[sortedkey]) {
            map[sortedkey].push(str);
        }else {
            map[sortedkey] = [str];
        }
    }
    return Object.values(map);
};