#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVCLIENTCHANGEPROPSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4449F0)
#define RPG_GAMECORE_ADVCLIENTCHANGEPROPSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4449A0)
#define RPG_GAMECORE_ADVCLIENTCHANGEPROPSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F444A20)

namespace RPG::GameCore {
namespace offsets {
struct AdvClientChangePropState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21439u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_FromState = 0x20u;
    static constexpr ::std::size_t kField_ToState = 0x24u;
    static constexpr ::std::size_t kField_CanChangeServerProp = 0x28u;
    static constexpr ::std::size_t kField_CanChangeFromAnyState = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4449F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4449A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F444A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvClientChangePropState_TypeDefinitionIndex = 21439u;
#pragma pack(push, 1)
class AdvClientChangePropState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::PropState FromState; // 0x20
    ::RPG::GameCore::PropState ToState; // 0x24
    ::System::Boolean CanChangeServerProp; // 0x28
    ::System::Boolean CanChangeFromAnyState; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4449F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCLIENTCHANGEPROPSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCLIENTCHANGEPROPSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvClientChangePropState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4449A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvClientChangePropState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCLIENTCHANGEPROPSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvClientChangePropState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCLIENTCHANGEPROPSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvClientChangePropState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F444A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvClientChangePropState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCLIENTCHANGEPROPSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvClientChangePropState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCLIENTCHANGEPROPSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvClientChangePropState) == 0x30, "AdvClientChangePropState size mismatch");
static_assert(offsetof(AdvClientChangePropState, TargetType) == 0x18, "AdvClientChangePropState.TargetType offset mismatch");
static_assert(offsetof(AdvClientChangePropState, FromState) == 0x20, "AdvClientChangePropState.FromState offset mismatch");
static_assert(offsetof(AdvClientChangePropState, ToState) == 0x24, "AdvClientChangePropState.ToState offset mismatch");
static_assert(offsetof(AdvClientChangePropState, CanChangeServerProp) == 0x28, "AdvClientChangePropState.CanChangeServerProp offset mismatch");
static_assert(offsetof(AdvClientChangePropState, CanChangeFromAnyState) == 0x29, "AdvClientChangePropState.CanChangeFromAnyState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
