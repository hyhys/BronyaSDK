#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB4E180)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1DB4EEF0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1DB4F010)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x1DB4EF10)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_REFLECTION_FIELDINFO_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DB4F640)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1DB4F650)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DB4F6A0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_REFLECTION_FIELDINFO_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1DB4F6B0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1DB4F730)

namespace MessagePack::Internal {
namespace offsets {
struct ObjectSerializationInfo__m_GetAllFields_d_u_29_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7364u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_3_u_type = 0x28u;
    static constexpr ::std::size_t kField_type = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x3Cu;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB4E180u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1DB4EEF0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1DB4F010u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x1DB4EF10u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Reflection_FieldInfo_u_get_Current = 0x1DB4F640u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Reflection_FieldInfo_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1DB4F650u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1DB4F6A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Reflection_FieldInfo_u_GetEnumerator = 0x1DB4F6B0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Reflection_FieldInfo_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1DB4F730u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectSerializationInfo__m_GetAllFields_d_u_29_TypeDefinitionIndex = 7364u;
#pragma pack(push, 1)
class ObjectSerializationInfo__m_GetAllFields_d_u_29 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_7_u_wrap1; // 0x10
    ::System::Reflection::FieldInfo* u_u_2_u_current; // 0x18
    ::Il2CppArray<::System::Reflection::FieldInfo*>* u_u_7_u_wrap2; // 0x20
    ::System::Type* u_u_3_u_type; // 0x28
    ::System::Type* type; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x38
    ::System::Int32 u_u_l_u_initialThreadId; // 0x3C
    ::System::Int32 u_u_7_u_wrap3; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB4E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1DB4EEF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1DB4F010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x1DB4EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Reflection_FieldInfo_u_get_Current = ::System::Reflection::FieldInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Reflection_FieldInfo_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1DB4F640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Reflection.FieldInfo>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Reflection_FieldInfo_u_get_Current; };
    ::System::Reflection::FieldInfo* System_Collections_Generic_IEnumerator_System_Reflection_FieldInfo_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_REFLECTION_FIELDINFO_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_REFLECTION_FIELDINFO_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::FieldInfo* CallVirtual_System_Collections_Generic_IEnumerator_System_Reflection_FieldInfo_u_get_Current() {
        return ::unitysdk::invoke_virtual<::System::Reflection::FieldInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1DB4F650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1DB4F6A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Reflection_FieldInfo_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Reflection_FieldInfo_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1DB4F6B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Reflection.FieldInfo>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Reflection_FieldInfo_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Reflection_FieldInfo_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_REFLECTION_FIELDINFO_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_REFLECTION_FIELDINFO_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Reflection_FieldInfo_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1DB4F730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_M_GETALLFIELDS_D_U_29_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectSerializationInfo__m_GetAllFields_d_u_29) == 0x48, "ObjectSerializationInfo__m_GetAllFields_d_u_29 size mismatch");
static_assert(offsetof(ObjectSerializationInfo__m_GetAllFields_d_u_29, u_u_7_u_wrap1) == 0x10, "ObjectSerializationInfo__m_GetAllFields_d_u_29.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__m_GetAllFields_d_u_29, u_u_2_u_current) == 0x18, "ObjectSerializationInfo__m_GetAllFields_d_u_29.u_u_2_u_current offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__m_GetAllFields_d_u_29, u_u_7_u_wrap2) == 0x20, "ObjectSerializationInfo__m_GetAllFields_d_u_29.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__m_GetAllFields_d_u_29, u_u_3_u_type) == 0x28, "ObjectSerializationInfo__m_GetAllFields_d_u_29.u_u_3_u_type offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__m_GetAllFields_d_u_29, type) == 0x30, "ObjectSerializationInfo__m_GetAllFields_d_u_29.type offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__m_GetAllFields_d_u_29, u_u_1_u_state) == 0x38, "ObjectSerializationInfo__m_GetAllFields_d_u_29.u_u_1_u_state offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__m_GetAllFields_d_u_29, u_u_l_u_initialThreadId) == 0x3C, "ObjectSerializationInfo__m_GetAllFields_d_u_29.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__m_GetAllFields_d_u_29, u_u_7_u_wrap3) == 0x40, "ObjectSerializationInfo__m_GetAllFields_d_u_29.u_u_7_u_wrap3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
