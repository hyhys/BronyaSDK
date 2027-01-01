#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetEmojiInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78083u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmojiID = 0x0u;
    static constexpr ::std::size_t kField_GroupID = 0x4u;
    static constexpr ::std::size_t kField_EmojiPath = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetEmojiInfo_TypeDefinitionIndex = 78083u;
#pragma pack(push, 1)
struct PetEmojiInfo {
    ::System::UInt32 EmojiID; // 0x0
    ::System::UInt32 GroupID; // 0x4
    ::System::String* EmojiPath; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetEmojiInfo) == 0x10, "PetEmojiInfo size mismatch");
static_assert(offsetof(PetEmojiInfo, EmojiID) == 0x0, "PetEmojiInfo.EmojiID offset mismatch");
static_assert(offsetof(PetEmojiInfo, GroupID) == 0x4, "PetEmojiInfo.GroupID offset mismatch");
static_assert(offsetof(PetEmojiInfo, EmojiPath) == 0x8, "PetEmojiInfo.EmojiPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
