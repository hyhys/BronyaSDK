#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AlleyModule__ActivityRaidAlleyLogExtraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64836u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsFinish = 0x0u;
    static constexpr ::std::size_t kField_TargetInfoList = 0x8u;
    static constexpr ::std::size_t kField_ReminderCount = 0x10u;
    static constexpr ::std::size_t kField_ActionCount = 0x14u;
    static constexpr ::std::size_t kField_BackCount = 0x18u;
    static constexpr ::std::size_t kField_ResetCount = 0x1Cu;
    static constexpr ::std::size_t kField_BeginTimeStamp = 0x20u;
    static constexpr ::std::size_t kField_EndTimeStamp = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyModule__ActivityRaidAlleyLogExtraInfo_TypeDefinitionIndex = 64836u;
#pragma pack(push, 1)
struct AlleyModule__ActivityRaidAlleyLogExtraInfo {
    ::System::Boolean IsFinish; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::Il2CppList<::RPG::Client::AlleyModule__ActivityRaidAlleyLogTargetInfo>* TargetInfoList; // 0x8
    ::System::Int32 ReminderCount; // 0x10
    ::System::UInt32 ActionCount; // 0x14
    ::System::UInt32 BackCount; // 0x18
    ::System::UInt32 ResetCount; // 0x1C
    ::System::UInt32 BeginTimeStamp; // 0x20
    ::System::UInt32 EndTimeStamp; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyModule__ActivityRaidAlleyLogExtraInfo) == 0x28, "AlleyModule__ActivityRaidAlleyLogExtraInfo size mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogExtraInfo, IsFinish) == 0x0, "AlleyModule__ActivityRaidAlleyLogExtraInfo.IsFinish offset mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogExtraInfo, TargetInfoList) == 0x8, "AlleyModule__ActivityRaidAlleyLogExtraInfo.TargetInfoList offset mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogExtraInfo, ReminderCount) == 0x10, "AlleyModule__ActivityRaidAlleyLogExtraInfo.ReminderCount offset mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogExtraInfo, ActionCount) == 0x14, "AlleyModule__ActivityRaidAlleyLogExtraInfo.ActionCount offset mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogExtraInfo, BackCount) == 0x18, "AlleyModule__ActivityRaidAlleyLogExtraInfo.BackCount offset mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogExtraInfo, ResetCount) == 0x1C, "AlleyModule__ActivityRaidAlleyLogExtraInfo.ResetCount offset mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogExtraInfo, BeginTimeStamp) == 0x20, "AlleyModule__ActivityRaidAlleyLogExtraInfo.BeginTimeStamp offset mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyLogExtraInfo, EndTimeStamp) == 0x24, "AlleyModule__ActivityRaidAlleyLogExtraInfo.EndTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
