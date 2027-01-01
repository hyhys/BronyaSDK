#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AIDecisionBaseConfig.h"

#define RPG_GAMECORE_AISWITCHDECISIONGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E2C20)
#define RPG_GAMECORE_AISWITCHDECISIONGROUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E5330)
#define RPG_GAMECORE_AISWITCHDECISIONGROUPCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E2C30)

namespace RPG::GameCore {
namespace offsets {
struct AISwitchDecisionGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16013u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DecisionGroupName = 0x28u;
    static constexpr ::std::size_t kField_Switch = 0x30u;
    static constexpr ::std::size_t kField_CaseDecisions = 0x38u;
    static constexpr ::std::size_t kField_DefaultDecision = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E2C20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E5330u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E2C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AISwitchDecisionGroupConfig_TypeDefinitionIndex = 16013u;
#pragma pack(push, 1)
class AISwitchDecisionGroupConfig : public ::RPG::GameCore::AIDecisionBaseConfig {
public:
    ::System::String* DecisionGroupName; // 0x28
    ::RPG::GameCore::DynamicFloat* Switch; // 0x30
    ::Il2CppArray<::RPG::GameCore::AISwitchCaseDecision*>* CaseDecisions; // 0x38
    ::RPG::GameCore::AIDecisionUnitConfig* DefaultDecision; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AISWITCHDECISIONGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AISWITCHDECISIONGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AISwitchDecisionGroupConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AISwitchDecisionGroupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AISWITCHDECISIONGROUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AISwitchDecisionGroupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AISWITCHDECISIONGROUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AISwitchDecisionGroupConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AISwitchDecisionGroupConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AISWITCHDECISIONGROUPCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AISwitchDecisionGroupConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AISWITCHDECISIONGROUPCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AISwitchDecisionGroupConfig) == 0x48, "AISwitchDecisionGroupConfig size mismatch");
static_assert(offsetof(AISwitchDecisionGroupConfig, DecisionGroupName) == 0x28, "AISwitchDecisionGroupConfig.DecisionGroupName offset mismatch");
static_assert(offsetof(AISwitchDecisionGroupConfig, Switch) == 0x30, "AISwitchDecisionGroupConfig.Switch offset mismatch");
static_assert(offsetof(AISwitchDecisionGroupConfig, CaseDecisions) == 0x38, "AISwitchDecisionGroupConfig.CaseDecisions offset mismatch");
static_assert(offsetof(AISwitchDecisionGroupConfig, DefaultDecision) == 0x40, "AISwitchDecisionGroupConfig.DefaultDecision offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
