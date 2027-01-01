#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define LMEHBDDOPDA_M_DECAYSTACKASYNC_D_U_1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x22210)
#define LMEHBDDOPDA_M_DECAYSTACKASYNC_D_U_1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct LMEHBDDOPDA__m_DecayStackAsync_d_u_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80957u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_component = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField__services_5_u_3 = 0x30u;
    static constexpr ::std::size_t kField_cancellationToken = 0x38u;
    static constexpr ::std::size_t kField__buff_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField__previous_5_u_4 = 0x48u;
    static constexpr ::std::size_t kField__newStack_5_u_5 = 0x4Cu;
    static constexpr ::std::size_t kField__diceOwnerRuntimeID_5_u_8 = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x54u;
    static constexpr ::std::size_t kField__capturedBuffRuntimeID_5_u_7 = 0x58u;
    static constexpr ::std::size_t kField__characterRuntimeID_5_u_6 = 0x5Cu;
    static constexpr ::std::size_t kField_stackDelta = 0x60u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x22210u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMEHBDDOPDA__m_DecayStackAsync_d_u_1_TypeDefinitionIndex = 80957u;
#pragma pack(push, 1)
struct LMEHBDDOPDA__m_DecayStackAsync_d_u_1 {
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x0
    ::EFONKDJNBGA* component; // 0x10
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x18 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Int32>)
    ::IMPIEEHBDPL* _services_5_u_3; // 0x30
    ::System::Threading::CancellationToken cancellationToken; // 0x38
    ::OKIBCDEFAAM* _buff_5_u_2; // 0x40
    ::System::Int32 _previous_5_u_4; // 0x48
    ::System::Int32 _newStack_5_u_5; // 0x4C
    ::System::Int32 _diceOwnerRuntimeID_5_u_8; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x54
    ::System::Int32 _capturedBuffRuntimeID_5_u_7; // 0x58
    ::System::Int32 _characterRuntimeID_5_u_6; // 0x5C
    ::System::Int32 stackDelta; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x22210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEHBDDOPDA_M_DECAYSTACKASYNC_D_U_1_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEHBDDOPDA_M_DECAYSTACKASYNC_D_U_1_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEHBDDOPDA_M_DECAYSTACKASYNC_D_U_1_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEHBDDOPDA_M_DECAYSTACKASYNC_D_U_1_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1) == 0x68, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1 size mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, u_u_u_u_1) == 0x0, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1.u_u_u_u_1 offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, component) == 0x10, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1.component offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, u_u_t_u_builder) == 0x18, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1.u_u_t_u_builder offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, _services_5_u_3) == 0x30, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1._services_5_u_3 offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, cancellationToken) == 0x38, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1.cancellationToken offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, _buff_5_u_2) == 0x40, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1._buff_5_u_2 offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, _previous_5_u_4) == 0x48, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1._previous_5_u_4 offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, _newStack_5_u_5) == 0x4C, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1._newStack_5_u_5 offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, _diceOwnerRuntimeID_5_u_8) == 0x50, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1._diceOwnerRuntimeID_5_u_8 offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, u_u_1_u_state) == 0x54, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1.u_u_1_u_state offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, _capturedBuffRuntimeID_5_u_7) == 0x58, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1._capturedBuffRuntimeID_5_u_7 offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, _characterRuntimeID_5_u_6) == 0x5C, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1._characterRuntimeID_5_u_6 offset mismatch");
static_assert(offsetof(LMEHBDDOPDA__m_DecayStackAsync_d_u_1, stackDelta) == 0x60, "LMEHBDDOPDA__m_DecayStackAsync_d_u_1.stackDelta offset mismatch");
UNITYSDK_DIAG_POP
