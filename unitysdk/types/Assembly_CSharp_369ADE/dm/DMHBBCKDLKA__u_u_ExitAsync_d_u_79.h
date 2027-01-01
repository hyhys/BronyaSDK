#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define DMHBBCKDLKA_U_U_EXITASYNC_D_U_79_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E20)
#define DMHBBCKDLKA_U_U_EXITASYNC_D_U_79_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct DMHBBCKDLKA__u_u_ExitAsync_d_u_79_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87751u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField_gameTransNo = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x18u;
    static constexpr ::std::size_t kField_statistics = 0x28u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x48u;
    static constexpr ::std::size_t kField_generation = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x54u;
    static constexpr ::std::size_t kField_isInfinity = 0x58u;
    static constexpr ::std::size_t kField_levelID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1065E20u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHBBCKDLKA__u_u_ExitAsync_d_u_79_TypeDefinitionIndex = 87751u;
#pragma pack(push, 1)
struct DMHBBCKDLKA__u_u_ExitAsync_d_u_79 {
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x0
    ::System::String* gameTransNo; // 0x10
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x18
    ::MPAJNPPLKMP* statistics; // 0x28
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x30 (opaque: Cysharp.Threading.Tasks.UniTask<EBHKOMEILOJ>)
    ::DMHBBCKDLKA* u_u_4_u_this; // 0x48
    ::System::UInt32 generation; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x54
    ::System::Boolean isInfinity; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::UInt32 levelID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1065E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_U_U_EXITASYNC_D_U_79_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_U_U_EXITASYNC_D_U_79_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_U_U_EXITASYNC_D_U_79_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_U_U_EXITASYNC_D_U_79_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHBBCKDLKA__u_u_ExitAsync_d_u_79) == 0x60, "DMHBBCKDLKA__u_u_ExitAsync_d_u_79 size mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_ExitAsync_d_u_79, u_u_t_u_builder) == 0x0, "DMHBBCKDLKA__u_u_ExitAsync_d_u_79.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_ExitAsync_d_u_79, gameTransNo) == 0x10, "DMHBBCKDLKA__u_u_ExitAsync_d_u_79.gameTransNo offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_ExitAsync_d_u_79, u_u_u_u_2) == 0x18, "DMHBBCKDLKA__u_u_ExitAsync_d_u_79.u_u_u_u_2 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_ExitAsync_d_u_79, statistics) == 0x28, "DMHBBCKDLKA__u_u_ExitAsync_d_u_79.statistics offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_ExitAsync_d_u_79, u_u_u_u_1) == 0x30, "DMHBBCKDLKA__u_u_ExitAsync_d_u_79.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_ExitAsync_d_u_79, u_u_4_u_this) == 0x48, "DMHBBCKDLKA__u_u_ExitAsync_d_u_79.u_u_4_u_this offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_ExitAsync_d_u_79, generation) == 0x50, "DMHBBCKDLKA__u_u_ExitAsync_d_u_79.generation offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_ExitAsync_d_u_79, u_u_1_u_state) == 0x54, "DMHBBCKDLKA__u_u_ExitAsync_d_u_79.u_u_1_u_state offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_ExitAsync_d_u_79, isInfinity) == 0x58, "DMHBBCKDLKA__u_u_ExitAsync_d_u_79.isInfinity offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_ExitAsync_d_u_79, levelID) == 0x5C, "DMHBBCKDLKA__u_u_ExitAsync_d_u_79.levelID offset mismatch");
UNITYSDK_DIAG_POP
