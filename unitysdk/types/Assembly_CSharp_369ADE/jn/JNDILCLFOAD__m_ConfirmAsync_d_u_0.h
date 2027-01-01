#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define JNDILCLFOAD_M_CONFIRMASYNC_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x18B80)
#define JNDILCLFOAD_M_CONFIRMASYNC_D_U_0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct JNDILCLFOAD__m_ConfirmAsync_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85189u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__dialog_5_u_2 = 0x0u;
    static constexpr ::std::size_t kField__registration_5_u_3 = 0x8u;
    static constexpr ::std::size_t kField_cancellationToken = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x40u;
    static constexpr ::std::size_t kField_u_u_8_u_1 = 0x50u;
    static constexpr ::std::size_t kField_content = 0x58u;
    static constexpr ::std::size_t kField_title = 0x68u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x78u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x18B80u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNDILCLFOAD__m_ConfirmAsync_d_u_0_TypeDefinitionIndex = 85189u;
#pragma pack(push, 1)
struct JNDILCLFOAD__m_ConfirmAsync_d_u_0 {
    ::RPG::Client::ConfirmDialogContext* _dialog_5_u_2; // 0x0
    ::std::uint8_t _registration_5_u_3[0x18]; // 0x8 (opaque: System.Threading.CancellationTokenRegistration)
    ::System::Threading::CancellationToken cancellationToken; // 0x20
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x28 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Boolean>)
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x40 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::JNDILCLFOAD__u_u_c_u_DisplayClass0_0* u_u_8_u_1; // 0x50
    ::RPG::Client::TextID content; // 0x58
    ::RPG::Client::TextID title; // 0x68
    ::System::Int32 u_u_1_u_state; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x18B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDILCLFOAD_M_CONFIRMASYNC_D_U_0_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDILCLFOAD_M_CONFIRMASYNC_D_U_0_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDILCLFOAD_M_CONFIRMASYNC_D_U_0_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDILCLFOAD_M_CONFIRMASYNC_D_U_0_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNDILCLFOAD__m_ConfirmAsync_d_u_0) == 0x80, "JNDILCLFOAD__m_ConfirmAsync_d_u_0 size mismatch");
static_assert(offsetof(JNDILCLFOAD__m_ConfirmAsync_d_u_0, _dialog_5_u_2) == 0x0, "JNDILCLFOAD__m_ConfirmAsync_d_u_0._dialog_5_u_2 offset mismatch");
static_assert(offsetof(JNDILCLFOAD__m_ConfirmAsync_d_u_0, _registration_5_u_3) == 0x8, "JNDILCLFOAD__m_ConfirmAsync_d_u_0._registration_5_u_3 offset mismatch");
static_assert(offsetof(JNDILCLFOAD__m_ConfirmAsync_d_u_0, cancellationToken) == 0x20, "JNDILCLFOAD__m_ConfirmAsync_d_u_0.cancellationToken offset mismatch");
static_assert(offsetof(JNDILCLFOAD__m_ConfirmAsync_d_u_0, u_u_t_u_builder) == 0x28, "JNDILCLFOAD__m_ConfirmAsync_d_u_0.u_u_t_u_builder offset mismatch");
static_assert(offsetof(JNDILCLFOAD__m_ConfirmAsync_d_u_0, u_u_u_u_1) == 0x40, "JNDILCLFOAD__m_ConfirmAsync_d_u_0.u_u_u_u_1 offset mismatch");
static_assert(offsetof(JNDILCLFOAD__m_ConfirmAsync_d_u_0, u_u_8_u_1) == 0x50, "JNDILCLFOAD__m_ConfirmAsync_d_u_0.u_u_8_u_1 offset mismatch");
static_assert(offsetof(JNDILCLFOAD__m_ConfirmAsync_d_u_0, content) == 0x58, "JNDILCLFOAD__m_ConfirmAsync_d_u_0.content offset mismatch");
static_assert(offsetof(JNDILCLFOAD__m_ConfirmAsync_d_u_0, title) == 0x68, "JNDILCLFOAD__m_ConfirmAsync_d_u_0.title offset mismatch");
static_assert(offsetof(JNDILCLFOAD__m_ConfirmAsync_d_u_0, u_u_1_u_state) == 0x78, "JNDILCLFOAD__m_ConfirmAsync_d_u_0.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
