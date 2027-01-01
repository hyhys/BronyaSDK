#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define EIJCAJDLJEO_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306FB20)
#define EIJCAJDLJEO_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct EIJCAJDLJEO__m_ExecuteAsync_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81159u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_actionEntity = 0x18u;
    static constexpr ::std::size_t kField__character_5_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField__secondFace_5_u_4 = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::size_t kField__isFaceValueRandom_5_u_3 = 0x40u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x306FB20u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIJCAJDLJEO__m_ExecuteAsync_d_u_0_TypeDefinitionIndex = 81159u;
#pragma pack(push, 1)
struct EIJCAJDLJEO__m_ExecuteAsync_d_u_0 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::OKIBCDEFAAM* actionEntity; // 0x18
    ::OABONKPCGKA* _character_5_u_2; // 0x20
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x28
    ::System::Int32 _secondFace_5_u_4; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x3C
    ::System::Boolean _isFaceValueRandom_5_u_3; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x306FB20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJCAJDLJEO_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJCAJDLJEO_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJCAJDLJEO_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJCAJDLJEO_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIJCAJDLJEO__m_ExecuteAsync_d_u_0) == 0x48, "EIJCAJDLJEO__m_ExecuteAsync_d_u_0 size mismatch");
static_assert(offsetof(EIJCAJDLJEO__m_ExecuteAsync_d_u_0, cancellationToken) == 0x0, "EIJCAJDLJEO__m_ExecuteAsync_d_u_0.cancellationToken offset mismatch");
static_assert(offsetof(EIJCAJDLJEO__m_ExecuteAsync_d_u_0, u_u_u_u_1) == 0x8, "EIJCAJDLJEO__m_ExecuteAsync_d_u_0.u_u_u_u_1 offset mismatch");
static_assert(offsetof(EIJCAJDLJEO__m_ExecuteAsync_d_u_0, actionEntity) == 0x18, "EIJCAJDLJEO__m_ExecuteAsync_d_u_0.actionEntity offset mismatch");
static_assert(offsetof(EIJCAJDLJEO__m_ExecuteAsync_d_u_0, _character_5_u_2) == 0x20, "EIJCAJDLJEO__m_ExecuteAsync_d_u_0._character_5_u_2 offset mismatch");
static_assert(offsetof(EIJCAJDLJEO__m_ExecuteAsync_d_u_0, u_u_t_u_builder) == 0x28, "EIJCAJDLJEO__m_ExecuteAsync_d_u_0.u_u_t_u_builder offset mismatch");
static_assert(offsetof(EIJCAJDLJEO__m_ExecuteAsync_d_u_0, _secondFace_5_u_4) == 0x38, "EIJCAJDLJEO__m_ExecuteAsync_d_u_0._secondFace_5_u_4 offset mismatch");
static_assert(offsetof(EIJCAJDLJEO__m_ExecuteAsync_d_u_0, u_u_1_u_state) == 0x3C, "EIJCAJDLJEO__m_ExecuteAsync_d_u_0.u_u_1_u_state offset mismatch");
static_assert(offsetof(EIJCAJDLJEO__m_ExecuteAsync_d_u_0, _isFaceValueRandom_5_u_3) == 0x40, "EIJCAJDLJEO__m_ExecuteAsync_d_u_0._isFaceValueRandom_5_u_3 offset mismatch");
UNITYSDK_DIAG_POP
