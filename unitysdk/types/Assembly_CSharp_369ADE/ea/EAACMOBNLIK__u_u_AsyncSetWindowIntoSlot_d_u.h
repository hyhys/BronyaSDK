#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_CTOR_OFFSET UNITYSDK_OFFSET(0x144FFC60)
#define EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x145003D0)
#define EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x145003F0)
#define EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14500D50)
#define EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14500D60)
#define EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14500DB0)

namespace offsets {
struct EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80486u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField__windowControllerEntity_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField__window_5_u_4 = 0x20u;
    static constexpr ::std::size_t kField__slot_5_u_5 = 0x28u;
    static constexpr ::std::size_t kField__state_5_u_3 = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField__duration_5_u_8 = 0x40u;
    static constexpr ::std::size_t kField__curDistance_5_u_10 = 0x44u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::size_t kField_slotIndex = 0x4Cu;
    static constexpr ::std::size_t kField_windowIndex = 0x50u;
    static constexpr ::std::size_t kField__distance_5_u_7 = 0x54u;
    static constexpr ::std::size_t kField__targetPos_5_u_6 = 0x58u;
    static constexpr ::std::size_t kField__curPos_5_u_9 = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144FFC60u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x145003D0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x145003F0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x14500D50u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x14500D60u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x14500DB0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21_TypeDefinitionIndex = 80486u;
#pragma pack(push, 1)
class EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_2_u_current; // 0x10
    ::HIOEAKHGILF* _windowControllerEntity_5_u_2; // 0x18
    ::HIOEAKHGILF* _window_5_u_4; // 0x20
    ::HIOEAKHGILF* _slot_5_u_5; // 0x28
    ::MHINANAPELB* _state_5_u_3; // 0x30
    ::EAACMOBNLIK* u_u_4_u_this; // 0x38
    ::System::Single _duration_5_u_8; // 0x40
    ::System::Single _curDistance_5_u_10; // 0x44
    ::System::Int32 u_u_1_u_state; // 0x48
    ::System::Int32 slotIndex; // 0x4C
    ::System::Int32 windowIndex; // 0x50
    ::System::Single _distance_5_u_7; // 0x54
    ::UnityEngine::Vector3 _targetPos_5_u_6; // 0x58
    ::UnityEngine::Vector3 _curPos_5_u_9; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144FFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x145003D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x145003F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x14500D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x14500D60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x14500DB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAACMOBNLIK_U_U_ASYNCSETWINDOWINTOSLOT_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21) == 0x70, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21 size mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, u_u_2_u_current) == 0x10, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21.u_u_2_u_current offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, _windowControllerEntity_5_u_2) == 0x18, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21._windowControllerEntity_5_u_2 offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, _window_5_u_4) == 0x20, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21._window_5_u_4 offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, _slot_5_u_5) == 0x28, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21._slot_5_u_5 offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, _state_5_u_3) == 0x30, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21._state_5_u_3 offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, u_u_4_u_this) == 0x38, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21.u_u_4_u_this offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, _duration_5_u_8) == 0x40, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21._duration_5_u_8 offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, _curDistance_5_u_10) == 0x44, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21._curDistance_5_u_10 offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, u_u_1_u_state) == 0x48, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21.u_u_1_u_state offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, slotIndex) == 0x4C, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21.slotIndex offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, windowIndex) == 0x50, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21.windowIndex offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, _distance_5_u_7) == 0x54, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21._distance_5_u_7 offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, _targetPos_5_u_6) == 0x58, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21._targetPos_5_u_6 offset mismatch");
static_assert(offsetof(EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21, _curPos_5_u_9) == 0x64, "EAACMOBNLIK__u_u_AsyncSetWindowIntoSlot_d_u_21._curPos_5_u_9 offset mismatch");
UNITYSDK_DIAG_POP
