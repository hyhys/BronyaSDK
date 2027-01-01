#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_IDLELIVEEQUIPRARITYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F867D30)
#define RPG_GAMECORE_IDLELIVEEQUIPRARITYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8679B0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveEquipRarityRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12179u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OrbEffectPath = 0x10u;
    static constexpr ::std::size_t kField_StateName = 0x18u;
    static constexpr ::std::size_t kField_RarityIcon = 0x20u;
    static constexpr ::std::size_t kField_RarityBg = 0x28u;
    static constexpr ::std::size_t kField_Rarity = 0x30u;
    static constexpr ::std::size_t kField_SpEquipRarityAddPower = 0x38u;
    static constexpr ::std::size_t kField_SpEquipPowerFactor = 0x40u;
    static constexpr ::std::size_t kField_EquipRarityAddPower = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F867D30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8679B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEquipRarityRow_TypeDefinitionIndex = 12179u;
#pragma pack(push, 1)
class IdleLiveEquipRarityRow : public ::Il2CppObject {
public:
    ::System::String* OrbEffectPath; // 0x10
    ::System::String* StateName; // 0x18
    ::System::String* RarityIcon; // 0x20
    ::System::String* RarityBg; // 0x28
    ::System::UInt32 Rarity; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::FixPoint SpEquipRarityAddPower; // 0x38
    ::RPG::GameCore::FixPoint SpEquipPowerFactor; // 0x40
    ::RPG::GameCore::FixPoint EquipRarityAddPower; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F867D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEQUIPRARITYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEQUIPRARITYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEquipRarityRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8679B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveEquipRarityRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEQUIPRARITYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEquipRarityRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEQUIPRARITYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEquipRarityRow) == 0x50, "IdleLiveEquipRarityRow size mismatch");
static_assert(offsetof(IdleLiveEquipRarityRow, OrbEffectPath) == 0x10, "IdleLiveEquipRarityRow.OrbEffectPath offset mismatch");
static_assert(offsetof(IdleLiveEquipRarityRow, StateName) == 0x18, "IdleLiveEquipRarityRow.StateName offset mismatch");
static_assert(offsetof(IdleLiveEquipRarityRow, RarityIcon) == 0x20, "IdleLiveEquipRarityRow.RarityIcon offset mismatch");
static_assert(offsetof(IdleLiveEquipRarityRow, RarityBg) == 0x28, "IdleLiveEquipRarityRow.RarityBg offset mismatch");
static_assert(offsetof(IdleLiveEquipRarityRow, Rarity) == 0x30, "IdleLiveEquipRarityRow.Rarity offset mismatch");
static_assert(offsetof(IdleLiveEquipRarityRow, SpEquipRarityAddPower) == 0x38, "IdleLiveEquipRarityRow.SpEquipRarityAddPower offset mismatch");
static_assert(offsetof(IdleLiveEquipRarityRow, SpEquipPowerFactor) == 0x40, "IdleLiveEquipRarityRow.SpEquipPowerFactor offset mismatch");
static_assert(offsetof(IdleLiveEquipRarityRow, EquipRarityAddPower) == 0x48, "IdleLiveEquipRarityRow.EquipRarityAddPower offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
