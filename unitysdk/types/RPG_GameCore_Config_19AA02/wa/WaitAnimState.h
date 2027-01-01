#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITANIMSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4FEF0)
#define RPG_GAMECORE_WAITANIMSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD4FE70)
#define RPG_GAMECORE_WAITANIMSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD4FF50)

namespace RPG::GameCore {
namespace offsets {
struct WaitAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23949u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AnimStateName = 0x20u;
    static constexpr ::std::size_t kField_NormalizedTimeEnd = 0x28u;
    static constexpr ::std::size_t kField_SkipWhenStateChange = 0x30u;
    static constexpr ::std::size_t kField_IgnoreStateChangeCheck = 0x31u;
    static constexpr ::std::size_t kField_WaitForFrameEnd = 0x32u;
    static constexpr ::std::size_t kField_SyncVCameraTime = 0x33u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4FEF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD4FE70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD4FF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitAnimState_TypeDefinitionIndex = 23949u;
#pragma pack(push, 1)
class WaitAnimState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* AnimStateName; // 0x20
    ::RPG::GameCore::DynamicFloat* NormalizedTimeEnd; // 0x28
    ::System::Boolean SkipWhenStateChange; // 0x30
    ::System::Boolean IgnoreStateChangeCheck; // 0x31
    ::System::Boolean WaitForFrameEnd; // 0x32
    ::System::Boolean SyncVCameraTime; // 0x33
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITANIMSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITANIMSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitAnimState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD4FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitAnimState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITANIMSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitAnimState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITANIMSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitAnimState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD4FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITANIMSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITANIMSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitAnimState) == 0x38, "WaitAnimState size mismatch");
static_assert(offsetof(WaitAnimState, TargetType) == 0x18, "WaitAnimState.TargetType offset mismatch");
static_assert(offsetof(WaitAnimState, AnimStateName) == 0x20, "WaitAnimState.AnimStateName offset mismatch");
static_assert(offsetof(WaitAnimState, NormalizedTimeEnd) == 0x28, "WaitAnimState.NormalizedTimeEnd offset mismatch");
static_assert(offsetof(WaitAnimState, SkipWhenStateChange) == 0x30, "WaitAnimState.SkipWhenStateChange offset mismatch");
static_assert(offsetof(WaitAnimState, IgnoreStateChangeCheck) == 0x31, "WaitAnimState.IgnoreStateChangeCheck offset mismatch");
static_assert(offsetof(WaitAnimState, WaitForFrameEnd) == 0x32, "WaitAnimState.WaitForFrameEnd offset mismatch");
static_assert(offsetof(WaitAnimState, SyncVCameraTime) == 0x33, "WaitAnimState.SyncVCameraTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
