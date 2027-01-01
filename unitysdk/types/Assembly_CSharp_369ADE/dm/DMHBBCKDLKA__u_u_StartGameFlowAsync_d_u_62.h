#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMHBBCKDLKA_U_U_STARTGAMEFLOWASYNC_D_U_62_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E90)
#define DMHBBCKDLKA_U_U_STARTGAMEFLOWASYNC_D_U_62_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87758u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField__prepare_5_u_4 = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x28u;
    static constexpr ::std::size_t kField_u_u_8_u_1 = 0x40u;
    static constexpr ::std::size_t kField_context = 0x48u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x60u;
    static constexpr ::std::size_t kField_loadingSucceeded = 0x64u;
    static constexpr ::std::size_t kField__useSavedBossLineup_5_u_3 = 0x65u;
    static constexpr ::std::size_t kField__levelID_5_u_2 = 0x68u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1065E90u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62_TypeDefinitionIndex = 87758u;
#pragma pack(push, 1)
struct DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62 {
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.ActivityBangboo.BangbooGameStartResult>)
    ::DMHBBCKDLKA* u_u_4_u_this; // 0x18
    ::MAOBJJGOCJB* _prepare_5_u_4; // 0x20
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x28 (opaque: Cysharp.Threading.Tasks.UniTask<ENDIJMNBDHP>)
    ::DMHBBCKDLKA__u_u_c_u_DisplayClass62_0* u_u_8_u_1; // 0x40
    ::HNLDEPMOCKE* context; // 0x48
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x50 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.ActivityBangboo.BangbooGameStartResult>)
    ::System::Int32 u_u_1_u_state; // 0x60
    ::System::Boolean loadingSucceeded; // 0x64
    ::System::Boolean _useSavedBossLineup_5_u_3; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::System::UInt32 _levelID_5_u_2; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1065E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_U_U_STARTGAMEFLOWASYNC_D_U_62_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_U_U_STARTGAMEFLOWASYNC_D_U_62_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_U_U_STARTGAMEFLOWASYNC_D_U_62_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_U_U_STARTGAMEFLOWASYNC_D_U_62_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62) == 0x70, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62 size mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62, u_u_t_u_builder) == 0x0, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62, u_u_4_u_this) == 0x18, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62.u_u_4_u_this offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62, _prepare_5_u_4) == 0x20, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62._prepare_5_u_4 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62, u_u_u_u_1) == 0x28, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62, u_u_8_u_1) == 0x40, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62.u_u_8_u_1 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62, context) == 0x48, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62.context offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62, u_u_u_u_2) == 0x50, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62.u_u_u_u_2 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62, u_u_1_u_state) == 0x60, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62.u_u_1_u_state offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62, loadingSucceeded) == 0x64, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62.loadingSucceeded offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62, _useSavedBossLineup_5_u_3) == 0x65, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62._useSavedBossLineup_5_u_3 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62, _levelID_5_u_2) == 0x68, "DMHBBCKDLKA__u_u_StartGameFlowAsync_d_u_62._levelID_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
