#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AIDecisionUnitConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ds/DSEType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_AIDECISIONBASECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E30C0)
#define RPG_GAMECORE_AIDECISIONBASECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E25B0)
#define RPG_GAMECORE_AIDECISIONBASECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E2F20)

namespace RPG::GameCore {
namespace offsets {
struct AIDecisionBaseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16009u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScoreEvaluatorType = 0x10u;
    static constexpr ::std::size_t kField_Weight = 0x18u;
    static constexpr ::std::size_t kField_ConsiderAxisList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E30C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E25B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E2F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIDecisionBaseConfig_TypeDefinitionIndex = 16009u;
#pragma pack(push, 1)
class AIDecisionBaseConfig : public ::RPG::GameCore::AIDecisionUnitConfig {
public:
    ::RPG::GameCore::DSEType ScoreEvaluatorType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint Weight; // 0x18
    ::Il2CppArray<::RPG::GameCore::ConsiderationAxisConfig*>* ConsiderAxisList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIDECISIONBASECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIDECISIONBASECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIDecisionBaseConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIDecisionBaseConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIDECISIONBASECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIDecisionBaseConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIDECISIONBASECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIDecisionBaseConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIDecisionBaseConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIDECISIONBASECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIDecisionBaseConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIDECISIONBASECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIDecisionBaseConfig) == 0x28, "AIDecisionBaseConfig size mismatch");
static_assert(offsetof(AIDecisionBaseConfig, ScoreEvaluatorType) == 0x10, "AIDecisionBaseConfig.ScoreEvaluatorType offset mismatch");
static_assert(offsetof(AIDecisionBaseConfig, Weight) == 0x18, "AIDecisionBaseConfig.Weight offset mismatch");
static_assert(offsetof(AIDecisionBaseConfig, ConsiderAxisList) == 0x20, "AIDecisionBaseConfig.ConsiderAxisList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
