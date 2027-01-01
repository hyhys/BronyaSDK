#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define ILLGJKLMADF_M_ADDBUFFASYNC_D_U_9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E20)
#define ILLGJKLMADF_M_ADDBUFFASYNC_D_U_9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct ILLGJKLMADF__m_AddBuffAsync_d_u_9_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80959u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_component = 0x30u;
    static constexpr ::std::size_t kField_buffConfigID = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::size_t kField_amount = 0x40u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x11E20u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILLGJKLMADF__m_AddBuffAsync_d_u_9_TypeDefinitionIndex = 80959u;
#pragma pack(push, 1)
struct ILLGJKLMADF__m_AddBuffAsync_d_u_9 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<System.Int32>)
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x18 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Int32>)
    ::HBEGPBBCBDL* component; // 0x30
    ::System::UInt32 buffConfigID; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x3C
    ::System::Int32 amount; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x11E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLGJKLMADF_M_ADDBUFFASYNC_D_U_9_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLGJKLMADF_M_ADDBUFFASYNC_D_U_9_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLGJKLMADF_M_ADDBUFFASYNC_D_U_9_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLGJKLMADF_M_ADDBUFFASYNC_D_U_9_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILLGJKLMADF__m_AddBuffAsync_d_u_9) == 0x48, "ILLGJKLMADF__m_AddBuffAsync_d_u_9 size mismatch");
static_assert(offsetof(ILLGJKLMADF__m_AddBuffAsync_d_u_9, cancellationToken) == 0x0, "ILLGJKLMADF__m_AddBuffAsync_d_u_9.cancellationToken offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_AddBuffAsync_d_u_9, u_u_u_u_1) == 0x8, "ILLGJKLMADF__m_AddBuffAsync_d_u_9.u_u_u_u_1 offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_AddBuffAsync_d_u_9, u_u_t_u_builder) == 0x18, "ILLGJKLMADF__m_AddBuffAsync_d_u_9.u_u_t_u_builder offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_AddBuffAsync_d_u_9, component) == 0x30, "ILLGJKLMADF__m_AddBuffAsync_d_u_9.component offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_AddBuffAsync_d_u_9, buffConfigID) == 0x38, "ILLGJKLMADF__m_AddBuffAsync_d_u_9.buffConfigID offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_AddBuffAsync_d_u_9, u_u_1_u_state) == 0x3C, "ILLGJKLMADF__m_AddBuffAsync_d_u_9.u_u_1_u_state offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_AddBuffAsync_d_u_9, amount) == 0x40, "ILLGJKLMADF__m_AddBuffAsync_d_u_9.amount offset mismatch");
UNITYSDK_DIAG_POP
