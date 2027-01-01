#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_AVATARPROMOTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D80C0)
#define RPG_GAMECORE_AVATARPROMOTIONROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F4D8010)
#define RPG_GAMECORE_AVATARPROMOTIONROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F4D8070)
#define RPG_GAMECORE_AVATARPROMOTIONROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F4D4D80)
#define RPG_GAMECORE_AVATARPROMOTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4D5B40)

namespace RPG::GameCore {
namespace offsets {
struct AvatarPromotionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13161u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PromotionCostList = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x18u;
    static constexpr ::std::size_t kField_WorldLevelRequire = 0x1Cu;
    static constexpr ::std::size_t kField_RankDefenceAdd = 0x20u;
    static constexpr ::std::size_t kField_RankSpeedBase = 0x28u;
    static constexpr ::std::size_t kField_MinimumFatigueRatio = 0x30u;
    static constexpr ::std::size_t kField_PlayerLevelRequire = 0x38u;
    static constexpr ::std::size_t kField_RankAttackBase = 0x40u;
    static constexpr ::std::size_t kField_RankCriticalChance = 0x48u;
    static constexpr ::std::size_t kField_RankAttackAdd = 0x50u;
    static constexpr ::std::size_t kField_CriticalChance = 0x58u;
    static constexpr ::std::size_t kField_MaxLevel = 0x60u;
    static constexpr ::std::size_t kField_Promotion = 0x64u;
    static constexpr ::std::size_t kField_RankHPBase = 0x68u;
    static constexpr ::std::size_t kField_BaseAggro = 0x70u;
    static constexpr ::std::size_t kField_AttackBase = 0x78u;
    static constexpr ::std::size_t kField_AttackAdd = 0x80u;
    static constexpr ::std::size_t kField_RankSpeedAdd = 0x88u;
    static constexpr ::std::size_t kField_SpeedAdd = 0x90u;
    static constexpr ::std::size_t kField_DefenceBase = 0x98u;
    static constexpr ::std::size_t kField_SpeedBase = 0xA0u;
    static constexpr ::std::size_t kField_CriticalDamage = 0xA8u;
    static constexpr ::std::size_t kField_RankHPAdd = 0xB0u;
    static constexpr ::std::size_t kField_HPBase = 0xB8u;
    static constexpr ::std::size_t kField_DefenceAdd = 0xC0u;
    static constexpr ::std::size_t kField_RankDefenceBase = 0xC8u;
    static constexpr ::std::size_t kField_RankCriticalDamage = 0xD0u;
    static constexpr ::std::size_t kField_HPAdd = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4D80C0u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F4D8010u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F4D8070u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F4D4D80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4D5B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPromotionRow_TypeDefinitionIndex = 13161u;
#pragma pack(push, 1)
class AvatarPromotionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* PromotionCostList; // 0x10
    ::System::UInt32 AvatarID; // 0x18
    ::System::UInt32 WorldLevelRequire; // 0x1C
    ::RPG::GameCore::FixPoint RankDefenceAdd; // 0x20
    ::RPG::GameCore::FixPoint RankSpeedBase; // 0x28
    ::RPG::GameCore::FixPoint MinimumFatigueRatio; // 0x30
    ::System::UInt32 PlayerLevelRequire; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::FixPoint RankAttackBase; // 0x40
    ::RPG::GameCore::FixPoint RankCriticalChance; // 0x48
    ::RPG::GameCore::FixPoint RankAttackAdd; // 0x50
    ::RPG::GameCore::FixPoint CriticalChance; // 0x58
    ::System::UInt32 MaxLevel; // 0x60
    ::System::UInt32 Promotion; // 0x64
    ::RPG::GameCore::FixPoint RankHPBase; // 0x68
    ::RPG::GameCore::FixPoint BaseAggro; // 0x70
    ::RPG::GameCore::FixPoint AttackBase; // 0x78
    ::RPG::GameCore::FixPoint AttackAdd; // 0x80
    ::RPG::GameCore::FixPoint RankSpeedAdd; // 0x88
    ::RPG::GameCore::FixPoint SpeedAdd; // 0x90
    ::RPG::GameCore::FixPoint DefenceBase; // 0x98
    ::RPG::GameCore::FixPoint SpeedBase; // 0xA0
    ::RPG::GameCore::FixPoint CriticalDamage; // 0xA8
    ::RPG::GameCore::FixPoint RankHPAdd; // 0xB0
    ::RPG::GameCore::FixPoint HPBase; // 0xB8
    ::RPG::GameCore::FixPoint DefenceAdd; // 0xC0
    ::RPG::GameCore::FixPoint RankDefenceBase; // 0xC8
    ::RPG::GameCore::FixPoint RankCriticalDamage; // 0xD0
    ::RPG::GameCore::FixPoint HPAdd; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4D80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPROMOTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPROMOTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F4D8010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPROMOTIONROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPROMOTIONROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F4D8070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPROMOTIONROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPROMOTIONROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPromotionRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F4D4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarPromotionRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPROMOTIONROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPromotionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPROMOTIONROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPromotionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4D5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarPromotionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPROMOTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPromotionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPROMOTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPromotionRow) == 0xE0, "AvatarPromotionRow size mismatch");
