#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTargetSelectorConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameAbilityAttributeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameValueCompareType.h"

#define RPG_GAMECORE_LITTLEGAMEABILITYTARGETSELECTORFILTERBYATTRIBUTECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C56F0)
#define RPG_GAMECORE_LITTLEGAMEABILITYTARGETSELECTORFILTERBYATTRIBUTECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C56A0)
#define RPG_GAMECORE_LITTLEGAMEABILITYTARGETSELECTORFILTERBYATTRIBUTECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C5700)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameAbilityTargetSelectorFilterByAttributeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22371u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x10u;
    static constexpr ::std::size_t kField_AttributeType = 0x18u;
    static constexpr ::std::size_t kField_CompareType = 0x1Cu;
    static constexpr ::std::size_t kField_CompareValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C56F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C56A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C5700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameAbilityTargetSelectorFilterByAttributeConfig_TypeDefinitionIndex = 22371u;
#pragma pack(push, 1)
class LittleGameAbilityTargetSelectorFilterByAttributeConfig : public ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig {
public:
    ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* Source; // 0x10
    ::RPG::GameCore::LittleGameAbilityAttributeType AttributeType; // 0x18
    ::RPG::GameCore::LittleGameValueCompareType CompareType; // 0x1C
    ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* CompareValue; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYTARGETSELECTORFILTERBYATTRIBUTECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYTARGETSELECTORFILTERBYATTRIBUTECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTargetSelectorFilterByAttributeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorFilterByAttributeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYTARGETSELECTORFILTERBYATTRIBUTECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTargetSelectorFilterByAttributeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYTARGETSELECTORFILTERBYATTRIBUTECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTargetSelectorFilterByAttributeConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorFilterByAttributeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYTARGETSELECTORFILTERBYATTRIBUTECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTargetSelectorFilterByAttributeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYTARGETSELECTORFILTERBYATTRIBUTECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameAbilityTargetSelectorFilterByAttributeConfig) == 0x28, "LittleGameAbilityTargetSelectorFilterByAttributeConfig size mismatch");
static_assert(offsetof(LittleGameAbilityTargetSelectorFilterByAttributeConfig, Source) == 0x10, "LittleGameAbilityTargetSelectorFilterByAttributeConfig.Source offset mismatch");
static_assert(offsetof(LittleGameAbilityTargetSelectorFilterByAttributeConfig, AttributeType) == 0x18, "LittleGameAbilityTargetSelectorFilterByAttributeConfig.AttributeType offset mismatch");
static_assert(offsetof(LittleGameAbilityTargetSelectorFilterByAttributeConfig, CompareType) == 0x1C, "LittleGameAbilityTargetSelectorFilterByAttributeConfig.CompareType offset mismatch");
static_assert(offsetof(LittleGameAbilityTargetSelectorFilterByAttributeConfig, CompareValue) == 0x20, "LittleGameAbilityTargetSelectorFilterByAttributeConfig.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
