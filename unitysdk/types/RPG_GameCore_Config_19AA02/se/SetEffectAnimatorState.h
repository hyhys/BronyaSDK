#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETEFFECTANIMATORSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB683C0)
#define RPG_GAMECORE_SETEFFECTANIMATORSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB68380)
#define RPG_GAMECORE_SETEFFECTANIMATORSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB683D0)

namespace RPG::GameCore {
namespace offsets {
struct SetEffectAnimatorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24854u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueEffectName = 0x18u;
    static constexpr ::std::size_t kField_StateName = 0x20u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x28u;
    static constexpr ::std::size_t kField_CanReplay = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB683C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB68380u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB683D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetEffectAnimatorState_TypeDefinitionIndex = 24854u;
#pragma pack(push, 1)
class SetEffectAnimatorState : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* UniqueEffectName; // 0x18
    ::System::String* StateName; // 0x20
    ::System::Single TransitionDuration; // 0x28
    ::System::Boolean CanReplay; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB683C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTANIMATORSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTANIMATORSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB68380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEffectAnimatorState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTANIMATORSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTANIMATORSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB683D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEffectAnimatorState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTANIMATORSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTANIMATORSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetEffectAnimatorState) == 0x30, "SetEffectAnimatorState size mismatch");
static_assert(offsetof(SetEffectAnimatorState, UniqueEffectName) == 0x18, "SetEffectAnimatorState.UniqueEffectName offset mismatch");
static_assert(offsetof(SetEffectAnimatorState, StateName) == 0x20, "SetEffectAnimatorState.StateName offset mismatch");
static_assert(offsetof(SetEffectAnimatorState, TransitionDuration) == 0x28, "SetEffectAnimatorState.TransitionDuration offset mismatch");
static_assert(offsetof(SetEffectAnimatorState, CanReplay) == 0x2C, "SetEffectAnimatorState.CanReplay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
