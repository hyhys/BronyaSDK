#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CYCLEQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6BE950)
#define RPG_GAMECORE_CYCLEQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6BDB50)

namespace RPG::GameCore {
namespace offsets {
struct CycleQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15097u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WeekDayList = 0x10u;
    static constexpr ::std::size_t kField_QuestList = 0x18u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x20u;
    static constexpr ::std::size_t kField_CycleID = 0x24u;
    static constexpr ::std::size_t kField_Cycledays = 0x28u;
    static constexpr ::std::size_t kField_IsNonPeriodic = 0x2Cu;
    static constexpr ::std::size_t kField_MaxLevel = 0x30u;
    static constexpr ::std::size_t kField_ScheduleDataID = 0x34u;
    static constexpr ::std::size_t kField_MinLevel = 0x38u;
    static constexpr ::std::size_t kField_FinishedTimes = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6BE950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6BDB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CycleQuestRow_TypeDefinitionIndex = 15097u;
#pragma pack(push, 1)
class CycleQuestRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* WeekDayList; // 0x10
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x18
    ::System::UInt32 ActivityModuleID; // 0x20
    ::System::UInt32 CycleID; // 0x24
    ::System::UInt32 Cycledays; // 0x28
    ::System::Boolean IsNonPeriodic; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 MaxLevel; // 0x30
    ::System::UInt32 ScheduleDataID; // 0x34
    ::System::UInt32 MinLevel; // 0x38
    ::System::UInt32 FinishedTimes; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6BE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CYCLEQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CYCLEQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CycleQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6BDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CycleQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CYCLEQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CycleQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CYCLEQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CycleQuestRow) == 0x40, "CycleQuestRow size mismatch");
static_assert(offsetof(CycleQuestRow, WeekDayList) == 0x10, "CycleQuestRow.WeekDayList offset mismatch");
static_assert(offsetof(CycleQuestRow, QuestList) == 0x18, "CycleQuestRow.QuestList offset mismatch");
static_assert(offsetof(CycleQuestRow, ActivityModuleID) == 0x20, "CycleQuestRow.ActivityModuleID offset mismatch");
static_assert(offsetof(CycleQuestRow, CycleID) == 0x24, "CycleQuestRow.CycleID offset mismatch");
static_assert(offsetof(CycleQuestRow, Cycledays) == 0x28, "CycleQuestRow.Cycledays offset mismatch");
static_assert(offsetof(CycleQuestRow, IsNonPeriodic) == 0x2C, "CycleQuestRow.IsNonPeriodic offset mismatch");
static_assert(offsetof(CycleQuestRow, MaxLevel) == 0x30, "CycleQuestRow.MaxLevel offset mismatch");
static_assert(offsetof(CycleQuestRow, ScheduleDataID) == 0x34, "CycleQuestRow.ScheduleDataID offset mismatch");
static_assert(offsetof(CycleQuestRow, MinLevel) == 0x38, "CycleQuestRow.MinLevel offset mismatch");
static_assert(offsetof(CycleQuestRow, FinishedTimes) == 0x3C, "CycleQuestRow.FinishedTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
