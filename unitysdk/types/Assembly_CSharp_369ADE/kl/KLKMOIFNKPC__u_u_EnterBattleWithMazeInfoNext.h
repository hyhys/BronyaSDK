#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_CTOR_OFFSET UNITYSDK_OFFSET(0xC47B980)
#define KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC47BAD0)
#define KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC47BAE0)
#define KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC47C310)
#define KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC47C320)
#define KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC47C370)

namespace offsets {
struct KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63748u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_8_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC47B980u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xC47BAD0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xC47BAE0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current = 0xC47C310u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xC47C320u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xC47C370u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8_TypeDefinitionIndex = 63748u;
#pragma pack(push, 1)
class KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8 : public ::Il2CppObject {
public:
    ::NNDAJDLAHNC* u_u_2_u_current; // 0x10
    ::KLKMOIFNKPC__u_u_c_u_DisplayClass8_0* u_u_8_u_1; // 0x18
    ::KLKMOIFNKPC* u_u_4_u_this; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC47B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xC47BAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xC47BAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current = ::NNDAJDLAHNC* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current { static constexpr ::std::uintptr_t rva = 0xC47C310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Work.IAsyncWorkStepResult>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current; };
    ::NNDAJDLAHNC* System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNDAJDLAHNC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NNDAJDLAHNC* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult_u_get_Current() {
        return ::unitysdk::invoke_virtual<::NNDAJDLAHNC*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xC47C320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xC47C370u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_U_U_ENTERBATTLEWITHMAZEINFONEXTFRAME_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8) == 0x30, "KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8 size mismatch");
static_assert(offsetof(KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8, u_u_2_u_current) == 0x10, "KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8.u_u_2_u_current offset mismatch");
static_assert(offsetof(KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8, u_u_8_u_1) == 0x18, "KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8.u_u_8_u_1 offset mismatch");
static_assert(offsetof(KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8, u_u_4_u_this) == 0x20, "KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8.u_u_4_u_this offset mismatch");
static_assert(offsetof(KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8, u_u_1_u_state) == 0x28, "KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
