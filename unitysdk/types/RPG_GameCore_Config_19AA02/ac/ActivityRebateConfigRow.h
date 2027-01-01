#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYREBATECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F426DE0)
#define RPG_GAMECORE_ACTIVITYREBATECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F426C20)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRebateConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12761u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerIDList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_RewardID = 0x1Cu;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F426DE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F426C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRebateConfigRow_TypeDefinitionIndex = 12761u;
#pragma pack(push, 1)
class ActivityRebateConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TriggerIDList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 RewardID; // 0x1C
    ::System::UInt32 ActivityModuleID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F426DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYREBATECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYREBATECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRebateConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F426C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRebateConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYREBATECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRebateConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYREBATECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRebateConfigRow) == 0x28, "ActivityRebateConfigRow size mismatch");
static_assert(offsetof(ActivityRebateConfigRow, TriggerIDList) == 0x10, "ActivityRebateConfigRow.TriggerIDList offset mismatch");
static_assert(offsetof(ActivityRebateConfigRow, ID) == 0x18, "ActivityRebateConfigRow.ID offset mismatch");
static_assert(offsetof(ActivityRebateConfigRow, RewardID) == 0x1C, "ActivityRebateConfigRow.RewardID offset mismatch");
static_assert(offsetof(ActivityRebateConfigRow, ActivityModuleID) == 0x20, "ActivityRebateConfigRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
