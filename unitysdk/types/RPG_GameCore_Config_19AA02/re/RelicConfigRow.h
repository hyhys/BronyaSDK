#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CombatPowerRelicRarityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RelicMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RelicType.h"

#define RPG_GAMECORE_RELICCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA6B0D0)
#define RPG_GAMECORE_RELICCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA69FB0)

namespace RPG::GameCore {
namespace offsets {
struct RelicConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15155u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_SetID = 0x14u;
    static constexpr ::std::size_t kField_Mode = 0x18u;
    static constexpr ::std::size_t kField_ExpType = 0x1Cu;
    static constexpr ::std::size_t kField_Rarity = 0x20u;
    static constexpr ::std::size_t kField_SubAffixGroup = 0x24u;
    static constexpr ::std::size_t kField_MaxLevel = 0x28u;
    static constexpr ::std::size_t kField_CoinCost = 0x2Cu;
    static constexpr ::std::size_t kField_ExpProvide = 0x30u;
    static constexpr ::std::size_t kField_Type = 0x34u;
    static constexpr ::std::size_t kField_MainAffixGroup = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA6B0D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA69FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicConfigRow_TypeDefinitionIndex = 15155u;
#pragma pack(push, 1)
class RelicConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 SetID; // 0x14
    ::RPG::GameCore::RelicMode Mode; // 0x18
    ::System::UInt32 ExpType; // 0x1C
    ::RPG::GameCore::CombatPowerRelicRarityType Rarity; // 0x20
    ::System::UInt32 SubAffixGroup; // 0x24
    ::System::UInt32 MaxLevel; // 0x28
    ::System::UInt32 CoinCost; // 0x2C
    ::System::UInt32 ExpProvide; // 0x30
    ::RPG::GameCore::RelicType Type; // 0x34
    ::System::UInt32 MainAffixGroup; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA6B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA69FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicConfigRow) == 0x40, "RelicConfigRow size mismatch");
static_assert(offsetof(RelicConfigRow, ID) == 0x10, "RelicConfigRow.ID offset mismatch");
static_assert(offsetof(RelicConfigRow, SetID) == 0x14, "RelicConfigRow.SetID offset mismatch");
static_assert(offsetof(RelicConfigRow, Mode) == 0x18, "RelicConfigRow.Mode offset mismatch");
static_assert(offsetof(RelicConfigRow, ExpType) == 0x1C, "RelicConfigRow.ExpType offset mismatch");
static_assert(offsetof(RelicConfigRow, Rarity) == 0x20, "RelicConfigRow.Rarity offset mismatch");
static_assert(offsetof(RelicConfigRow, SubAffixGroup) == 0x24, "RelicConfigRow.SubAffixGroup offset mismatch");
static_assert(offsetof(RelicConfigRow, MaxLevel) == 0x28, "RelicConfigRow.MaxLevel offset mismatch");
static_assert(offsetof(RelicConfigRow, CoinCost) == 0x2C, "RelicConfigRow.CoinCost offset mismatch");
static_assert(offsetof(RelicConfigRow, ExpProvide) == 0x30, "RelicConfigRow.ExpProvide offset mismatch");
static_assert(offsetof(RelicConfigRow, Type) == 0x34, "RelicConfigRow.Type offset mismatch");
static_assert(offsetof(RelicConfigRow, MainAffixGroup) == 0x38, "RelicConfigRow.MainAffixGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
