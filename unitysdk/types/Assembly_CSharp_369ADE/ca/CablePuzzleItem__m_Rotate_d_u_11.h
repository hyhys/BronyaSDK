#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_CTOR_OFFSET UNITYSDK_OFFSET(0xF094E70)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF095E40)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF095E50)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF0963D0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xF0963E0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF096430)

namespace RPG::Client::Prop {
namespace offsets {
struct CablePuzzleItem__m_Rotate_d_u_11_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83249u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField__ownerBoard_5_u_6 = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x20u;
    static constexpr ::std::size_t kField__targetRotation_5_u_2 = 0x28u;
    static constexpr ::std::size_t kField__currentDeltaAngle_5_u_5 = 0x38u;
    static constexpr ::std::size_t kField__deltaAngle_5_u_4 = 0x3Cu;
    static constexpr ::std::size_t kField__currentRotation_5_u_3 = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF094E70u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xF095E40u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF095E50u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xF0963D0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xF0963E0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xF096430u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CablePuzzleItem__m_Rotate_d_u_11_TypeDefinitionIndex = 83249u;
#pragma pack(push, 1)
class CablePuzzleItem__m_Rotate_d_u_11 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::CablePuzzleItem* u_u_4_u_this; // 0x10
    ::RPG::Client::Prop::CablePuzzleBoard* _ownerBoard_5_u_6; // 0x18
    ::Il2CppObject* u_u_2_u_current; // 0x20
    ::UnityEngine::Quaternion _targetRotation_5_u_2; // 0x28
    ::System::Single _currentDeltaAngle_5_u_5; // 0x38
    ::System::Single _deltaAngle_5_u_4; // 0x3C
    ::UnityEngine::Quaternion _currentRotation_5_u_3; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF094E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xF095E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF095E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xF0963D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xF0963E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xF096430u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_M_ROTATE_D_U_11_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CablePuzzleItem__m_Rotate_d_u_11) == 0x58, "CablePuzzleItem__m_Rotate_d_u_11 size mismatch");
static_assert(offsetof(CablePuzzleItem__m_Rotate_d_u_11, u_u_4_u_this) == 0x10, "CablePuzzleItem__m_Rotate_d_u_11.u_u_4_u_this offset mismatch");
static_assert(offsetof(CablePuzzleItem__m_Rotate_d_u_11, _ownerBoard_5_u_6) == 0x18, "CablePuzzleItem__m_Rotate_d_u_11._ownerBoard_5_u_6 offset mismatch");
static_assert(offsetof(CablePuzzleItem__m_Rotate_d_u_11, u_u_2_u_current) == 0x20, "CablePuzzleItem__m_Rotate_d_u_11.u_u_2_u_current offset mismatch");
static_assert(offsetof(CablePuzzleItem__m_Rotate_d_u_11, _targetRotation_5_u_2) == 0x28, "CablePuzzleItem__m_Rotate_d_u_11._targetRotation_5_u_2 offset mismatch");
static_assert(offsetof(CablePuzzleItem__m_Rotate_d_u_11, _currentDeltaAngle_5_u_5) == 0x38, "CablePuzzleItem__m_Rotate_d_u_11._currentDeltaAngle_5_u_5 offset mismatch");
static_assert(offsetof(CablePuzzleItem__m_Rotate_d_u_11, _deltaAngle_5_u_4) == 0x3C, "CablePuzzleItem__m_Rotate_d_u_11._deltaAngle_5_u_4 offset mismatch");
static_assert(offsetof(CablePuzzleItem__m_Rotate_d_u_11, _currentRotation_5_u_3) == 0x40, "CablePuzzleItem__m_Rotate_d_u_11._currentRotation_5_u_3 offset mismatch");
static_assert(offsetof(CablePuzzleItem__m_Rotate_d_u_11, u_u_1_u_state) == 0x50, "CablePuzzleItem__m_Rotate_d_u_11.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
