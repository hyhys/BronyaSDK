#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftRotationType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_CTOR_OFFSET UNITYSDK_OFFSET(0x1E50FC20)
#define CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E510240)
#define CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E510380)
#define CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x1E510280)
#define CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_VECTOR2INT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E5108B0)
#define CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E5108C0)
#define CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E510910)
#define CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_VECTOR2INT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E510940)
#define CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E5109C0)

namespace offsets {
struct CHGHIALKMFM__m_RotatedShape_d_u_36_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43428u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x20u;
    static constexpr ::std::size_t kField_u_u_3_u_rotation = 0x24u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x28u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x2Cu;
    static constexpr ::std::size_t kField_rotation = 0x34u;
    static constexpr ::std::size_t kField__originalSize_5_u_2 = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E50FC20u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E510240u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E510380u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x1E510280u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current = 0x1E5108B0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E5108C0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E510910u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator = 0x1E510940u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E5109C0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHGHIALKMFM__m_RotatedShape_d_u_36_TypeDefinitionIndex = 43428u;
#pragma pack(push, 1)
class CHGHIALKMFM__m_RotatedShape_d_u_36 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_7_u_wrap2; // 0x10
    ::CHGHIALKMFM* u_u_4_u_this; // 0x18
    ::System::Int32 u_u_1_u_state; // 0x20
    ::RPG::Client::MechCraft::MechCraftRotationType u_u_3_u_rotation; // 0x24
    ::System::Int32 u_u_l_u_initialThreadId; // 0x28
    ::UnityEngine::Vector2Int u_u_2_u_current; // 0x2C
    ::RPG::Client::MechCraft::MechCraftRotationType rotation; // 0x34
    ::UnityEngine::Vector2Int _originalSize_5_u_2; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E50FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E510240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E510380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x1E510280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E5108B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<UnityEngine.Vector2Int>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current; };
    ::UnityEngine::Vector2Int System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_VECTOR2INT_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_VECTOR2INT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2Int CallVirtual_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2Int>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E5108C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E510910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E510940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<UnityEngine.Vector2Int>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_VECTOR2INT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_VECTOR2INT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E5109C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_M_ROTATEDSHAPE_D_U_36_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHGHIALKMFM__m_RotatedShape_d_u_36) == 0x40, "CHGHIALKMFM__m_RotatedShape_d_u_36 size mismatch");
static_assert(offsetof(CHGHIALKMFM__m_RotatedShape_d_u_36, u_u_7_u_wrap2) == 0x10, "CHGHIALKMFM__m_RotatedShape_d_u_36.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(CHGHIALKMFM__m_RotatedShape_d_u_36, u_u_4_u_this) == 0x18, "CHGHIALKMFM__m_RotatedShape_d_u_36.u_u_4_u_this offset mismatch");
static_assert(offsetof(CHGHIALKMFM__m_RotatedShape_d_u_36, u_u_1_u_state) == 0x20, "CHGHIALKMFM__m_RotatedShape_d_u_36.u_u_1_u_state offset mismatch");
static_assert(offsetof(CHGHIALKMFM__m_RotatedShape_d_u_36, u_u_3_u_rotation) == 0x24, "CHGHIALKMFM__m_RotatedShape_d_u_36.u_u_3_u_rotation offset mismatch");
static_assert(offsetof(CHGHIALKMFM__m_RotatedShape_d_u_36, u_u_l_u_initialThreadId) == 0x28, "CHGHIALKMFM__m_RotatedShape_d_u_36.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(CHGHIALKMFM__m_RotatedShape_d_u_36, u_u_2_u_current) == 0x2C, "CHGHIALKMFM__m_RotatedShape_d_u_36.u_u_2_u_current offset mismatch");
static_assert(offsetof(CHGHIALKMFM__m_RotatedShape_d_u_36, rotation) == 0x34, "CHGHIALKMFM__m_RotatedShape_d_u_36.rotation offset mismatch");
static_assert(offsetof(CHGHIALKMFM__m_RotatedShape_d_u_36, _originalSize_5_u_2) == 0x38, "CHGHIALKMFM__m_RotatedShape_d_u_36._originalSize_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
