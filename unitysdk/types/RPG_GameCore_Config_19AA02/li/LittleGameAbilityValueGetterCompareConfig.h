#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityValueGetterConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameValueCompareType.h"

#define RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCOMPARECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C77B0)
#define RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCOMPARECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C7760)
#define RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCOMPARECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C77C0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameAbilityValueGetterCompareConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22379u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftValueGetter = 0x10u;
    static constexpr ::std::size_t kField_CompareType = 0x18u;
    static constexpr ::std::size_t kField_RightValueGetter = 0x20u;
    static constexpr ::std::size_t kField_TrueValueGetter = 0x28u;
    static constexpr ::std::size_t kField_FalseValueGetter = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C77B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C7760u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C77C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameAbilityValueGetterCompareConfig_TypeDefinitionIndex = 22379u;
#pragma pack(push, 1)
class LittleGameAbilityValueGetterCompareConfig : public ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig {
public:
    ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* LeftValueGetter; // 0x10
    ::RPG::GameCore::LittleGameValueCompareType CompareType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* RightValueGetter; // 0x20
    ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* TrueValueGetter; // 0x28
    ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* FalseValueGetter; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCOMPARECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCOMPARECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityValueGetterCompareConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityValueGetterCompareConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCOMPARECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityValueGetterCompareConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCOMPARECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityValueGetterCompareConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C77C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityValueGetterCompareConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCOMPARECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityValueGetterCompareConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCOMPARECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameAbilityValueGetterCompareConfig) == 0x38, "LittleGameAbilityValueGetterCompareConfig size mismatch");
static_assert(offsetof(LittleGameAbilityValueGetterCompareConfig, LeftValueGetter) == 0x10, "LittleGameAbilityValueGetterCompareConfig.LeftValueGetter offset mismatch");
static_assert(offsetof(LittleGameAbilityValueGetterCompareConfig, CompareType) == 0x18, "LittleGameAbilityValueGetterCompareConfig.CompareType offset mismatch");
static_assert(offsetof(LittleGameAbilityValueGetterCompareConfig, RightValueGetter) == 0x20, "LittleGameAbilityValueGetterCompareConfig.RightValueGetter offset mismatch");
static_assert(offsetof(LittleGameAbilityValueGetterCompareConfig, TrueValueGetter) == 0x28, "LittleGameAbilityValueGetterCompareConfig.TrueValueGetter offset mismatch");
static_assert(offsetof(LittleGameAbilityValueGetterCompareConfig, FalseValueGetter) == 0x30, "LittleGameAbilityValueGetterCompareConfig.FalseValueGetter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
