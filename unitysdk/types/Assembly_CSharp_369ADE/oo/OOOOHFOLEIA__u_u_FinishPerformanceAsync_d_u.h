#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"

#define OOOOHFOLEIA_U_U_FINISHPERFORMANCEASYNC_D_U_44_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x30720)
#define OOOOHFOLEIA_U_U_FINISHPERFORMANCEASYNC_D_U_44_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87810u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_groupID = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x34u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x30720u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44_TypeDefinitionIndex = 87810u;
#pragma pack(push, 1)
struct OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44 {
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<PPHGPJDEHDA>)
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x18
    ::OOOOHFOLEIA* u_u_4_u_this; // 0x28
    ::System::UInt32 groupID; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x30720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOOHFOLEIA_U_U_FINISHPERFORMANCEASYNC_D_U_44_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOOHFOLEIA_U_U_FINISHPERFORMANCEASYNC_D_U_44_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOOHFOLEIA_U_U_FINISHPERFORMANCEASYNC_D_U_44_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOOHFOLEIA_U_U_FINISHPERFORMANCEASYNC_D_U_44_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44) == 0x38, "OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44 size mismatch");
static_assert(offsetof(OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44, u_u_u_u_1) == 0x0, "OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44.u_u_u_u_1 offset mismatch");
static_assert(offsetof(OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44, u_u_t_u_builder) == 0x18, "OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44.u_u_t_u_builder offset mismatch");
static_assert(offsetof(OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44, u_u_4_u_this) == 0x28, "OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44.u_u_4_u_this offset mismatch");
static_assert(offsetof(OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44, groupID) == 0x30, "OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44.groupID offset mismatch");
static_assert(offsetof(OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44, u_u_1_u_state) == 0x34, "OOOOHFOLEIA__u_u_FinishPerformanceAsync_d_u_44.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
