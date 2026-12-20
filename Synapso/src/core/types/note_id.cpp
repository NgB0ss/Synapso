/* FILE:        note_id.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 21.12.2026
 * PURPOSE:     Note application project.
 *              Type domain module.
 *              Node Id executor file.
 */

#include "third_party/ulid_struct.h"
#include "note_id.h"

/* Function to generate random note id
 * ARGUMENTS: None.
 * RETURNS: None.
 */
void types::NoteId::Generate( void )
{
} /* End of 'types::NoteId::Generate' function */

/* Function to translate id from app type to string 
 * ARGUMENTS: None.
 * RETURNS:
 *   (std::sring) Id in string type.
 */
std::string types::NoteId::to_sring( void ) const 
{
  return std::string();
} /* End of 'types::NoteId::to_sring' function */

/* Function to get note id from string 
 * ARGUMENTS:
 *   - String that need be remake to note id:
 *       const std::string &Str;
 * RETURNS:
 *   (types:NoteId) New note id.
 */
types::NoteId types::NoteId::from_string( const std::string &Str )
{
  return NoteId();
} /* End of 'types::NoteId::from_string' function*/

/* Function operator==
 * ARGUMENTS:
 *   - Id of note to make operation:
 *       NoteId Id;
 * RETURNS:
 *   (bool) Yes or no.
 */
bool types::NoteId::operator==( NoteId Id ) const
{
  return true;
} /* End of 'types::NoteId::operator==' function */

/* Function operator<
 * ARGUMENTS:
 *   - Id of note to make operation:
 *       NoteId Id;
 * RETURNS:
 *   (bool) Yes or no.
 */
bool types::NoteId::operator<( NoteId Id ) const
{
  return true;
} /* End of 'types::NoteId::operator<' function */

/* Function operator=
 * ARGUMENTS:
 *   - Id to be =:
 *       const NoteId &Id;
 * RETURNS:
 *   (NoteId &) reference to this note id.
 */
types::NoteId& types::NoteId::operator=( const NoteId &Id ) 
{

  return *this;
} /* End of 'types::NoteId::operator==' function */

/* END OF 'node_id.cpp' FILE */