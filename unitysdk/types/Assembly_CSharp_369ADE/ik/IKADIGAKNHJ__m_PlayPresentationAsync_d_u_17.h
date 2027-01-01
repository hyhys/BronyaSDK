#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define IKADIGAKNHJ_M_PLAYPRESENTATIONASYNC_D_U_17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11870)
#define IKADIGAKNHJ_M_PLAYPRESENTATIONASYNC_D_U_17_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88136u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField__previous_5_u_3 = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField__index_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x44u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x11870u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17_TypeDefinitionIndex = 88136u;
#pragma pack(push, 1)
struct IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::Il2CppObject* u_u_7_u_wrap3; // 0x8
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x10
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x20
    ::LLIGOHECDLE* _previous_5_u_3; // 0x30
    ::IKADIGAKNHJ* u_u_4_u_this; // 0x38
    ::System::Int32 _index_5_u_2; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x11870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKADIGAKNHJ_M_PLAYPRESENTATIONASYNC_D_U_17_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKADIGAKNHJ_M_PLAYPRESENTATIONASYNC_D_U_17_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKADIGAKNHJ_M_PLAYPRESENTATIONASYNC_D_U_17_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKADIGAKNHJ_M_PLAYPRESENTATIONASYNC_D_U_17_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17) == 0x48, "IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17 size mismatch");
static_assert(offsetof(IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17, cancellationToken) == 0x0, "IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17.cancellationToken offset mismatch");
static_assert(offsetof(IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17, u_u_7_u_wrap3) == 0x8, "IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17, u_u_t_u_builder) == 0x10, "IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17.u_u_t_u_builder offset mismatch");
static_assert(offsetof(IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17, u_u_u_u_1) == 0x20, "IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17.u_u_u_u_1 offset mismatch");
static_assert(offsetof(IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17, _previous_5_u_3) == 0x30, "IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17._previous_5_u_3 offset mismatch");
static_assert(offsetof(IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17, u_u_4_u_this) == 0x38, "IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17.u_u_4_u_this offset mismatch");
static_assert(offsetof(IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17, _index_5_u_2) == 0x40, "IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17._index_5_u_2 offset mismatch");
static_assert(offsetof(IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17, u_u_1_u_state) == 0x44, "IKADIGAKNHJ__m_PlayPresentationAsync_d_u_17.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
