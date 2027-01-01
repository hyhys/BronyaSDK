#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct CharacterMeetEventSentence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78736u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x0u;
    static constexpr ::std::size_t kField_Name = 0x8u;
    static constexpr ::std::size_t kField_Sentence = 0x18u;
    static constexpr ::std::size_t kField_FigurePath = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterMeetEventSentence_TypeDefinitionIndex = 78736u;
#pragma pack(push, 1)
struct CharacterMeetEventSentence {
    ::System::UInt32 Index; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::TextID Name; // 0x8
    ::RPG::Client::TextID Sentence; // 0x18
    ::System::String* FigurePath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterMeetEventSentence) == 0x30, "CharacterMeetEventSentence size mismatch");
static_assert(offsetof(CharacterMeetEventSentence, Index) == 0x0, "CharacterMeetEventSentence.Index offset mismatch");
static_assert(offsetof(CharacterMeetEventSentence, Name) == 0x8, "CharacterMeetEventSentence.Name offset mismatch");
static_assert(offsetof(CharacterMeetEventSentence, Sentence) == 0x18, "CharacterMeetEventSentence.Sentence offset mismatch");
static_assert(offsetof(CharacterMeetEventSentence, FigurePath) == 0x28, "CharacterMeetEventSentence.FigurePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
