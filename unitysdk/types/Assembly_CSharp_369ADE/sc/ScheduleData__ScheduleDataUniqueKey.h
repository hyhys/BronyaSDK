#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ScheduleData__ScheduleDataUniqueKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71042u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BeginTimeStamp = 0x0u;
    static constexpr ::std::size_t kField_EndTimeStamp = 0x4u;
    static constexpr ::std::size_t kField_ModuleID = 0x8u;
    static constexpr ::std::size_t kField_ActivityID = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScheduleData__ScheduleDataUniqueKey_TypeDefinitionIndex = 71042u;
#pragma pack(push, 1)
struct ScheduleData__ScheduleDataUniqueKey {
    ::System::UInt32 BeginTimeStamp; // 0x0
    ::System::UInt32 EndTimeStamp; // 0x4
    ::System::UInt32 ModuleID; // 0x8
    ::System::UInt32 ActivityID; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScheduleData__ScheduleDataUniqueKey) == 0x10, "ScheduleData__ScheduleDataUniqueKey size mismatch");
static_assert(offsetof(ScheduleData__ScheduleDataUniqueKey, BeginTimeStamp) == 0x0, "ScheduleData__ScheduleDataUniqueKey.BeginTimeStamp offset mismatch");
static_assert(offsetof(ScheduleData__ScheduleDataUniqueKey, EndTimeStamp) == 0x4, "ScheduleData__ScheduleDataUniqueKey.EndTimeStamp offset mismatch");
static_assert(offsetof(ScheduleData__ScheduleDataUniqueKey, ModuleID) == 0x8, "ScheduleData__ScheduleDataUniqueKey.ModuleID offset mismatch");
static_assert(offsetof(ScheduleData__ScheduleDataUniqueKey, ActivityID) == 0xC, "ScheduleData__ScheduleDataUniqueKey.ActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
