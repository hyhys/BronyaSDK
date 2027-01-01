#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_AETHERDIVIDESPIRITPROMOTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F495AE0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITPROMOTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F495080)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideSpiritPromotionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11214u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialSkillList = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x18u;
    static constexpr ::std::size_t kField_RewardID = 0x1Cu;
    static constexpr ::std::size_t kField_Exp = 0x20u;
    static constexpr ::std::size_t kField_Slot = 0x24u;
    static constexpr ::std::size_t kField_DefenceBase = 0x28u;
    static constexpr ::std::size_t kField_SpeedBase = 0x30u;
    static constexpr ::std::size_t kField_BaseAggro = 0x38u;
    static constexpr ::std::size_t kField_CriticalChance = 0x40u;
    static constexpr ::std::size_t kField_HPBase = 0x48u;
    static constexpr ::std::size_t kField_CriticalDamage = 0x50u;
    static constexpr ::std::size_t kField_AttackBase = 0x58u;
    static constexpr ::std::size_t kField_Promotion = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F495AE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F495080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideSpiritPromotionRow_TypeDefinitionIndex = 11214u;
#pragma pack(push, 1)
class AetherDivideSpiritPromotionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SpecialSkillList; // 0x10
    ::System::UInt32 AvatarID; // 0x18
    ::System::UInt32 RewardID; // 0x1C
    ::System::UInt32 Exp; // 0x20
    ::System::UInt32 Slot; // 0x24
    ::RPG::GameCore::FixPoint DefenceBase; // 0x28
    ::RPG::GameCore::FixPoint SpeedBase; // 0x30
    ::RPG::GameCore::FixPoint BaseAggro; // 0x38
    ::RPG::GameCore::FixPoint CriticalChance; // 0x40
    ::RPG::GameCore::FixPoint HPBase; // 0x48
    ::RPG::GameCore::FixPoint CriticalDamage; // 0x50
    ::RPG::GameCore::FixPoint AttackBase; // 0x58
    ::System::UInt32 Promotion; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F495AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITPROMOTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITPROMOTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideSpiritPromotionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F495080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideSpiritPromotionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITPROMOTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideSpiritPromotionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITPROMOTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideSpiritPromotionRow) == 0x68, "AetherDivideSpiritPromotionRow size mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, SpecialSkillList) == 0x10, "AetherDivideSpiritPromotionRow.SpecialSkillList offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, AvatarID) == 0x18, "AetherDivideSpiritPromotionRow.AvatarID offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, RewardID) == 0x1C, "AetherDivideSpiritPromotionRow.RewardID offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, Exp) == 0x20, "AetherDivideSpiritPromotionRow.Exp offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, Slot) == 0x24, "AetherDivideSpiritPromotionRow.Slot offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, DefenceBase) == 0x28, "AetherDivideSpiritPromotionRow.DefenceBase offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, SpeedBase) == 0x30, "AetherDivideSpiritPromotionRow.SpeedBase offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, BaseAggro) == 0x38, "AetherDivideSpiritPromotionRow.BaseAggro offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, CriticalChance) == 0x40, "AetherDivideSpiritPromotionRow.CriticalChance offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, HPBase) == 0x48, "AetherDivideSpiritPromotionRow.HPBase offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, CriticalDamage) == 0x50, "AetherDivideSpiritPromotionRow.CriticalDamage offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, AttackBase) == 0x58, "AetherDivideSpiritPromotionRow.AttackBase offset mismatch");
static_assert(offsetof(AetherDivideSpiritPromotionRow, Promotion) == 0x60, "AetherDivideSpiritPromotionRow.Promotion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
