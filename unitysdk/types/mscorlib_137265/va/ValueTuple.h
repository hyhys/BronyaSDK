#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_VALUETUPLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB6EA0)
#define SYSTEM_VALUETUPLE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x30F8270)
#define SYSTEM_VALUETUPLE_SYSTEM_COLLECTIONS_ISTRUCTURALEQUATABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB6EF0)
#define SYSTEM_VALUETUPLE_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EB6F40)
#define SYSTEM_VALUETUPLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define SYSTEM_VALUETUPLE_SYSTEM_COLLECTIONS_ISTRUCTURALCOMPARABLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EB6F50)
#define SYSTEM_VALUETUPLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define SYSTEM_VALUETUPLE_SYSTEM_COLLECTIONS_ISTRUCTURALEQUATABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define SYSTEM_VALUETUPLE_SYSTEM_IVALUETUPLEINTERNAL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define SYSTEM_VALUETUPLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EB6F60)
#define SYSTEM_VALUETUPLE_SYSTEM_IVALUETUPLEINTERNAL_TOSTRINGEND_OFFSET UNITYSDK_OFFSET(0x3EB6FA0)
#define SYSTEM_VALUETUPLE_SYSTEM_RUNTIME_COMPILERSERVICES_ITUPLE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define SYSTEM_VALUETUPLE_SYSTEM_RUNTIME_COMPILERSERVICES_ITUPLE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EB6FB0)
#define SYSTEM_VALUETUPLE_CREATE_OFFSET UNITYSDK_OFFSET(0x1E153A00)
#define SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET UNITYSDK_OFFSET(0x1E153A10)
#define SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_2 UNITYSDK_OFFSET(0x1E153A50)
#define SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_3 UNITYSDK_OFFSET(0x1E153AC0)
#define SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_4 UNITYSDK_OFFSET(0x1E153B60)
#define SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_5 UNITYSDK_OFFSET(0x1E153C30)
#define SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_6 UNITYSDK_OFFSET(0x1E153D30)
#define SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_7 UNITYSDK_OFFSET(0x1E153E60)

