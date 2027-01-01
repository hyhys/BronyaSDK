#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FE590)
#define RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FE370)

namespace RPG::GameCore {
namespace offsets {
struct ActivityEquipmentRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11808u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialRewardQuestIDList = 0x10u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x18u;
    static constexpr ::std::size_t kField_EquipmentRewardQuestID = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_EquipmentRewardQuestGotoID = 0x24u;
    static constexpr ::std::size_t kField_MainMissionID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FE590u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FE370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityEquipmentRewardRow_TypeDefinitionIndex = 11808u;
#pragma pack(push, 1)
class ActivityEquipmentRewardRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MaterialRewardQuestIDList; // 0x10
    ::System::UInt32 ActivityModuleID; // 0x18
    ::System::UInt32 EquipmentRewardQuestID; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 EquipmentRewardQuestGotoID; // 0x24
    ::System::UInt32 MainMissionID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEquipmentRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityEquipmentRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEquipmentRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityEquipmentRewardRow) == 0x30, "ActivityEquipmentRewardRow size mismatch");
static_assert(offsetof(ActivityEquipmentRewardRow, MaterialRewardQuestIDList) == 0x10, "ActivityEquipmentRewardRow.MaterialRewardQuestIDList offset mismatch");
static_assert(offsetof(ActivityEquipmentRewardRow, ActivityModuleID) == 0x18, "ActivityEquipmentRewardRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityEquipmentRewardRow, EquipmentRewardQuestID) == 0x1C, "ActivityEquipmentRewardRow.EquipmentRewardQuestID offset mismatch");
static_assert(offsetof(ActivityEquipmentRewardRow, ID) == 0x20, "ActivityEquipmentRewardRow.ID offset mismatch");
static_assert(offsetof(ActivityEquipmentRewardRow, EquipmentRewardQuestGotoID) == 0x24, "ActivityEquipmentRewardRow.EquipmentRewardQuestGotoID offset mismatch");
static_assert(offsetof(ActivityEquipmentRewardRow, MainMissionID) == 0x28, "ActivityEquipmentRewardRow.MainMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
