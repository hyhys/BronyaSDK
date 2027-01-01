#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__CueLinkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41613u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nativePlayerHn = 0x0u;
    static constexpr ::std::size_t kField_basePlaybackId = 0x8u;
    static constexpr ::std::size_t kField_targetPlaybackId = 0xCu;
    static constexpr ::std::size_t kField_cueLinkType = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__CueLinkInfo_TypeDefinitionIndex = 41613u;
#pragma pack(push, 1)
struct CriAtomEx__CueLinkInfo {
    ::System::IntPtr nativePlayerHn; // 0x0
    ::System::UInt32 basePlaybackId; // 0x8
    ::System::UInt32 targetPlaybackId; // 0xC
    ::System::Int32 cueLinkType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__CueLinkInfo) == 0x18, "CriAtomEx__CueLinkInfo size mismatch");
static_assert(offsetof(CriAtomEx__CueLinkInfo, nativePlayerHn) == 0x0, "CriAtomEx__CueLinkInfo.nativePlayerHn offset mismatch");
static_assert(offsetof(CriAtomEx__CueLinkInfo, basePlaybackId) == 0x8, "CriAtomEx__CueLinkInfo.basePlaybackId offset mismatch");
static_assert(offsetof(CriAtomEx__CueLinkInfo, targetPlaybackId) == 0xC, "CriAtomEx__CueLinkInfo.targetPlaybackId offset mismatch");
static_assert(offsetof(CriAtomEx__CueLinkInfo, cueLinkType) == 0x10, "CriAtomEx__CueLinkInfo.cueLinkType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
