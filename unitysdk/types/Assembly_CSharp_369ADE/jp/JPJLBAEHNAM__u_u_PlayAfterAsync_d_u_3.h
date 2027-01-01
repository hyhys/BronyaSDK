#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define JPJLBAEHNAM_U_U_PLAYAFTERASYNC_D_U_3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x192B0)
#define JPJLBAEHNAM_U_U_PLAYAFTERASYNC_D_U_3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86328u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_playEntry = 0x28u;
    static constexpr ::std::size_t kField_completion = 0x30u;
    static constexpr ::std::size_t kField_previous = 0x38u;
    static constexpr ::std::size_t kField_generation = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x192B0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3_TypeDefinitionIndex = 86328u;
#pragma pack(push, 1)
struct JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3 {
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x0
    ::JPJLBAEHNAM* u_u_4_u_this; // 0x10
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x18
    ::Il2CppObject* playEntry; // 0x28
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* completion; // 0x30
    ::Cysharp::Threading::Tasks::UniTask previous; // 0x38
    ::System::Int32 generation; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x192B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPJLBAEHNAM_U_U_PLAYAFTERASYNC_D_U_3_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPJLBAEHNAM_U_U_PLAYAFTERASYNC_D_U_3_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPJLBAEHNAM_U_U_PLAYAFTERASYNC_D_U_3_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPJLBAEHNAM_U_U_PLAYAFTERASYNC_D_U_3_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3) == 0x50, "JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3 size mismatch");
static_assert(offsetof(JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3, u_u_u_u_1) == 0x0, "JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3.u_u_u_u_1 offset mismatch");
static_assert(offsetof(JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3, u_u_4_u_this) == 0x10, "JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3.u_u_4_u_this offset mismatch");
static_assert(offsetof(JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3, u_u_t_u_builder) == 0x18, "JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3.u_u_t_u_builder offset mismatch");
static_assert(offsetof(JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3, playEntry) == 0x28, "JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3.playEntry offset mismatch");
static_assert(offsetof(JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3, completion) == 0x30, "JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3.completion offset mismatch");
static_assert(offsetof(JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3, previous) == 0x38, "JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3.previous offset mismatch");
static_assert(offsetof(JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3, generation) == 0x48, "JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3.generation offset mismatch");
static_assert(offsetof(JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3, u_u_1_u_state) == 0x4C, "JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
