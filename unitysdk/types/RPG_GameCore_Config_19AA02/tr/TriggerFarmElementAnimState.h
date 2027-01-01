#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERFARMELEMENTANIMSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD10BE0)
#define RPG_GAMECORE_TRIGGERFARMELEMENTANIMSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD10BA0)
#define RPG_GAMECORE_TRIGGERFARMELEMENTANIMSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD10BF0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerFarmElementAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23144u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimStateName = 0x18u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x20u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x24u;
    static constexpr ::std::size_t kField_FixedTransitionDuration = 0x28u;
    static constexpr ::std::size_t kField_WatiAnimFinish = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD10BE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD10BA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD10BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerFarmElementAnimState_TypeDefinitionIndex = 23144u;
#pragma pack(push, 1)
class TriggerFarmElementAnimState : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AnimStateName; // 0x18
    ::System::Single NormalizedTimeStart; // 0x20
    ::System::Single TransitionDuration; // 0x24
    ::System::Boolean FixedTransitionDuration; // 0x28
    ::System::Boolean WatiAnimFinish; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD10BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERFARMELEMENTANIMSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERFARMELEMENTANIMSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerFarmElementAnimState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD10BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerFarmElementAnimState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERFARMELEMENTANIMSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerFarmElementAnimState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERFARMELEMENTANIMSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerFarmElementAnimState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD10BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerFarmElementAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERFARMELEMENTANIMSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerFarmElementAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERFARMELEMENTANIMSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerFarmElementAnimState) == 0x30, "TriggerFarmElementAnimState size mismatch");
static_assert(offsetof(TriggerFarmElementAnimState, AnimStateName) == 0x18, "TriggerFarmElementAnimState.AnimStateName offset mismatch");
static_assert(offsetof(TriggerFarmElementAnimState, NormalizedTimeStart) == 0x20, "TriggerFarmElementAnimState.NormalizedTimeStart offset mismatch");
static_assert(offsetof(TriggerFarmElementAnimState, TransitionDuration) == 0x24, "TriggerFarmElementAnimState.TransitionDuration offset mismatch");
static_assert(offsetof(TriggerFarmElementAnimState, FixedTransitionDuration) == 0x28, "TriggerFarmElementAnimState.FixedTransitionDuration offset mismatch");
static_assert(offsetof(TriggerFarmElementAnimState, WatiAnimFinish) == 0x29, "TriggerFarmElementAnimState.WatiAnimFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
