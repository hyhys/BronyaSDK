#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NCDCKLHLECC_U_U_REDUCEPURIFIABLEBUFFSTACKSASYNC_D_U_7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27FC0)
#define NCDCKLHLECC_U_U_REDUCEPURIFIABLEBUFFSTACKSASYNC_D_U_7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80981u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__context_5_u_2 = 0x0u;
    static constexpr ::std::size_t kField_character = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x10u;
    static constexpr ::std::size_t kField__buffRuntimeIDs_5_u_3 = 0x20u;
    static constexpr ::std::size_t kField_cancellationToken = 0x28u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x30u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x40u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x50u;
    static constexpr ::std::size_t kField_reduceBuffStack = 0x68u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x6Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x27FC0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7_TypeDefinitionIndex = 80981u;
#pragma pack(push, 1)
struct NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7 {
    ::IDIOHPHCEGC* _context_5_u_2; // 0x0
    ::OKIBCDEFAAM* character; // 0x8
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x10 (opaque: Cysharp.Threading.Tasks.UniTask<System.Int32>)
    ::Il2CppList<::System::Int32>* _buffRuntimeIDs_5_u_3; // 0x20
    ::System::Threading::CancellationToken cancellationToken; // 0x28
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x30
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x40
    ::std::uint8_t u_u_7_u_wrap3[0x18]; // 0x50 (opaque: System.Collections.Generic.List<System.Int32>)
    ::System::Int32 reduceBuffStack; // 0x68
    ::System::Int32 u_u_1_u_state; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x27FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_U_U_REDUCEPURIFIABLEBUFFSTACKSASYNC_D_U_7_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_U_U_REDUCEPURIFIABLEBUFFSTACKSASYNC_D_U_7_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_U_U_REDUCEPURIFIABLEBUFFSTACKSASYNC_D_U_7_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_U_U_REDUCEPURIFIABLEBUFFSTACKSASYNC_D_U_7_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7) == 0x70, "NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7 size mismatch");
static_assert(offsetof(NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7, _context_5_u_2) == 0x0, "NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7._context_5_u_2 offset mismatch");
static_assert(offsetof(NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7, character) == 0x8, "NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7.character offset mismatch");
static_assert(offsetof(NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7, u_u_u_u_2) == 0x10, "NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7.u_u_u_u_2 offset mismatch");
static_assert(offsetof(NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7, _buffRuntimeIDs_5_u_3) == 0x20, "NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7._buffRuntimeIDs_5_u_3 offset mismatch");
static_assert(offsetof(NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7, cancellationToken) == 0x28, "NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7.cancellationToken offset mismatch");
static_assert(offsetof(NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7, u_u_u_u_1) == 0x30, "NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7.u_u_u_u_1 offset mismatch");
static_assert(offsetof(NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7, u_u_t_u_builder) == 0x40, "NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7.u_u_t_u_builder offset mismatch");
static_assert(offsetof(NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7, u_u_7_u_wrap3) == 0x50, "NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7, reduceBuffStack) == 0x68, "NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7.reduceBuffStack offset mismatch");
static_assert(offsetof(NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7, u_u_1_u_state) == 0x6C, "NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
