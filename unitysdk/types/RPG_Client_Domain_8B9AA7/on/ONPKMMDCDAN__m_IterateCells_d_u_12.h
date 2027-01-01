#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/on/ONPKMMDCDAN.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define ONPKMMDCDAN_M_ITERATECELLS_D_U_12_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5401F0)
#define ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E540460)
#define ONPKMMDCDAN_M_ITERATECELLS_D_U_12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E540470)
#define ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_VECTOR2INT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E5405C0)
#define ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E5405D0)
#define ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E540620)
#define ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_VECTOR2INT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E540650)
#define ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E5406D0)

namespace offsets {
struct ONPKMMDCDAN__m_IterateCells_d_u_12_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43442u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__x_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField_boardSize = 0x14u;
    static constexpr ::std::size_t kField_u_u_3_u_boardSize = 0x1Cu;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x24u;
    static constexpr ::std::size_t kField__y_5_u_3 = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x2Cu;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x30u;
    static constexpr ::std::size_t kField_u_u_3_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5401F0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E540460u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E540470u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current = 0x1E5405C0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E5405D0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E540620u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator = 0x1E540650u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E5406D0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONPKMMDCDAN__m_IterateCells_d_u_12_TypeDefinitionIndex = 43442u;
#pragma pack(push, 1)
class ONPKMMDCDAN__m_IterateCells_d_u_12 : public ::Il2CppObject {
public:
    ::System::Int32 _x_5_u_2; // 0x10
    ::UnityEngine::Vector2Int boardSize; // 0x14
    ::UnityEngine::Vector2Int u_u_3_u_boardSize; // 0x1C
    ::System::Int32 u_u_l_u_initialThreadId; // 0x24
    ::System::Int32 _y_5_u_3; // 0x28
    ::ONPKMMDCDAN u_u_4_u_this; // 0x2C
    ::UnityEngine::Vector2Int u_u_2_u_current; // 0x30
    ::ONPKMMDCDAN u_u_3_u_u_4_u_this; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5401F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_M_ITERATECELLS_D_U_12_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_M_ITERATECELLS_D_U_12_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E540460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E540470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_M_ITERATECELLS_D_U_12_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_M_ITERATECELLS_D_U_12_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E5405C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<UnityEngine.Vector2Int>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current; };
    ::UnityEngine::Vector2Int System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_VECTOR2INT_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_VECTOR2INT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2Int CallVirtual_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2Int>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E5405D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E540620u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E540650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<UnityEngine.Vector2Int>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_VECTOR2INT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_VECTOR2INT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E5406D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_M_ITERATECELLS_D_U_12_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONPKMMDCDAN__m_IterateCells_d_u_12) == 0x40, "ONPKMMDCDAN__m_IterateCells_d_u_12 size mismatch");
static_assert(offsetof(ONPKMMDCDAN__m_IterateCells_d_u_12, _x_5_u_2) == 0x10, "ONPKMMDCDAN__m_IterateCells_d_u_12._x_5_u_2 offset mismatch");
static_assert(offsetof(ONPKMMDCDAN__m_IterateCells_d_u_12, boardSize) == 0x14, "ONPKMMDCDAN__m_IterateCells_d_u_12.boardSize offset mismatch");
static_assert(offsetof(ONPKMMDCDAN__m_IterateCells_d_u_12, u_u_3_u_boardSize) == 0x1C, "ONPKMMDCDAN__m_IterateCells_d_u_12.u_u_3_u_boardSize offset mismatch");
static_assert(offsetof(ONPKMMDCDAN__m_IterateCells_d_u_12, u_u_l_u_initialThreadId) == 0x24, "ONPKMMDCDAN__m_IterateCells_d_u_12.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(ONPKMMDCDAN__m_IterateCells_d_u_12, _y_5_u_3) == 0x28, "ONPKMMDCDAN__m_IterateCells_d_u_12._y_5_u_3 offset mismatch");
static_assert(offsetof(ONPKMMDCDAN__m_IterateCells_d_u_12, u_u_4_u_this) == 0x2C, "ONPKMMDCDAN__m_IterateCells_d_u_12.u_u_4_u_this offset mismatch");
static_assert(offsetof(ONPKMMDCDAN__m_IterateCells_d_u_12, u_u_2_u_current) == 0x30, "ONPKMMDCDAN__m_IterateCells_d_u_12.u_u_2_u_current offset mismatch");
static_assert(offsetof(ONPKMMDCDAN__m_IterateCells_d_u_12, u_u_3_u_u_4_u_this) == 0x38, "ONPKMMDCDAN__m_IterateCells_d_u_12.u_u_3_u_u_4_u_this offset mismatch");
static_assert(offsetof(ONPKMMDCDAN__m_IterateCells_d_u_12, u_u_1_u_state) == 0x3C, "ONPKMMDCDAN__m_IterateCells_d_u_12.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
