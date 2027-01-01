#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEPASSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F520130)
#define RPG_GAMECORE_BATTLEPASSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F51FBD0)

namespace RPG::GameCore {
namespace offsets {
struct BattlePassConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13305u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WeekOrder1 = 0x10u;
    static constexpr ::std::size_t kField_LevelUpShow = 0x18u;
    static constexpr ::std::size_t kField_WeekChainQuestList = 0x20u;
    static constexpr ::std::size_t kField_WeekOrder2 = 0x28u;
    static constexpr ::std::size_t kField_BillboardShow = 0x30u;
    static constexpr ::std::size_t kField_EquipmentShow = 0x38u;
    static constexpr ::std::size_t kField_VersionQuestList = 0x40u;
    static constexpr ::std::size_t kField_WeekQuestList = 0x48u;
    static constexpr ::std::size_t kField_NextID = 0x50u;
    static constexpr ::std::size_t kField_ScheduleDataID = 0x54u;
    static constexpr ::std::size_t kField_GlobalScheduleDataID = 0x58u;
    static constexpr ::std::size_t kField_BattlePassWeekID = 0x5Cu;
    static constexpr ::std::size_t kField_Purchase128 = 0x60u;
    static constexpr ::std::size_t kField_ID = 0x64u;
    static constexpr ::std::size_t kField_GroupID = 0x68u;
    static constexpr ::std::size_t kField_Purchase68 = 0x6Cu;
    static constexpr ::std::size_t kField_RefreshBeginWeek = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F520130u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F51FBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassConfigRow_TypeDefinitionIndex = 13305u;
#pragma pack(push, 1)
class BattlePassConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* WeekOrder1; // 0x10
    ::Il2CppArray<::System::UInt32>* LevelUpShow; // 0x18
    ::Il2CppArray<::System::UInt32>* WeekChainQuestList; // 0x20
    ::Il2CppArray<::System::UInt32>* WeekOrder2; // 0x28
    ::Il2CppArray<::System::UInt32>* BillboardShow; // 0x30
    ::Il2CppArray<::System::UInt32>* EquipmentShow; // 0x38
    ::Il2CppArray<::System::UInt32>* VersionQuestList; // 0x40
    ::Il2CppArray<::System::UInt32>* WeekQuestList; // 0x48
    ::System::UInt32 NextID; // 0x50
    ::System::UInt32 ScheduleDataID; // 0x54
    ::System::UInt32 GlobalScheduleDataID; // 0x58
    ::System::UInt32 BattlePassWeekID; // 0x5C
    ::System::UInt32 Purchase128; // 0x60
    ::System::UInt32 ID; // 0x64
    ::System::UInt32 GroupID; // 0x68
    ::System::UInt32 Purchase68; // 0x6C
    ::System::UInt32 RefreshBeginWeek; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F520130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPASSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPASSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePassConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F51FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePassConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPASSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePassConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPASSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassConfigRow) == 0x78, "BattlePassConfigRow size mismatch");
static_assert(offsetof(BattlePassConfigRow, WeekOrder1) == 0x10, "BattlePassConfigRow.WeekOrder1 offset mismatch");
static_assert(offsetof(BattlePassConfigRow, LevelUpShow) == 0x18, "BattlePassConfigRow.LevelUpShow offset mismatch");
static_assert(offsetof(BattlePassConfigRow, WeekChainQuestList) == 0x20, "BattlePassConfigRow.WeekChainQuestList offset mismatch");
static_assert(offsetof(BattlePassConfigRow, WeekOrder2) == 0x28, "BattlePassConfigRow.WeekOrder2 offset mismatch");
static_assert(offsetof(BattlePassConfigRow, BillboardShow) == 0x30, "BattlePassConfigRow.BillboardShow offset mismatch");
static_assert(offsetof(BattlePassConfigRow, EquipmentShow) == 0x38, "BattlePassConfigRow.EquipmentShow offset mismatch");
static_assert(offsetof(BattlePassConfigRow, VersionQuestList) == 0x40, "BattlePassConfigRow.VersionQuestList offset mismatch");
static_assert(offsetof(BattlePassConfigRow, WeekQuestList) == 0x48, "BattlePassConfigRow.WeekQuestList offset mismatch");
static_assert(offsetof(BattlePassConfigRow, NextID) == 0x50, "BattlePassConfigRow.NextID offset mismatch");
static_assert(offsetof(BattlePassConfigRow, ScheduleDataID) == 0x54, "BattlePassConfigRow.ScheduleDataID offset mismatch");
static_assert(offsetof(BattlePassConfigRow, GlobalScheduleDataID) == 0x58, "BattlePassConfigRow.GlobalScheduleDataID offset mismatch");
static_assert(offsetof(BattlePassConfigRow, BattlePassWeekID) == 0x5C, "BattlePassConfigRow.BattlePassWeekID offset mismatch");
static_assert(offsetof(BattlePassConfigRow, Purchase128) == 0x60, "BattlePassConfigRow.Purchase128 offset mismatch");
static_assert(offsetof(BattlePassConfigRow, ID) == 0x64, "BattlePassConfigRow.ID offset mismatch");
static_assert(offsetof(BattlePassConfigRow, GroupID) == 0x68, "BattlePassConfigRow.GroupID offset mismatch");
static_assert(offsetof(BattlePassConfigRow, Purchase68) == 0x6C, "BattlePassConfigRow.Purchase68 offset mismatch");
static_assert(offsetof(BattlePassConfigRow, RefreshBeginWeek) == 0x70, "BattlePassConfigRow.RefreshBeginWeek offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
