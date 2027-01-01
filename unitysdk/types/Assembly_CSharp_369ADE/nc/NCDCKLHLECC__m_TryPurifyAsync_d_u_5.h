#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NCDCKLHLECC_M_TRYPURIFYASYNC_D_U_5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27FB0)
#define NCDCKLHLECC_M_TRYPURIFYASYNC_D_U_5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct NCDCKLHLECC__m_TryPurifyAsync_d_u_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80980u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__context_5_u_4 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_component = 0x18u;
    static constexpr ::std::size_t kField__services_5_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x28u;
    static constexpr ::std::size_t kField_cancellationToken = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::size_t kField_reduceBuffStack = 0x44u;
    static constexpr ::std::size_t kField__characterRuntimeID_5_u_3 = 0x48u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x27FB0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCDCKLHLECC__m_TryPurifyAsync_d_u_5_TypeDefinitionIndex = 80980u;
#pragma pack(push, 1)
struct NCDCKLHLECC__m_TryPurifyAsync_d_u_5 {
    ::IDIOHPHCEGC* _context_5_u_4; // 0x0
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x8
    ::OABONKPCGKA* component; // 0x18
    ::IMPIEEHBDPL* _services_5_u_2; // 0x20
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x28
    ::System::Threading::CancellationToken cancellationToken; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x40
    ::System::Int32 reduceBuffStack; // 0x44
    ::System::Int32 _characterRuntimeID_5_u_3; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x27FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_M_TRYPURIFYASYNC_D_U_5_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_M_TRYPURIFYASYNC_D_U_5_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_M_TRYPURIFYASYNC_D_U_5_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_M_TRYPURIFYASYNC_D_U_5_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCDCKLHLECC__m_TryPurifyAsync_d_u_5) == 0x50, "NCDCKLHLECC__m_TryPurifyAsync_d_u_5 size mismatch");
static_assert(offsetof(NCDCKLHLECC__m_TryPurifyAsync_d_u_5, _context_5_u_4) == 0x0, "NCDCKLHLECC__m_TryPurifyAsync_d_u_5._context_5_u_4 offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_TryPurifyAsync_d_u_5, u_u_t_u_builder) == 0x8, "NCDCKLHLECC__m_TryPurifyAsync_d_u_5.u_u_t_u_builder offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_TryPurifyAsync_d_u_5, component) == 0x18, "NCDCKLHLECC__m_TryPurifyAsync_d_u_5.component offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_TryPurifyAsync_d_u_5, _services_5_u_2) == 0x20, "NCDCKLHLECC__m_TryPurifyAsync_d_u_5._services_5_u_2 offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_TryPurifyAsync_d_u_5, u_u_u_u_1) == 0x28, "NCDCKLHLECC__m_TryPurifyAsync_d_u_5.u_u_u_u_1 offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_TryPurifyAsync_d_u_5, cancellationToken) == 0x38, "NCDCKLHLECC__m_TryPurifyAsync_d_u_5.cancellationToken offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_TryPurifyAsync_d_u_5, u_u_1_u_state) == 0x40, "NCDCKLHLECC__m_TryPurifyAsync_d_u_5.u_u_1_u_state offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_TryPurifyAsync_d_u_5, reduceBuffStack) == 0x44, "NCDCKLHLECC__m_TryPurifyAsync_d_u_5.reduceBuffStack offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_TryPurifyAsync_d_u_5, _characterRuntimeID_5_u_3) == 0x48, "NCDCKLHLECC__m_TryPurifyAsync_d_u_5._characterRuntimeID_5_u_3 offset mismatch");
UNITYSDK_DIAG_POP
