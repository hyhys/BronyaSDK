#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMHBBCKDLKA_M_STARTGAMEWITHRESULTASYNC_D_U_55_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065DF0)
#define DMHBBCKDLKA_M_STARTGAMEWITHRESULTASYNC_D_U_55_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87748u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x30u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x40u;
    static constexpr ::std::size_t kField__entryLoadingSession_5_u_3 = 0x48u;
    static constexpr ::std::size_t kField__context_5_u_2 = 0x50u;
    static constexpr ::std::size_t kField_levelID = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x5Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1065DF0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55_TypeDefinitionIndex = 87748u;
#pragma pack(push, 1)
struct DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55 {
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.ActivityBangboo.BangbooGameStartResult>)
    ::DMHBBCKDLKA* u_u_4_u_this; // 0x10
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x18 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.ActivityBangboo.BangbooGameStartResult>)
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x30 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::HNLDEPMOCKE* u_u_7_u_wrap3; // 0x40
    ::LDBHNMCGCHE* _entryLoadingSession_5_u_3; // 0x48
    ::HNLDEPMOCKE* _context_5_u_2; // 0x50
    ::System::UInt32 levelID; // 0x58
    ::System::Int32 u_u_1_u_state; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1065DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_M_STARTGAMEWITHRESULTASYNC_D_U_55_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_M_STARTGAMEWITHRESULTASYNC_D_U_55_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_M_STARTGAMEWITHRESULTASYNC_D_U_55_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_M_STARTGAMEWITHRESULTASYNC_D_U_55_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55) == 0x60, "DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55 size mismatch");
static_assert(offsetof(DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55, u_u_u_u_2) == 0x0, "DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55.u_u_u_u_2 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55, u_u_4_u_this) == 0x10, "DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55.u_u_4_u_this offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55, u_u_t_u_builder) == 0x18, "DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55, u_u_u_u_1) == 0x30, "DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55, u_u_7_u_wrap3) == 0x40, "DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55, _entryLoadingSession_5_u_3) == 0x48, "DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55._entryLoadingSession_5_u_3 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55, _context_5_u_2) == 0x50, "DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55._context_5_u_2 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55, levelID) == 0x58, "DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55.levelID offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55, u_u_1_u_state) == 0x5C, "DMHBBCKDLKA__m_StartGameWithResultAsync_d_u_55.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
