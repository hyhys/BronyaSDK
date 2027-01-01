#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define EIINIOMCNLI_M_CATCHUPASYNC_D_U_8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306FAD0)
#define EIINIOMCNLI_M_CATCHUPASYNC_D_U_8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct EIINIOMCNLI__m_CatchUpAsync_d_u_8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81027u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x40u;
    static constexpr ::std::size_t kField_historyRecords = 0x48u;
    static constexpr ::std::size_t kField_cancellationToken = 0x50u;
    static constexpr ::std::size_t kField__index_5_u_5 = 0x58u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x5Cu;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x60u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x64u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x306FAD0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIINIOMCNLI__m_CatchUpAsync_d_u_8_TypeDefinitionIndex = 81027u;
#pragma pack(push, 1)
struct EIINIOMCNLI__m_CatchUpAsync_d_u_8 {
    ::EIINIOMCNLI* u_u_4_u_this; // 0x0
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x18
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x28 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Int32>)
    ::Il2CppObject* u_u_7_u_wrap1; // 0x40
    ::Il2CppObject* historyRecords; // 0x48
    ::System::Threading::CancellationToken cancellationToken; // 0x50
    ::System::Int32 _index_5_u_5; // 0x58
    ::System::Int32 u_u_7_u_wrap2; // 0x5C
    ::System::Int32 u_u_7_u_wrap3; // 0x60
    ::System::Int32 u_u_1_u_state; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x306FAD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_M_CATCHUPASYNC_D_U_8_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_M_CATCHUPASYNC_D_U_8_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_M_CATCHUPASYNC_D_U_8_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_M_CATCHUPASYNC_D_U_8_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIINIOMCNLI__m_CatchUpAsync_d_u_8) == 0x68, "EIINIOMCNLI__m_CatchUpAsync_d_u_8 size mismatch");
static_assert(offsetof(EIINIOMCNLI__m_CatchUpAsync_d_u_8, u_u_4_u_this) == 0x0, "EIINIOMCNLI__m_CatchUpAsync_d_u_8.u_u_4_u_this offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_CatchUpAsync_d_u_8, u_u_u_u_2) == 0x8, "EIINIOMCNLI__m_CatchUpAsync_d_u_8.u_u_u_u_2 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_CatchUpAsync_d_u_8, u_u_u_u_1) == 0x18, "EIINIOMCNLI__m_CatchUpAsync_d_u_8.u_u_u_u_1 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_CatchUpAsync_d_u_8, u_u_t_u_builder) == 0x28, "EIINIOMCNLI__m_CatchUpAsync_d_u_8.u_u_t_u_builder offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_CatchUpAsync_d_u_8, u_u_7_u_wrap1) == 0x40, "EIINIOMCNLI__m_CatchUpAsync_d_u_8.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_CatchUpAsync_d_u_8, historyRecords) == 0x48, "EIINIOMCNLI__m_CatchUpAsync_d_u_8.historyRecords offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_CatchUpAsync_d_u_8, cancellationToken) == 0x50, "EIINIOMCNLI__m_CatchUpAsync_d_u_8.cancellationToken offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_CatchUpAsync_d_u_8, _index_5_u_5) == 0x58, "EIINIOMCNLI__m_CatchUpAsync_d_u_8._index_5_u_5 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_CatchUpAsync_d_u_8, u_u_7_u_wrap2) == 0x5C, "EIINIOMCNLI__m_CatchUpAsync_d_u_8.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_CatchUpAsync_d_u_8, u_u_7_u_wrap3) == 0x60, "EIINIOMCNLI__m_CatchUpAsync_d_u_8.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_CatchUpAsync_d_u_8, u_u_1_u_state) == 0x64, "EIINIOMCNLI__m_CatchUpAsync_d_u_8.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
