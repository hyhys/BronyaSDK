#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_EQUIPMENTPROMOTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F721130)
#define RPG_GAMECORE_EQUIPMENTPROMOTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F720750)

namespace RPG::GameCore {
namespace offsets {
struct EquipmentPromotionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13678u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PromotionCostList = 0x10u;
    static constexpr ::std::size_t kField_BaseHP = 0x18u;
    static constexpr ::std::size_t kField_BaseDefence = 0x20u;
    static constexpr ::std::size_t kField_BaseHPAdd = 0x28u;
    static constexpr ::std::size_t kField_BaseAttackAdd = 0x30u;
    static constexpr ::std::size_t kField_WorldLevelRequire = 0x38u;
    static constexpr ::std::size_t kField_MaxLevel = 0x3Cu;
    static constexpr ::std::size_t kField_EquipmentID = 0x40u;
    static constexpr ::std::size_t kField_BaseDefenceAdd = 0x48u;
    static constexpr ::std::size_t kField_Promotion = 0x50u;
    static constexpr ::std::size_t kField_PlayerLevelRequire = 0x54u;
    static constexpr ::std::size_t kField_BaseAttack = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F721130u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F720750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentPromotionRow_TypeDefinitionIndex = 13678u;
#pragma pack(push, 1)
class EquipmentPromotionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* PromotionCostList; // 0x10
    ::RPG::GameCore::FixPoint BaseHP; // 0x18
    ::RPG::GameCore::FixPoint BaseDefence; // 0x20
    ::RPG::GameCore::FixPoint BaseHPAdd; // 0x28
    ::RPG::GameCore::FixPoint BaseAttackAdd; // 0x30
    ::System::UInt32 WorldLevelRequire; // 0x38
    ::System::UInt32 MaxLevel; // 0x3C
    ::System::UInt32 EquipmentID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::FixPoint BaseDefenceAdd; // 0x48
    ::System::UInt32 Promotion; // 0x50
    ::System::UInt32 PlayerLevelRequire; // 0x54
    ::RPG::GameCore::FixPoint BaseAttack; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F721130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTPROMOTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTPROMOTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentPromotionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F720750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EquipmentPromotionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTPROMOTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentPromotionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTPROMOTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentPromotionRow) == 0x60, "EquipmentPromotionRow size mismatch");
static_assert(offsetof(EquipmentPromotionRow, PromotionCostList) == 0x10, "EquipmentPromotionRow.PromotionCostList offset mismatch");
static_assert(offsetof(EquipmentPromotionRow, BaseHP) == 0x18, "EquipmentPromotionRow.BaseHP offset mismatch");
static_assert(offsetof(EquipmentPromotionRow, BaseDefence) == 0x20, "EquipmentPromotionRow.BaseDefence offset mismatch");
static_assert(offsetof(EquipmentPromotionRow, BaseHPAdd) == 0x28, "EquipmentPromotionRow.BaseHPAdd offset mismatch");
static_assert(offsetof(EquipmentPromotionRow, BaseAttackAdd) == 0x30, "EquipmentPromotionRow.BaseAttackAdd offset mismatch");
static_assert(offsetof(EquipmentPromotionRow, WorldLevelRequire) == 0x38, "EquipmentPromotionRow.WorldLevelRequire offset mismatch");
static_assert(offsetof(EquipmentPromotionRow, MaxLevel) == 0x3C, "EquipmentPromotionRow.MaxLevel offset mismatch");
static_assert(offsetof(EquipmentPromotionRow, EquipmentID) == 0x40, "EquipmentPromotionRow.EquipmentID offset mismatch");
static_assert(offsetof(EquipmentPromotionRow, BaseDefenceAdd) == 0x48, "EquipmentPromotionRow.BaseDefenceAdd offset mismatch");
static_assert(offsetof(EquipmentPromotionRow, Promotion) == 0x50, "EquipmentPromotionRow.Promotion offset mismatch");
static_assert(offsetof(EquipmentPromotionRow, PlayerLevelRequire) == 0x54, "EquipmentPromotionRow.PlayerLevelRequire offset mismatch");
static_assert(offsetof(EquipmentPromotionRow, BaseAttack) == 0x58, "EquipmentPromotionRow.BaseAttack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
