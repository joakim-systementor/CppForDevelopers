#ifndef COURSE_READING_HPP
#define COURSE_READING_HPP

#include <stdint.h>

/*
Jag sa nog att Reading skulle vara en klass under presentationen dag 19, men jag
vill ha valideringen i AlarmController och utan en invariant att skydda kan vi
lika gärna använda en struct.
*/
struct Reading {
    uint16_t raw;

    // TODO: Implementera operator-överlagring för jämförelseoperatorn
    /*
    bool operator==(...) ... {
        return ...;
    }
    */

    // TODO: Implementera operator-överlagring för olikhetsoperatorn
    /*
    bool operator!=(...) ... {
        return ...;
    }
    */
};

#endif
