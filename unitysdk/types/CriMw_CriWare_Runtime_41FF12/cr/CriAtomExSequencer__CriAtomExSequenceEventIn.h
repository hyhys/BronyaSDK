#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExSequencer__CriAtomExSequenceEventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41630u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_playerHn = 0x8u;
    static constexpr ::std::size_t kField_tag = 0x10u;
    static constexpr ::std::size_t kField_playbackId = 0x18u;
    static constexpr ::std::size_t kField_type = 0x1Cu;
    static constexpr ::std::size_t kField_id = 0x20u;
    static constexpr ::std::size_t kField_reserved = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExSequencer__CriAtomExSequenceEventInfo_TypeDefinitionIndex = 41630u;
#pragma pack(push, 1)
struct CriAtomExSequencer__CriAtomExSequenceEventInfo {
    ::System::UInt64 position; // 0x0
    ::System::IntPtr playerHn; // 0x8
    ::System::String* tag; // 0x10
    ::System::UInt32 playbackId; // 0x18
    ::System::Int32 type; // 0x1C
    ::System::UInt32 id; // 0x20
    ::System::UInt32 reserved; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExSequencer__CriAtomExSequenceEventInfo) == 0x28, "CriAtomExSequencer__CriAtomExSequenceEventInfo size mismatch");
static_assert(offsetof(CriAtomExSequencer__CriAtomExSequenceEventInfo, position) == 0x0, "CriAtomExSequencer__CriAtomExSequenceEventInfo.position offset mismatch");
static_assert(offsetof(CriAtomExSequencer__CriAtomExSequenceEventInfo, playerHn) == 0x8, "CriAtomExSequencer__CriAtomExSequenceEventInfo.playerHn offset mismatch");
static_assert(offsetof(CriAtomExSequencer__CriAtomExSequenceEventInfo, tag) == 0x10, "CriAtomExSequencer__CriAtomExSequenceEventInfo.tag offset mismatch");
static_assert(offsetof(CriAtomExSequencer__CriAtomExSequenceEventInfo, playbackId) == 0x18, "CriAtomExSequencer__CriAtomExSequenceEventInfo.playbackId offset mismatch");
static_assert(offsetof(CriAtomExSequencer__CriAtomExSequenceEventInfo, type) == 0x1C, "CriAtomExSequencer__CriAtomExSequenceEventInfo.type offset mismatch");
static_assert(offsetof(CriAtomExSequencer__CriAtomExSequenceEventInfo, id) == 0x20, "CriAtomExSequencer__CriAtomExSequenceEventInfo.id offset mismatch");
static_assert(offsetof(CriAtomExSequencer__CriAtomExSequenceEventInfo, reserved) == 0x24, "CriAtomExSequencer__CriAtomExSequenceEventInfo.reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
