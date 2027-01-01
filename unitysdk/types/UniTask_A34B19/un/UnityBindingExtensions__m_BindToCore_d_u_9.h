#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_M_BINDTOCORE_D_U_9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EFD870)
#define CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_M_BINDTOCORE_D_U_9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UnityBindingExtensions__m_BindToCore_d_u_9_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40079u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_source = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x8u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_selectable = 0x30u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x38u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x40u;
    static constexpr ::std::size_t kField__e_5_u_3 = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField__repeat_5_u_2 = 0x54u;
    static constexpr ::std::size_t kField_rebindOnError = 0x55u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x58u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EFD870u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityBindingExtensions__m_BindToCore_d_u_9_TypeDefinitionIndex = 40079u;
#pragma pack(push, 1)
struct UnityBindingExtensions__m_BindToCore_d_u_9 {
    ::Il2CppObject* source; // 0x0
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x8
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x20 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::UnityEngine::UI::Selectable* selectable; // 0x30
    ::Il2CppObject* u_u_7_u_wrap3; // 0x38
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder u_u_t_u_builder; // 0x40
    ::Il2CppObject* _e_5_u_3; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x50
    ::System::Boolean _repeat_5_u_2; // 0x54
    ::System::Boolean rebindOnError; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::Int32 u_u_7_u_wrap4; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EFD870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_M_BINDTOCORE_D_U_9_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_M_BINDTOCORE_D_U_9_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_M_BINDTOCORE_D_U_9_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_M_BINDTOCORE_D_U_9_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityBindingExtensions__m_BindToCore_d_u_9) == 0x60, "UnityBindingExtensions__m_BindToCore_d_u_9 size mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, source) == 0x0, "UnityBindingExtensions__m_BindToCore_d_u_9.source offset mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, u_u_u_u_2) == 0x8, "UnityBindingExtensions__m_BindToCore_d_u_9.u_u_u_u_2 offset mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, cancellationToken) == 0x18, "UnityBindingExtensions__m_BindToCore_d_u_9.cancellationToken offset mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, u_u_u_u_1) == 0x20, "UnityBindingExtensions__m_BindToCore_d_u_9.u_u_u_u_1 offset mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, selectable) == 0x30, "UnityBindingExtensions__m_BindToCore_d_u_9.selectable offset mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, u_u_7_u_wrap3) == 0x38, "UnityBindingExtensions__m_BindToCore_d_u_9.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, u_u_t_u_builder) == 0x40, "UnityBindingExtensions__m_BindToCore_d_u_9.u_u_t_u_builder offset mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, _e_5_u_3) == 0x48, "UnityBindingExtensions__m_BindToCore_d_u_9._e_5_u_3 offset mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, u_u_1_u_state) == 0x50, "UnityBindingExtensions__m_BindToCore_d_u_9.u_u_1_u_state offset mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, _repeat_5_u_2) == 0x54, "UnityBindingExtensions__m_BindToCore_d_u_9._repeat_5_u_2 offset mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, rebindOnError) == 0x55, "UnityBindingExtensions__m_BindToCore_d_u_9.rebindOnError offset mismatch");
static_assert(offsetof(UnityBindingExtensions__m_BindToCore_d_u_9, u_u_7_u_wrap4) == 0x58, "UnityBindingExtensions__m_BindToCore_d_u_9.u_u_7_u_wrap4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