namespace System {
namespace offsets {
struct ValueTuple_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 127u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB6EA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x30F8270u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IStructuralEquatable_Equals = 0x3EB6EF0u;
    static constexpr int kSlot_System_Collections_IStructuralEquatable_Equals = 5;
    static constexpr ::std::uintptr_t kRva_System_IComparable_CompareTo = 0x3EB6F40u;
    static constexpr int kSlot_System_IComparable_CompareTo = 8;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3086EC0u;
    static constexpr int kSlot_CompareTo = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_IStructuralComparable_CompareTo = 0x3EB6F50u;
    static constexpr int kSlot_System_Collections_IStructuralComparable_CompareTo = 7;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3086EC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_System_Collections_IStructuralEquatable_GetHashCode = 0x3086EC0u;
    static constexpr int kSlot_System_Collections_IStructuralEquatable_GetHashCode = 6;
    static constexpr ::std::uintptr_t kRva_System_IValueTupleInternal_GetHashCode = 0x3086EC0u;
    static constexpr int kSlot_System_IValueTupleInternal_GetHashCode = 10;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EB6F60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_System_IValueTupleInternal_ToStringEnd = 0x3EB6FA0u;
    static constexpr int kSlot_System_IValueTupleInternal_ToStringEnd = 11;
    static constexpr ::std::uintptr_t kRva_System_Runtime_CompilerServices_ITuple_get_Length = 0x3086EC0u;
    static constexpr int kSlot_System_Runtime_CompilerServices_ITuple_get_Length = 12;
    static constexpr ::std::uintptr_t kRva_System_Runtime_CompilerServices_ITuple_get_Item = 0x3EB6FB0u;
    static constexpr int kSlot_System_Runtime_CompilerServices_ITuple_get_Item = 13;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E153A00u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes = 0x1E153A10u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_2 = 0x1E153A50u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_3 = 0x1E153AC0u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_4 = 0x1E153B60u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_5 = 0x1E153C30u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_6 = 0x1E153D30u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_7 = 0x1E153E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValueTuple_TypeDefinitionIndex = 127u;
#pragma pack(push, 1)
struct ValueTuple {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB6EA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::ValueTuple, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x30F8270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::ValueTuple a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ValueTuple, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::ValueTuple a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_System_Collections_IStructuralEquatable_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*);
    struct Hook_System_Collections_IStructuralEquatable_Equals { static constexpr ::std::uintptr_t rva = 0x3EB6EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IStructuralEquatable.Equals"; using Fn = Fn_System_Collections_IStructuralEquatable_Equals; };
    ::System::Boolean System_Collections_IStructuralEquatable_Equals(::Il2CppObject* a1, ::System::Collections::IEqualityComparer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_SYSTEM_COLLECTIONS_ISTRUCTURALEQUATABLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_SYSTEM_COLLECTIONS_ISTRUCTURALEQUATABLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IStructuralEquatable_Equals(::Il2CppObject* a1, ::System::Collections::IEqualityComparer* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_System_IComparable_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_IComparable_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EB6F40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.IComparable.CompareTo"; using Fn = Fn_System_IComparable_CompareTo; };
    ::System::Int32 System_IComparable_CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::System::ValueTuple, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::System::ValueTuple a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::ValueTuple, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::System::ValueTuple a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_System_Collections_IStructuralComparable_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Collections::IComparer*, const ::MethodInfo*);
    struct Hook_System_Collections_IStructuralComparable_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EB6F50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IStructuralComparable.CompareTo"; using Fn = Fn_System_Collections_IStructuralComparable_CompareTo; };
    ::System::Int32 System_Collections_IStructuralComparable_CompareTo(::Il2CppObject* a1, ::System::Collections::IComparer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_SYSTEM_COLLECTIONS_ISTRUCTURALCOMPARABLE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Collections::IComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_SYSTEM_COLLECTIONS_ISTRUCTURALCOMPARABLE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_IStructuralComparable_CompareTo(::Il2CppObject* a1, ::System::Collections::IComparer* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_System_Collections_IStructuralEquatable_GetHashCode = ::System::Int32 (*)(void*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*);
    struct Hook_System_Collections_IStructuralEquatable_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IStructuralEquatable.GetHashCode"; using Fn = Fn_System_Collections_IStructuralEquatable_GetHashCode; };
    ::System::Int32 System_Collections_IStructuralEquatable_GetHashCode(::System::Collections::IEqualityComparer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_SYSTEM_COLLECTIONS_ISTRUCTURALEQUATABLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_SYSTEM_COLLECTIONS_ISTRUCTURALEQUATABLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_IStructuralEquatable_GetHashCode(::System::Collections::IEqualityComparer* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_System_IValueTupleInternal_GetHashCode = ::System::Int32 (*)(void*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*);
    struct Hook_System_IValueTupleInternal_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.IValueTupleInternal.GetHashCode"; using Fn = Fn_System_IValueTupleInternal_GetHashCode; };
    ::System::Int32 System_IValueTupleInternal_GetHashCode(::System::Collections::IEqualityComparer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_SYSTEM_IVALUETUPLEINTERNAL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_SYSTEM_IVALUETUPLEINTERNAL_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IValueTupleInternal_GetHashCode(::System::Collections::IEqualityComparer* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EB6F60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_System_IValueTupleInternal_ToStringEnd = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_IValueTupleInternal_ToStringEnd { static constexpr ::std::uintptr_t rva = 0x3EB6FA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.IValueTupleInternal.ToStringEnd"; using Fn = Fn_System_IValueTupleInternal_ToStringEnd; };
    ::System::String* System_IValueTupleInternal_ToStringEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_SYSTEM_IVALUETUPLEINTERNAL_TOSTRINGEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_SYSTEM_IVALUETUPLEINTERNAL_TOSTRINGEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_IValueTupleInternal_ToStringEnd() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_System_Runtime_CompilerServices_ITuple_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Runtime_CompilerServices_ITuple_get_Length { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.Runtime.CompilerServices.ITuple.get_Length"; using Fn = Fn_System_Runtime_CompilerServices_ITuple_get_Length; };
    ::System::Int32 System_Runtime_CompilerServices_ITuple_get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_SYSTEM_RUNTIME_COMPILERSERVICES_ITUPLE_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_SYSTEM_RUNTIME_COMPILERSERVICES_ITUPLE_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Runtime_CompilerServices_ITuple_get_Length() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_System_Runtime_CompilerServices_ITuple_get_Item = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_System_Runtime_CompilerServices_ITuple_get_Item { static constexpr ::std::uintptr_t rva = 0x3EB6FB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.Runtime.CompilerServices.ITuple.get_Item"; using Fn = Fn_System_Runtime_CompilerServices_ITuple_get_Item; };
    ::Il2CppObject* System_Runtime_CompilerServices_ITuple_get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_SYSTEM_RUNTIME_COMPILERSERVICES_ITUPLE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_SYSTEM_RUNTIME_COMPILERSERVICES_ITUPLE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Runtime_CompilerServices_ITuple_get_Item(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Create = ::System::ValueTuple (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E153A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::ValueTuple Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ValueTuple (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CombineHashCodes = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes { static constexpr ::std::uintptr_t rva = 0x1E153A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes; };
    static ::System::Int32 CombineHashCodes(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CombineHashCodes_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_2 { static constexpr ::std::uintptr_t rva = 0x1E153A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_2; };
    static ::System::Int32 CombineHashCodes_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CombineHashCodes_3 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_3 { static constexpr ::std::uintptr_t rva = 0x1E153AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_3; };
    static ::System::Int32 CombineHashCodes_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CombineHashCodes_4 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_4 { static constexpr ::std::uintptr_t rva = 0x1E153B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_4; };
    static ::System::Int32 CombineHashCodes_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CombineHashCodes_5 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_5 { static constexpr ::std::uintptr_t rva = 0x1E153C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_5; };
    static ::System::Int32 CombineHashCodes_5(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CombineHashCodes_6 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_6 { static constexpr ::std::uintptr_t rva = 0x1E153D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_6; };
    static ::System::Int32 CombineHashCodes_6(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CombineHashCodes_7 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_7 { static constexpr ::std::uintptr_t rva = 0x1E153E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_7; };
    static ::System::Int32 CombineHashCodes_7(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETUPLE_COMBINEHASHCODES_OFFSET_7);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValueTuple) == 0x1, "ValueTuple size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
