#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_CTOR_OFFSET UNITYSDK_OFFSET(0x17464D50)
#define GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17465780)
#define GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x174657B0)
#define GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17466570)
#define GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17466580)
#define GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x174665D0)

namespace offsets {
struct GEJLCOJMPOE__m_ActiveLauncherView_d_u_10_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83180u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_waitSecond = 0x10u;
    static constexpr ::std::size_t kField__monoEffectManager_5_u_10 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField__curDetectInfo_5_u_2 = 0x28u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x30u;
    static constexpr ::std::size_t kField__lastChess_5_u_3 = 0x38u;
    static constexpr ::std::size_t kField_chessDetectInfos = 0x40u;
    static constexpr ::std::size_t kField__chess_5_u_4 = 0x48u;
    static constexpr ::std::size_t kField__j_5_u_7 = 0x50u;
    static constexpr ::std::size_t kField__chessPosition_5_u_9 = 0x54u;
    static constexpr ::std::size_t kField__lastChessPosition_5_u_8 = 0x60u;
    static constexpr ::std::size_t kField__i_5_u_6 = 0x6Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x70u;
    static constexpr ::std::size_t kField__lastDirection_5_u_5 = 0x74u;
    static constexpr ::std::size_t kField_result = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17464D50u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x17465780u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x174657B0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x17466570u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x17466580u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x174665D0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEJLCOJMPOE__m_ActiveLauncherView_d_u_10_TypeDefinitionIndex = 83180u;
#pragma pack(push, 1)
class GEJLCOJMPOE__m_ActiveLauncherView_d_u_10 : public ::Il2CppObject {
public:
    ::UnityEngine::WaitForSeconds* waitSecond; // 0x10
    ::RPG::Client::MonoEffectManager* _monoEffectManager_5_u_10; // 0x18
    ::GEJLCOJMPOE* u_u_4_u_this; // 0x20
    ::PAIJKCEOIJP* _curDetectInfo_5_u_2; // 0x28
    ::Il2CppObject* u_u_2_u_current; // 0x30
    ::RPG::Client::Prop::DestroyRootPuzzleChess* _lastChess_5_u_3; // 0x38
    ::Il2CppList<::Il2CppList<::PAIJKCEOIJP*>*>* chessDetectInfos; // 0x40
    ::RPG::Client::Prop::DestroyRootPuzzleChess* _chess_5_u_4; // 0x48
    ::System::Int32 _j_5_u_7; // 0x50
    ::UnityEngine::Vector3 _chessPosition_5_u_9; // 0x54
    ::UnityEngine::Vector3 _lastChessPosition_5_u_8; // 0x60
    ::System::Int32 _i_5_u_6; // 0x6C
    ::System::Int32 u_u_1_u_state; // 0x70
    ::UnityEngine::Vector3 _lastDirection_5_u_5; // 0x74
    ::System::Boolean result; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17464D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x17465780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x174657B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x17466570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x17466580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x174665D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_ACTIVELAUNCHERVIEW_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10) == 0x88, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10 size mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, waitSecond) == 0x10, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10.waitSecond offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, _monoEffectManager_5_u_10) == 0x18, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10._monoEffectManager_5_u_10 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, u_u_4_u_this) == 0x20, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10.u_u_4_u_this offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, _curDetectInfo_5_u_2) == 0x28, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10._curDetectInfo_5_u_2 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, u_u_2_u_current) == 0x30, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10.u_u_2_u_current offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, _lastChess_5_u_3) == 0x38, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10._lastChess_5_u_3 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, chessDetectInfos) == 0x40, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10.chessDetectInfos offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, _chess_5_u_4) == 0x48, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10._chess_5_u_4 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, _j_5_u_7) == 0x50, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10._j_5_u_7 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, _chessPosition_5_u_9) == 0x54, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10._chessPosition_5_u_9 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, _lastChessPosition_5_u_8) == 0x60, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10._lastChessPosition_5_u_8 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, _i_5_u_6) == 0x6C, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10._i_5_u_6 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, u_u_1_u_state) == 0x70, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10.u_u_1_u_state offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, _lastDirection_5_u_5) == 0x74, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10._lastDirection_5_u_5 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_ActiveLauncherView_d_u_10, result) == 0x80, "GEJLCOJMPOE__m_ActiveLauncherView_d_u_10.result offset mismatch");
UNITYSDK_DIAG_POP