static_assert(offsetof(AvatarPromotionRow, PromotionCostList) == 0x10, "AvatarPromotionRow.PromotionCostList offset mismatch");
static_assert(offsetof(AvatarPromotionRow, AvatarID) == 0x18, "AvatarPromotionRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarPromotionRow, WorldLevelRequire) == 0x1C, "AvatarPromotionRow.WorldLevelRequire offset mismatch");
static_assert(offsetof(AvatarPromotionRow, RankDefenceAdd) == 0x20, "AvatarPromotionRow.RankDefenceAdd offset mismatch");
static_assert(offsetof(AvatarPromotionRow, RankSpeedBase) == 0x28, "AvatarPromotionRow.RankSpeedBase offset mismatch");
static_assert(offsetof(AvatarPromotionRow, MinimumFatigueRatio) == 0x30, "AvatarPromotionRow.MinimumFatigueRatio offset mismatch");
static_assert(offsetof(AvatarPromotionRow, PlayerLevelRequire) == 0x38, "AvatarPromotionRow.PlayerLevelRequire offset mismatch");
static_assert(offsetof(AvatarPromotionRow, RankAttackBase) == 0x40, "AvatarPromotionRow.RankAttackBase offset mismatch");
static_assert(offsetof(AvatarPromotionRow, RankCriticalChance) == 0x48, "AvatarPromotionRow.RankCriticalChance offset mismatch");
static_assert(offsetof(AvatarPromotionRow, RankAttackAdd) == 0x50, "AvatarPromotionRow.RankAttackAdd offset mismatch");
static_assert(offsetof(AvatarPromotionRow, CriticalChance) == 0x58, "AvatarPromotionRow.CriticalChance offset mismatch");
static_assert(offsetof(AvatarPromotionRow, MaxLevel) == 0x60, "AvatarPromotionRow.MaxLevel offset mismatch");
static_assert(offsetof(AvatarPromotionRow, Promotion) == 0x64, "AvatarPromotionRow.Promotion offset mismatch");
static_assert(offsetof(AvatarPromotionRow, RankHPBase) == 0x68, "AvatarPromotionRow.RankHPBase offset mismatch");
static_assert(offsetof(AvatarPromotionRow, BaseAggro) == 0x70, "AvatarPromotionRow.BaseAggro offset mismatch");
static_assert(offsetof(AvatarPromotionRow, AttackBase) == 0x78, "AvatarPromotionRow.AttackBase offset mismatch");
static_assert(offsetof(AvatarPromotionRow, AttackAdd) == 0x80, "AvatarPromotionRow.AttackAdd offset mismatch");
static_assert(offsetof(AvatarPromotionRow, RankSpeedAdd) == 0x88, "AvatarPromotionRow.RankSpeedAdd offset mismatch");
static_assert(offsetof(AvatarPromotionRow, SpeedAdd) == 0x90, "AvatarPromotionRow.SpeedAdd offset mismatch");
static_assert(offsetof(AvatarPromotionRow, DefenceBase) == 0x98, "AvatarPromotionRow.DefenceBase offset mismatch");
static_assert(offsetof(AvatarPromotionRow, SpeedBase) == 0xA0, "AvatarPromotionRow.SpeedBase offset mismatch");
static_assert(offsetof(AvatarPromotionRow, CriticalDamage) == 0xA8, "AvatarPromotionRow.CriticalDamage offset mismatch");
static_assert(offsetof(AvatarPromotionRow, RankHPAdd) == 0xB0, "AvatarPromotionRow.RankHPAdd offset mismatch");
static_assert(offsetof(AvatarPromotionRow, HPBase) == 0xB8, "AvatarPromotionRow.HPBase offset mismatch");
static_assert(offsetof(AvatarPromotionRow, DefenceAdd) == 0xC0, "AvatarPromotionRow.DefenceAdd offset mismatch");
static_assert(offsetof(AvatarPromotionRow, RankDefenceBase) == 0xC8, "AvatarPromotionRow.RankDefenceBase offset mismatch");
static_assert(offsetof(AvatarPromotionRow, RankCriticalDamage) == 0xD0, "AvatarPromotionRow.RankCriticalDamage offset mismatch");
static_assert(offsetof(AvatarPromotionRow, HPAdd) == 0xD8, "AvatarPromotionRow.HPAdd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
