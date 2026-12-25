/* FILE:        note_id.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Type domain module.
 *              Node Id executor file.
 */

#include "third_party/ulid_struct.h"
#include "note_id.h"
#include <random>

/* Constructor by bytes to note id type 
 * ARGUMENTS:
 *   - Data to make note id:
 *       const std::array<uint8_t, DATA_SIZE> &NewData;
 */
core::types::NoteId::NoteId( const std::array<uint8_t, DATA_SIZE> &NewData )
{
  Data = NewData;
} /* End of 'core::types::NoteId::NoteId' function */

/* Function to generate random note id
 * ARGUMENTS: None.
 * RETURNS: None.
 */
void core::types::NoteId::Generate( void )
{
  ulid::ULID Gen;
  std::random_device rd;
  std::mt19937 engine(rd());

  ulid::EncodeEntropyMt19937(engine, Gen);
  ulid::EncodeTimeSystemClockNow(Gen);
  ulid::MarshalBinaryTo(Gen, Data.data());
} /* End of 'core::types::NoteId::Generate' function */

/* Function to translate id from app type to string 
 * ARGUMENTS: None.
 * RETURNS:
 *   (std::sring) Id in string type.
 */
std::string core::types::NoteId::to_sring( void ) const 
{
  ulid::ULID Ul;

  ulid::UnmarshalBinaryFrom(Data.data(), Ul);
  return ulid::Marshal(Ul);
} /* End of 'core::types::NoteId::to_sring' function */

/* Function to get note id from string 
 * ARGUMENTS:
 *   - String that need be remake to note id:
 *       const std::string &Str;
 * RETURNS:
 *   (types:NoteId) New note id.
 */
core::types::NoteId core::types::NoteId::from_string( const std::string &Str )
{
  std::array<uint8_t, DATA_SIZE> Data;

  ulid::MarshalBinaryTo(ulid::Unmarshal(Str), Data.data());
  return NoteId(Data);
} /* End of 'core::types::NoteId::from_string' function*/

/* Function operator==
 * ARGUMENTS:
 *   - Id of note to make operation:
 *       NoteId Id;
 * RETURNS:
 *   (bool) Yes or no.
 */
bool core::types::NoteId::operator==( NoteId Id ) const
{
  return Data == Id.Data;
} /* End of 'core::types::NoteId::operator==' function */

/* Function operator<
 * ARGUMENTS:
 *   - Id of note to make operation:
 *       NoteId Id;
 * RETURNS:
 *   (bool) Yes or no.
 */
bool core::types::NoteId::operator<( NoteId Id ) const
{
  return Data < Id.Data;
} /* End of 'core::types::NoteId::operator<' function */

/* Function operator=
 * ARGUMENTS:
 *   - Id to be =:
 *       const NoteId &Id;
 * RETURNS:
 *   (NoteId &) reference to this note id.
 */
core::types::NoteId& core::types::NoteId::operator=( const NoteId &Id ) 
{
  Data = Id.Data;
  return *this;
} /* End of 'core::types::NoteId::operator==' function */

/* END OF 'node_id.cpp' FILE */