#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiParameterConfigBase.h"

#define RPG_GAMECORE_PARAMCONDITIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B14F0)
#define RPG_GAMECORE_PARAMCONDITIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B14A0)
#define RPG_GAMECORE_PARAMCONDITIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9B1500)

namespace RPG::GameCore {
namespace offsets {
struct ParamConditionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17873u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Condition = 0x10u;
    static constexpr ::std::size_t kField_SuccValue = 0x18u;
    static constexpr ::std::size_t kField_FailValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B14F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B14A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9B1500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParamConditionConfig_TypeDefinitionIndex = 17873u;
#pragma pack(push, 1)
class ParamConditionConfig : public ::RPG::GameCore::MiParameterConfigBase {
public:
    ::RPG::GameCore::MiConditionConfigBase* Condition; // 0x10
    ::RPG::GameCore::MiParameterConfigBase* SuccValue; // 0x18
    ::RPG::GameCore::MiParameterConfigBase* FailValue; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMCONDITIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMCONDITIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamConditionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParamConditionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMCONDITIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamConditionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMCONDITIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamConditionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9B1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParamConditionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARAMCONDITIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParamConditionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARAMCONDITIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParamConditionConfig) == 0x28, "ParamConditionConfig size mismatch");
static_assert(offsetof(ParamConditionConfig, Condition) == 0x10, "ParamConditionConfig.Condition offset mismatch");
static_assert(offsetof(ParamConditionConfig, SuccValue) == 0x18, "ParamConditionConfig.SuccValue offset mismatch");
static_assert(offsetof(ParamConditionConfig, FailValue) == 0x20, "ParamConditionConfig.FailValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
