#include "data.h"

const char gStoryDebugTextCall[] = "CALL";
const char gStoryDebugTextPosX[] = "POSX";
const char gStoryDebugTextPosY[] = "POSY";
const char gStoryDebugTextRot[] = "ROT";
const char gStoryDebugTextC[] = "C";
const char gStoryDebugTextTime[] = "TIME";

// Song numbers by script argument
const u16 gCutsceneSoundSongs[] ALIGNED(4) = {
    801, 802, 803, 804, 805, 806, 807, 808,
    809, 810, 811, 812, 813, 814, 815, 817,
    818, 819, 820, 821, 822, 823, 824, 825,
    827, 828, 829, 830, 832, 833, 834, 835,
    836, 837, 839, 841, 842, 843, 844, 845,
    846, 847, 848, 849, 851, 852, 853, 854,
    855, 860, 863, 864, 865, 866, 867, 868,
    869, 870, 871, 873, 874, 875, 877, 878,
    879, 880, 881, 882, 883, 884, 886, 887,
    888, 889, 890, 891, 892, 893, 894, 895,
    896, 897, 898, 899, 900, 901, 902, 903,
    905, 907, 908, 910, 909, 912, 913, 914,
    916, 917, 918, 906, 919, 920, 921, 922,
};

const u16 gCutsceneMusicSongs[] = {
    400, 401, 402, 403, 404, 405, 406, 407,
    408, 409, 410, 411, 412, 413, 414, 421,
    422, 423, 424, 425, 426, 427, 428, 911,
    17,  415, 416, 420, 417,
};

const u16 gCutsceneLoopSoundSongs[] = {
    816, 826, 831, 838, 840, 850, 856, 857,
    858, 859, 861, 862, 872, 876, 885, 904,
    915,
};
