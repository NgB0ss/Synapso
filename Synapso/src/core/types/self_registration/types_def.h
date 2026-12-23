/* FILE:        types_def.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 24.12.2026
 * PURPOSE:     Note application project.
 *              Type domain module.
 *              Typed default classes.
 *              Header file.
 */

#ifndef __types_def_h_
#define __types_def_h_

// Main types domain namespace
namespace types
{
  // Enum class to aproximate id of some developers type
  // Note: I cant serealize enum like number, because if some developer want add new type, enum will be broke
  // Note: After MVP I will add string constant and string IdType to plugin developer
  enum class IdTypeNote
  {
    Md,     // Markdown type
    Code,   // Source code type
    /* Some other types that i not add in MVP
    Video,
    Audio,
    Chats,
    */
  }; /* End of 'IdTypeNote' class */
} /* End of 'types' namespace */

#endif /* __types_def_h_ */

/* END OF 'types_def.h' FILE */