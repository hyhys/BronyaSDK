#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYRAIDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F424D40)
#define RPG_GAMECORE_ACTIVITYRAIDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F424710)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRaidConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15122u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x10u;
    static constexpr ::std::size_t kField_HardLevel = 0x14u;
    static constexpr ::std::size_t kField_RaidID = 0x18u;
    static constexpr ::std::size_t kField_ActivityQuestID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F424D40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F424710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRaidConfigRow_TypeDefinitionIndex = 15122u;
#pragma pack(push, 1)
class ActivityRaidConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ActivityModuleID; // 0x10
    ::System::UInt32 HardLevel; // 0x14
    ::System::UInt32 RaidID; // 0x18
    ::System::UInt32 ActivityQuestID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F424D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F424710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRaidConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRaidConfigRow) == 0x20, "ActivityRaidConfigRow size mismatch");
static_assert(offsetof(ActivityRaidConfigRow, ActivityModuleID) == 0x10, "ActivityRaidConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityRaidConfigRow, HardLevel) == 0x14, "ActivityRaidConfigRow.HardLevel offset mismatch");
static_assert(offsetof(ActivityRaidConfigRow, RaidID) == 0x18, "ActivityRaidConfigRow.RaidID offset mismatch");
static_assert(offsetof(ActivityRaidConfigRow, ActivityQuestID) == 0x1C, "ActivityRaidConfigRow.ActivityQuestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
