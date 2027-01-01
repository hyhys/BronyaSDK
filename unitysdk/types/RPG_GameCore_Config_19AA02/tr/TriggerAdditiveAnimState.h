#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERADDITIVEANIMSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFF450)
#define RPG_GAMECORE_TRIGGERADDITIVEANIMSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCFF350)
#define RPG_GAMECORE_TRIGGERADDITIVEANIMSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCFF520)

namespace RPG::GameCore {
namespace offsets {
struct TriggerAdditiveAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23948u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_LayerIndex = 0x20u;
    static constexpr ::std::size_t kField_AnimStateName = 0x28u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x30u;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFF450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCFF350u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCFF520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerAdditiveAnimState_TypeDefinitionIndex = 23948u;
#pragma pack(push, 1)
class TriggerAdditiveAnimState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Int32 LayerIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* AnimStateName; // 0x28
    ::RPG::GameCore::DynamicFloat* NormalizedTimeStart; // 0x30
    ::RPG::GameCore::DynamicFloat* NormalizedTransitionDuration; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERADDITIVEANIMSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERADDITIVEANIMSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAdditiveAnimState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCFF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAdditiveAnimState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERADDITIVEANIMSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAdditiveAnimState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERADDITIVEANIMSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAdditiveAnimState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCFF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAdditiveAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERADDITIVEANIMSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAdditiveAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERADDITIVEANIMSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerAdditiveAnimState) == 0x40, "TriggerAdditiveAnimState size mismatch");
static_assert(offsetof(TriggerAdditiveAnimState, TargetType) == 0x18, "TriggerAdditiveAnimState.TargetType offset mismatch");
static_assert(offsetof(TriggerAdditiveAnimState, LayerIndex) == 0x20, "TriggerAdditiveAnimState.LayerIndex offset mismatch");
static_assert(offsetof(TriggerAdditiveAnimState, AnimStateName) == 0x28, "TriggerAdditiveAnimState.AnimStateName offset mismatch");
static_assert(offsetof(TriggerAdditiveAnimState, NormalizedTimeStart) == 0x30, "TriggerAdditiveAnimState.NormalizedTimeStart offset mismatch");
static_assert(offsetof(TriggerAdditiveAnimState, NormalizedTransitionDuration) == 0x38, "TriggerAdditiveAnimState.NormalizedTransitionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
