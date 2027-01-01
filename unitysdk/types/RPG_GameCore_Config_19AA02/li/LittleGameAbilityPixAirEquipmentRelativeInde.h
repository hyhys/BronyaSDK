#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTargetSelectorConfig.h"

#define RPG_GAMECORE_LITTLEGAMEABILITYPIXAIREQUIPMENTRELATIVEINDEXTARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C4830)
#define RPG_GAMECORE_LITTLEGAMEABILITYPIXAIREQUIPMENTRELATIVEINDEXTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C47E0)
#define RPG_GAMECORE_LITTLEGAMEABILITYPIXAIREQUIPMENTRELATIVEINDEXTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C4840)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22365u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromOffset = 0x10u;
    static constexpr ::std::size_t kField_ToOffset = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C4830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C47E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C4840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig_TypeDefinitionIndex = 22365u;
#pragma pack(push, 1)
class LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig : public ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig {
public:
    ::System::Int32 FromOffset; // 0x10
    ::System::Int32 ToOffset; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYPIXAIREQUIPMENTRELATIVEINDEXTARGETSELECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYPIXAIREQUIPMENTRELATIVEINDEXTARGETSELECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYPIXAIREQUIPMENTRELATIVEINDEXTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYPIXAIREQUIPMENTRELATIVEINDEXTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYPIXAIREQUIPMENTRELATIVEINDEXTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYPIXAIREQUIPMENTRELATIVEINDEXTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig) == 0x18, "LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig size mismatch");
static_assert(offsetof(LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig, FromOffset) == 0x10, "LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig.FromOffset offset mismatch");
static_assert(offsetof(LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig, ToOffset) == 0x14, "LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig.ToOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
