#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAINMISSIONSCHEDULEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E96F0)
#define RPG_GAMECORE_MAINMISSIONSCHEDULEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8E9060)

namespace RPG::GameCore {
namespace offsets {
struct MainMissionScheduleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14679u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScheduleDataID = 0x10u;
    static constexpr ::std::size_t kField_IsNotDelete = 0x14u;
    static constexpr ::std::size_t kField_HideRemainTime = 0x15u;
    static constexpr ::std::size_t kField_MainMissionID = 0x18u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E96F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8E9060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainMissionScheduleRow_TypeDefinitionIndex = 14679u;
#pragma pack(push, 1)
class MainMissionScheduleRow : public ::Il2CppObject {
public:
    ::System::UInt32 ScheduleDataID; // 0x10
    ::System::Boolean IsNotDelete; // 0x14
    ::System::Boolean HideRemainTime; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::UInt32 MainMissionID; // 0x18
    ::System::UInt32 ActivityModuleID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONSCHEDULEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONSCHEDULEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionScheduleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8E9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MainMissionScheduleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONSCHEDULEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionScheduleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONSCHEDULEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainMissionScheduleRow) == 0x20, "MainMissionScheduleRow size mismatch");
static_assert(offsetof(MainMissionScheduleRow, ScheduleDataID) == 0x10, "MainMissionScheduleRow.ScheduleDataID offset mismatch");
static_assert(offsetof(MainMissionScheduleRow, IsNotDelete) == 0x14, "MainMissionScheduleRow.IsNotDelete offset mismatch");
static_assert(offsetof(MainMissionScheduleRow, HideRemainTime) == 0x15, "MainMissionScheduleRow.HideRemainTime offset mismatch");
static_assert(offsetof(MainMissionScheduleRow, MainMissionID) == 0x18, "MainMissionScheduleRow.MainMissionID offset mismatch");
static_assert(offsetof(MainMissionScheduleRow, ActivityModuleID) == 0x1C, "MainMissionScheduleRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
