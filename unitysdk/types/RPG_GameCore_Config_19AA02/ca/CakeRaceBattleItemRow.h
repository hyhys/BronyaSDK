#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceBattleItemUseType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CAKERACEBATTLEITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60D770)
#define RPG_GAMECORE_CAKERACEBATTLEITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F60D380)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceBattleItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11349u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattleItemEffectParamList = 0x10u;
    static constexpr ::std::size_t kField_BattleItemInvalidIcon = 0x18u;
    static constexpr ::std::size_t kField_BattleItemIcon = 0x20u;
    static constexpr ::std::size_t kField_AbilityJson = 0x28u;
    static constexpr ::std::size_t kField_BattleItemName = 0x30u;
    static constexpr ::std::size_t kField_BattleItemDesc = 0x40u;
    static constexpr ::std::size_t kField_BattleItemUseType = 0x50u;
    static constexpr ::std::size_t kField_BattleItemID = 0x54u;
    static constexpr ::std::size_t kField_BattleItemUseHint = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60D770u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F60D380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceBattleItemRow_TypeDefinitionIndex = 11349u;
#pragma pack(push, 1)
class CakeRaceBattleItemRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* BattleItemEffectParamList; // 0x10
    ::System::String* BattleItemInvalidIcon; // 0x18
    ::System::String* BattleItemIcon; // 0x20
    ::System::String* AbilityJson; // 0x28
    ::RPG::Client::TextID BattleItemName; // 0x30
    ::RPG::Client::TextID BattleItemDesc; // 0x40
    ::RPG::GameCore::CakeRaceBattleItemUseType BattleItemUseType; // 0x50
    ::System::UInt32 BattleItemID; // 0x54
    ::RPG::Client::TextID BattleItemUseHint; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEBATTLEITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEBATTLEITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceBattleItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F60D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceBattleItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEBATTLEITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceBattleItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEBATTLEITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceBattleItemRow) == 0x68, "CakeRaceBattleItemRow size mismatch");
static_assert(offsetof(CakeRaceBattleItemRow, BattleItemEffectParamList) == 0x10, "CakeRaceBattleItemRow.BattleItemEffectParamList offset mismatch");
static_assert(offsetof(CakeRaceBattleItemRow, BattleItemInvalidIcon) == 0x18, "CakeRaceBattleItemRow.BattleItemInvalidIcon offset mismatch");
static_assert(offsetof(CakeRaceBattleItemRow, BattleItemIcon) == 0x20, "CakeRaceBattleItemRow.BattleItemIcon offset mismatch");
static_assert(offsetof(CakeRaceBattleItemRow, AbilityJson) == 0x28, "CakeRaceBattleItemRow.AbilityJson offset mismatch");
static_assert(offsetof(CakeRaceBattleItemRow, BattleItemName) == 0x30, "CakeRaceBattleItemRow.BattleItemName offset mismatch");
static_assert(offsetof(CakeRaceBattleItemRow, BattleItemDesc) == 0x40, "CakeRaceBattleItemRow.BattleItemDesc offset mismatch");
static_assert(offsetof(CakeRaceBattleItemRow, BattleItemUseType) == 0x50, "CakeRaceBattleItemRow.BattleItemUseType offset mismatch");
static_assert(offsetof(CakeRaceBattleItemRow, BattleItemID) == 0x54, "CakeRaceBattleItemRow.BattleItemID offset mismatch");
static_assert(offsetof(CakeRaceBattleItemRow, BattleItemUseHint) == 0x58, "CakeRaceBattleItemRow.BattleItemUseHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
