#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__CueType.h"

namespace CriWare {
namespace offsets {
struct CriAtomExPlayback__TrackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41688u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x0u;
    static constexpr ::std::size_t kField_sequenceType = 0x4u;
    static constexpr ::std::size_t kField_playerHn = 0x8u;
    static constexpr ::std::size_t kField_trackNo = 0x10u;
    static constexpr ::std::size_t kField_reserved = 0x12u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExPlayback__TrackInfo_TypeDefinitionIndex = 41688u;
#pragma pack(push, 1)
struct CriAtomExPlayback__TrackInfo {
    ::System::UInt32 id; // 0x0
    ::CriWare::CriAtomEx__CueType sequenceType; // 0x4
    ::System::IntPtr playerHn; // 0x8
    ::System::UInt16 trackNo; // 0x10
    ::System::UInt16 reserved; // 0x12
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExPlayback__TrackInfo) == 0x18, "CriAtomExPlayback__TrackInfo size mismatch");
static_assert(offsetof(CriAtomExPlayback__TrackInfo, id) == 0x0, "CriAtomExPlayback__TrackInfo.id offset mismatch");
static_assert(offsetof(CriAtomExPlayback__TrackInfo, sequenceType) == 0x4, "CriAtomExPlayback__TrackInfo.sequenceType offset mismatch");
static_assert(offsetof(CriAtomExPlayback__TrackInfo, playerHn) == 0x8, "CriAtomExPlayback__TrackInfo.playerHn offset mismatch");
static_assert(offsetof(CriAtomExPlayback__TrackInfo, trackNo) == 0x10, "CriAtomExPlayback__TrackInfo.trackNo offset mismatch");
static_assert(offsetof(CriAtomExPlayback__TrackInfo, reserved) == 0x12, "CriAtomExPlayback__TrackInfo.reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
