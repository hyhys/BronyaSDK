#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BGEAIPLAPKC_M_INSTANTIATEASYNC_D_U_19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x19450)
#define BGEAIPLAPKC_M_INSTANTIATEASYNC_D_U_19_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct BGEAIPLAPKC__m_InstantiateAsync_d_u_19_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52088u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField__version_5_u_2 = 0x54u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x19450u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGEAIPLAPKC__m_InstantiateAsync_d_u_19_TypeDefinitionIndex = 52088u;
#pragma pack(push, 1)
struct BGEAIPLAPKC__m_InstantiateAsync_d_u_19 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<UnityEngine.Object>)
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x20
    ::std::uint8_t u_u_u_u_2[0x18]; // 0x30 (opaque: Cysharp.Threading.Tasks.UniTask<UnityEngine.Object>)
    ::BGEAIPLAPKC* u_u_4_u_this; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x50
    ::System::Int32 _version_5_u_2; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x19450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_M_INSTANTIATEASYNC_D_U_19_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_M_INSTANTIATEASYNC_D_U_19_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_M_INSTANTIATEASYNC_D_U_19_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_M_INSTANTIATEASYNC_D_U_19_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGEAIPLAPKC__m_InstantiateAsync_d_u_19) == 0x58, "BGEAIPLAPKC__m_InstantiateAsync_d_u_19 size mismatch");
static_assert(offsetof(BGEAIPLAPKC__m_InstantiateAsync_d_u_19, cancellationToken) == 0x0, "BGEAIPLAPKC__m_InstantiateAsync_d_u_19.cancellationToken offset mismatch");
static_assert(offsetof(BGEAIPLAPKC__m_InstantiateAsync_d_u_19, u_u_t_u_builder) == 0x8, "BGEAIPLAPKC__m_InstantiateAsync_d_u_19.u_u_t_u_builder offset mismatch");
static_assert(offsetof(BGEAIPLAPKC__m_InstantiateAsync_d_u_19, u_u_u_u_1) == 0x20, "BGEAIPLAPKC__m_InstantiateAsync_d_u_19.u_u_u_u_1 offset mismatch");
static_assert(offsetof(BGEAIPLAPKC__m_InstantiateAsync_d_u_19, u_u_u_u_2) == 0x30, "BGEAIPLAPKC__m_InstantiateAsync_d_u_19.u_u_u_u_2 offset mismatch");
static_assert(offsetof(BGEAIPLAPKC__m_InstantiateAsync_d_u_19, u_u_4_u_this) == 0x48, "BGEAIPLAPKC__m_InstantiateAsync_d_u_19.u_u_4_u_this offset mismatch");
static_assert(offsetof(BGEAIPLAPKC__m_InstantiateAsync_d_u_19, u_u_1_u_state) == 0x50, "BGEAIPLAPKC__m_InstantiateAsync_d_u_19.u_u_1_u_state offset mismatch");
static_assert(offsetof(BGEAIPLAPKC__m_InstantiateAsync_d_u_19, _version_5_u_2) == 0x54, "BGEAIPLAPKC__m_InstantiateAsync_d_u_19._version_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
