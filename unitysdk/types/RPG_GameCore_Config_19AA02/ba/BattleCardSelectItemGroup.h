#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLECARDSELECTITEMGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F511280)
#define RPG_GAMECORE_BATTLECARDSELECTITEMGROUP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F5110C0)

namespace RPG::GameCore {
namespace offsets {
struct BattleCardSelectItemGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23606u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightSelection = 0x10u;
    static constexpr ::std::size_t kField_DarkSelection = 0x18u;
    static constexpr ::std::size_t kField_AutoSelectWeight = 0x20u;
    static constexpr ::std::size_t kField_OnSelect = 0x28u;
    static constexpr ::std::size_t kField_IsAutoSelection = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F511280u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F5110C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCardSelectItemGroup_TypeDefinitionIndex = 23606u;
#pragma pack(push, 1)
class BattleCardSelectItemGroup : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::BattleCardSelectItem* LightSelection; // 0x10
    ::RPG::GameCore::BattleCardSelectItem* DarkSelection; // 0x18
    ::RPG::GameCore::DynamicFloat* AutoSelectWeight; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSelect; // 0x28
    ::System::Boolean IsAutoSelection; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F511280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECARDSELECTITEMGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECARDSELECTITEMGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCardSelectItemGroup**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F5110C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCardSelectItemGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECARDSELECTITEMGROUP_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCardSelectItemGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECARDSELECTITEMGROUP_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCardSelectItemGroup) == 0x38, "BattleCardSelectItemGroup size mismatch");
static_assert(offsetof(BattleCardSelectItemGroup, LightSelection) == 0x10, "BattleCardSelectItemGroup.LightSelection offset mismatch");
static_assert(offsetof(BattleCardSelectItemGroup, DarkSelection) == 0x18, "BattleCardSelectItemGroup.DarkSelection offset mismatch");
static_assert(offsetof(BattleCardSelectItemGroup, AutoSelectWeight) == 0x20, "BattleCardSelectItemGroup.AutoSelectWeight offset mismatch");
static_assert(offsetof(BattleCardSelectItemGroup, OnSelect) == 0x28, "BattleCardSelectItemGroup.OnSelect offset mismatch");
static_assert(offsetof(BattleCardSelectItemGroup, IsAutoSelection) == 0x30, "BattleCardSelectItemGroup.IsAutoSelection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
