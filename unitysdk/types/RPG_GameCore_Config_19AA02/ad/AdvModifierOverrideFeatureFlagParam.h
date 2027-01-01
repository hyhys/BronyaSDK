#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureBehaviorClampAlertLevel.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVMODIFIEROVERRIDEFEATUREFLAGPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F45EA60)
#define RPG_GAMECORE_ADVMODIFIEROVERRIDEFEATUREFLAGPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F45EA30)
#define RPG_GAMECORE_ADVMODIFIEROVERRIDEFEATUREFLAGPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F45EA70)

namespace RPG::GameCore {
namespace offsets {
struct AdvModifierOverrideFeatureFlagParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22846u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideAlertLevelClamp = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F45EA60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F45EA30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F45EA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvModifierOverrideFeatureFlagParam_TypeDefinitionIndex = 22846u;
#pragma pack(push, 1)
class AdvModifierOverrideFeatureFlagParam : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::AdventureBehaviorClampAlertLevel OverrideAlertLevelClamp; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F45EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVMODIFIEROVERRIDEFEATUREFLAGPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVMODIFIEROVERRIDEFEATUREFLAGPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvModifierOverrideFeatureFlagParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F45EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvModifierOverrideFeatureFlagParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVMODIFIEROVERRIDEFEATUREFLAGPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvModifierOverrideFeatureFlagParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVMODIFIEROVERRIDEFEATUREFLAGPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvModifierOverrideFeatureFlagParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F45EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvModifierOverrideFeatureFlagParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVMODIFIEROVERRIDEFEATUREFLAGPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvModifierOverrideFeatureFlagParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVMODIFIEROVERRIDEFEATUREFLAGPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvModifierOverrideFeatureFlagParam) == 0x20, "AdvModifierOverrideFeatureFlagParam size mismatch");
static_assert(offsetof(AdvModifierOverrideFeatureFlagParam, OverrideAlertLevelClamp) == 0x18, "AdvModifierOverrideFeatureFlagParam.OverrideAlertLevelClamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
