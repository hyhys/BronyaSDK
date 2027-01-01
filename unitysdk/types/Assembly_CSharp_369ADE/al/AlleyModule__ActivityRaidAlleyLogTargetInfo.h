#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AlleyModule__ActivityRaidAlleyLogTargetInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64835u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetID = 0x0u;
    static constexpr ::std::size_t kField_IsFinish = 0x4u;
    static constexpr ::std::size_t kField_TargetCount = 0x8u;
    static constexpr ::std::size_t kField_FinishCount = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyModule__ActivityRaidAlleyLogTargetInfo_TypeDefinitionIndex = 64835u;
#pragma pack(push, 1)
struct AlleyModule__ActivityRaidAlleyLogTargetInfo {
    ::System::UInt32 TargetID; // 0x0
    ::System::Boolean IsFinish; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::System::UInt32 TargetCount; // 0x8
    ::System::UInt32 FinishCount; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyModule__ActivityRaidAlleyLogTargetInfo) == 0x10, "AlleyModule__ActivityRaidAlleyLogTargetInfo size mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogTargetInfo, TargetID) == 0x0, "AlleyModule__ActivityRaidAlleyLogTargetInfo.TargetID offset mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogTargetInfo, IsFinish) == 0x4, "AlleyModule__ActivityRaidAlleyLogTargetInfo.IsFinish offset mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogTargetInfo, TargetCount) == 0x8, "AlleyModule__ActivityRaidAlleyLogTargetInfo.TargetCount offset mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogTargetInfo, FinishCount) == 0xC, "AlleyModule__ActivityRaidAlleyLogTargetInfo.FinishCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
