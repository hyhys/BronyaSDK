#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityValueGetterConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameValueCalculateType.h"

#define RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCALCULATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C7610)
#define RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCALCULATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C75C0)
#define RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCALCULATECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C7620)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameAbilityValueGetterCalculateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22378u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftValueGetter = 0x10u;
    static constexpr ::std::size_t kField_CalculateType = 0x18u;
    static constexpr ::std::size_t kField_RightValueGetter = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C7610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C75C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C7620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameAbilityValueGetterCalculateConfig_TypeDefinitionIndex = 22378u;
#pragma pack(push, 1)
class LittleGameAbilityValueGetterCalculateConfig : public ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig {
public:
    ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* LeftValueGetter; // 0x10
    ::RPG::GameCore::LittleGameValueCalculateType CalculateType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* RightValueGetter; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCALCULATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCALCULATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCALCULATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCALCULATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCALCULATECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYVALUEGETTERCALCULATECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameAbilityValueGetterCalculateConfig) == 0x28, "LittleGameAbilityValueGetterCalculateConfig size mismatch");
static_assert(offsetof(LittleGameAbilityValueGetterCalculateConfig, LeftValueGetter) == 0x10, "LittleGameAbilityValueGetterCalculateConfig.LeftValueGetter offset mismatch");
static_assert(offsetof(LittleGameAbilityValueGetterCalculateConfig, CalculateType) == 0x18, "LittleGameAbilityValueGetterCalculateConfig.CalculateType offset mismatch");
static_assert(offsetof(LittleGameAbilityValueGetterCalculateConfig, RightValueGetter) == 0x20, "LittleGameAbilityValueGetterCalculateConfig.RightValueGetter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
