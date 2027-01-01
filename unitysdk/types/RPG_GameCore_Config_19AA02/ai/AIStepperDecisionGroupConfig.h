#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AIDecisionBaseConfig.h"

#define RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E29E0)
#define RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E4FA0)
#define RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E29F0)
#define RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_PLEANBGKLHC_OFFSET UNITYSDK_OFFSET(0x1F3E4FE0)

namespace RPG::GameCore {
namespace offsets {
struct AIStepperDecisionGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16011u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DecisionGroupName = 0x28u;
    static constexpr ::std::size_t kField_DecisionList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E29E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E4FA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E29F0u;
    static constexpr ::std::uintptr_t kRva_PLEANBGKLHC = 0x1F3E4FE0u;
    static constexpr int kSlot_PLEANBGKLHC = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIStepperDecisionGroupConfig_TypeDefinitionIndex = 16011u;
#pragma pack(push, 1)
class AIStepperDecisionGroupConfig : public ::RPG::GameCore::AIDecisionBaseConfig {
public:
    ::System::String* DecisionGroupName; // 0x28
    ::Il2CppArray<::RPG::GameCore::AIDecisionUnitConfig*>* DecisionList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIStepperDecisionGroupConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIStepperDecisionGroupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIStepperDecisionGroupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIStepperDecisionGroupConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIStepperDecisionGroupConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIStepperDecisionGroupConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PLEANBGKLHC = ::Il2CppList<::RPG::GameCore::AIDecisionConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PLEANBGKLHC { static constexpr ::std::uintptr_t rva = 0x1F3E4FE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PLEANBGKLHC"; using Fn = Fn_PLEANBGKLHC; };
    ::Il2CppList<::RPG::GameCore::AIDecisionConfig*>* PLEANBGKLHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_PLEANBGKLHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AIDecisionConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AISTEPPERDECISIONGROUPCONFIG_PLEANBGKLHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::GameCore::AIDecisionConfig*>* CallVirtual_PLEANBGKLHC() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::GameCore::AIDecisionConfig*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIStepperDecisionGroupConfig) == 0x38, "AIStepperDecisionGroupConfig size mismatch");
static_assert(offsetof(AIStepperDecisionGroupConfig, DecisionGroupName) == 0x28, "AIStepperDecisionGroupConfig.DecisionGroupName offset mismatch");
static_assert(offsetof(AIStepperDecisionGroupConfig, DecisionList) == 0x30, "AIStepperDecisionGroupConfig.DecisionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
