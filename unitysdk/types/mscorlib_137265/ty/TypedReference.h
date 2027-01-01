#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define SYSTEM_TYPEDREFERENCE_MAKETYPEDREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E14F770)
#define SYSTEM_TYPEDREFERENCE_MAKETYPEDREFERENCEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E14FDA0)
#define SYSTEM_TYPEDREFERENCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EB5DA0)
#define SYSTEM_TYPEDREFERENCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB5DB0)
#define SYSTEM_TYPEDREFERENCE_TOOBJECT_OFFSET UNITYSDK_OFFSET(0x1E14FEE0)
#define SYSTEM_TYPEDREFERENCE_INTERNALTOOBJECT_OFFSET UNITYSDK_OFFSET(0x1E14FF60)
#define SYSTEM_TYPEDREFERENCE_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x3EB5E10)
#define SYSTEM_TYPEDREFERENCE_SETTYPEDREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E150000)

namespace System {
namespace offsets {
struct TypedReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 353u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_Value = 0x8u;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::uintptr_t kRva_MakeTypedReference = 0x1E14F770u;
    static constexpr ::std::uintptr_t kRva_MakeTypedReferenceInternal = 0x1E14FDA0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EB5DA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB5DB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_ToObject = 0x1E14FEE0u;
    static constexpr ::std::uintptr_t kRva_InternalToObject = 0x1E14FF60u;
    static constexpr ::std::uintptr_t kRva_get_IsNull = 0x3EB5E10u;
    static constexpr ::std::uintptr_t kRva_SetTypedReference = 0x1E150000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypedReference_TypeDefinitionIndex = 353u;
#pragma pack(push, 1)
struct TypedReference {
    ::System::RuntimeTypeHandle type; // 0x0
    ::System::IntPtr Value; // 0x8
    ::System::IntPtr Type; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MakeTypedReference = ::Il2CppTypedRef (*)(::Il2CppObject*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, const ::MethodInfo*);
    struct Hook_MakeTypedReference { static constexpr ::std::uintptr_t rva = 0x1E14F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeTypedReference"; using Fn = Fn_MakeTypedReference; };
    static ::Il2CppTypedRef MakeTypedReference(::Il2CppObject* a1, ::Il2CppArray<::System::Reflection::FieldInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEDREFERENCE_MAKETYPEDREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Il2CppTypedRef (*)(::Il2CppObject*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEDREFERENCE_MAKETYPEDREFERENCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MakeTypedReferenceInternal = ::Il2CppTypedRef (*)(::Il2CppObject*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, const ::MethodInfo*);
    struct Hook_MakeTypedReferenceInternal { static constexpr ::std::uintptr_t rva = 0x1E14FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeTypedReferenceInternal"; using Fn = Fn_MakeTypedReferenceInternal; };
    static ::Il2CppTypedRef MakeTypedReferenceInternal(::Il2CppObject* a1, ::Il2CppArray<::System::Reflection::FieldInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEDREFERENCE_MAKETYPEDREFERENCEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Il2CppTypedRef (*)(::Il2CppObject*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEDREFERENCE_MAKETYPEDREFERENCEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EB5DA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEDREFERENCE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEDREFERENCE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB5DB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEDREFERENCE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEDREFERENCE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToObject = ::Il2CppObject* (*)(::Il2CppTypedRef, const ::MethodInfo*);
    struct Hook_ToObject { static constexpr ::std::uintptr_t rva = 0x1E14FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToObject"; using Fn = Fn_ToObject; };
    static ::Il2CppObject* ToObject(::Il2CppTypedRef a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEDREFERENCE_TOOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppTypedRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEDREFERENCE_TOOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalToObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalToObject { static constexpr ::std::uintptr_t rva = 0x1E14FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalToObject"; using Fn = Fn_InternalToObject; };
    static ::Il2CppObject* InternalToObject(void* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEDREFERENCE_INTERNALTOOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEDREFERENCE_INTERNALTOOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNull { static constexpr ::std::uintptr_t rva = 0x3EB5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNull"; using Fn = Fn_get_IsNull; };
    ::System::Boolean get_IsNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEDREFERENCE_GET_ISNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEDREFERENCE_GET_ISNULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTypedReference = ::System::Void (*)(::Il2CppTypedRef, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetTypedReference { static constexpr ::std::uintptr_t rva = 0x1E150000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTypedReference"; using Fn = Fn_SetTypedReference; };
    static ::System::Void SetTypedReference(::Il2CppTypedRef a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEDREFERENCE_SETTYPEDREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppTypedRef, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEDREFERENCE_SETTYPEDREFERENCE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypedReference) == 0x18, "TypedReference size mismatch");
static_assert(offsetof(TypedReference, type) == 0x0, "TypedReference.type offset mismatch");
static_assert(offsetof(TypedReference, Value) == 0x8, "TypedReference.Value offset mismatch");
static_assert(offsetof(TypedReference, Type) == 0x10, "TypedReference.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
