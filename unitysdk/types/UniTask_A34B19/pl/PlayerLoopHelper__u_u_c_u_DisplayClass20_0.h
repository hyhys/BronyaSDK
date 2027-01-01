#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayerLoopSystem.h"

#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x212CB720)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_U_DISPLAYCLASS20_0_REMOVERUNNER_B_0_OFFSET UNITYSDK_OFFSET(0x212CD740)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct PlayerLoopHelper__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39798u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loopRunnerYieldType = 0x10u;
    static constexpr ::std::size_t kField_loopRunnerType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212CB720u;
    static constexpr ::std::uintptr_t kRva_m_RemoveRunner_b_u_0 = 0x212CD740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLoopHelper__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 39798u;
#pragma pack(push, 1)
class PlayerLoopHelper__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::System::Type* loopRunnerYieldType; // 0x10
    ::System::Type* loopRunnerType; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212CB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveRunner_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*);
    struct Hook_m_RemoveRunner_b_u_0 { static constexpr ::std::uintptr_t rva = 0x212CD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveRunner>b__0"; using Fn = Fn_m_RemoveRunner_b_u_0; };
    ::System::Boolean m_RemoveRunner_b_u_0(::UnityEngine::LowLevel::PlayerLoopSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_U_DISPLAYCLASS20_0_REMOVERUNNER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_U_DISPLAYCLASS20_0_REMOVERUNNER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLoopHelper__u_u_c_u_DisplayClass20_0) == 0x20, "PlayerLoopHelper__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(PlayerLoopHelper__u_u_c_u_DisplayClass20_0, loopRunnerYieldType) == 0x10, "PlayerLoopHelper__u_u_c_u_DisplayClass20_0.loopRunnerYieldType offset mismatch");
static_assert(offsetof(PlayerLoopHelper__u_u_c_u_DisplayClass20_0, loopRunnerType) == 0x18, "PlayerLoopHelper__u_u_c_u_DisplayClass20_0.loopRunnerType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
