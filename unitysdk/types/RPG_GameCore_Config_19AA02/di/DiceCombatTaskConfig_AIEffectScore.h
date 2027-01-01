#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTaskConfig.h"

#define RPG_GAMECORE_DICECOMBATTASKCONFIG_AIEFFECTSCORE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E37D0)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_AIEFFECTSCORE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E3780)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_AIEFFECTSCORE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6E37E0)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatTaskConfig_AIEffectScore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16707u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectEvaluator = 0x10u;
    static constexpr ::std::size_t kField_EffectScoreWeight = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E37D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E3780u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6E37E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatTaskConfig_AIEffectScore_TypeDefinitionIndex = 16707u;
#pragma pack(push, 1)
class DiceCombatTaskConfig_AIEffectScore : public ::RPG::GameCore::DiceCombatTaskConfig {
public:
    ::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* EffectEvaluator; // 0x10
    ::RPG::GameCore::DynamicFloat* EffectScoreWeight; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_AIEFFECTSCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_AIEFFECTSCORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AIEffectScore**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_AIEffectScore** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_AIEFFECTSCORE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AIEffectScore**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_AIEFFECTSCORE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AIEffectScore*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6E37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_AIEffectScore* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_AIEFFECTSCORE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AIEffectScore*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_AIEFFECTSCORE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatTaskConfig_AIEffectScore) == 0x20, "DiceCombatTaskConfig_AIEffectScore size mismatch");
static_assert(offsetof(DiceCombatTaskConfig_AIEffectScore, EffectEvaluator) == 0x10, "DiceCombatTaskConfig_AIEffectScore.EffectEvaluator offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_AIEffectScore, EffectScoreWeight) == 0x18, "DiceCombatTaskConfig_AIEffectScore.EffectScoreWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
