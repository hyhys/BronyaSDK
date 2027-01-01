#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__ResourceUsage.h"

namespace CriWare {
namespace offsets {
struct CriAtomExDebug__ResourcesInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41809u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_virtualVoiceUsage = 0x0u;
    static constexpr ::std::size_t kField_sequenceUsage = 0x8u;
    static constexpr ::std::size_t kField_sequenceTrackUsage = 0x10u;
    static constexpr ::std::size_t kField_sequenceTrackItemUsage = 0x18u;
    static constexpr ::std::size_t kField_parameterBlock = 0x20u;
    static constexpr ::std::size_t kField_beatSyncInfo = 0x28u;
    static constexpr ::std::size_t kField_beatSyncTransitionSetting = 0x30u;
    static constexpr ::std::size_t kField_beatSyncJob = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExDebug__ResourcesInfo_TypeDefinitionIndex = 41809u;
#pragma pack(push, 1)
struct CriAtomExDebug__ResourcesInfo {
    ::CriWare::CriAtomEx__ResourceUsage virtualVoiceUsage; // 0x0
    ::CriWare::CriAtomEx__ResourceUsage sequenceUsage; // 0x8
    ::CriWare::CriAtomEx__ResourceUsage sequenceTrackUsage; // 0x10
    ::CriWare::CriAtomEx__ResourceUsage sequenceTrackItemUsage; // 0x18
    ::CriWare::CriAtomEx__ResourceUsage parameterBlock; // 0x20
    ::CriWare::CriAtomEx__ResourceUsage beatSyncInfo; // 0x28
    ::CriWare::CriAtomEx__ResourceUsage beatSyncTransitionSetting; // 0x30
    ::CriWare::CriAtomEx__ResourceUsage beatSyncJob; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExDebug__ResourcesInfo) == 0x40, "CriAtomExDebug__ResourcesInfo size mismatch");
static_assert(offsetof(CriAtomExDebug__ResourcesInfo, virtualVoiceUsage) == 0x0, "CriAtomExDebug__ResourcesInfo.virtualVoiceUsage offset mismatch");
static_assert(offsetof(CriAtomExDebug__ResourcesInfo, sequenceUsage) == 0x8, "CriAtomExDebug__ResourcesInfo.sequenceUsage offset mismatch");
static_assert(offsetof(CriAtomExDebug__ResourcesInfo, sequenceTrackUsage) == 0x10, "CriAtomExDebug__ResourcesInfo.sequenceTrackUsage offset mismatch");
static_assert(offsetof(CriAtomExDebug__ResourcesInfo, sequenceTrackItemUsage) == 0x18, "CriAtomExDebug__ResourcesInfo.sequenceTrackItemUsage offset mismatch");
static_assert(offsetof(CriAtomExDebug__ResourcesInfo, parameterBlock) == 0x20, "CriAtomExDebug__ResourcesInfo.parameterBlock offset mismatch");
static_assert(offsetof(CriAtomExDebug__ResourcesInfo, beatSyncInfo) == 0x28, "CriAtomExDebug__ResourcesInfo.beatSyncInfo offset mismatch");
static_assert(offsetof(CriAtomExDebug__ResourcesInfo, beatSyncTransitionSetting) == 0x30, "CriAtomExDebug__ResourcesInfo.beatSyncTransitionSetting offset mismatch");
static_assert(offsetof(CriAtomExDebug__ResourcesInfo, beatSyncJob) == 0x38, "CriAtomExDebug__ResourcesInfo.beatSyncJob offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
