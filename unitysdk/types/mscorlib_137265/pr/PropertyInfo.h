#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MemberInfo.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimePropertyHandle.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define SYSTEM_REFLECTION_PROPERTYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E274950)
#define SYSTEM_REFLECTION_PROPERTYINFO_GET_GETMETHOD_OFFSET UNITYSDK_OFFSET(0x1E274840)
#define SYSTEM_REFLECTION_PROPERTYINFO_GET_SETMETHOD_OFFSET UNITYSDK_OFFSET(0x1E2748C0)
#define SYSTEM_REFLECTION_PROPERTYINFO_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1E274940)
#define SYSTEM_REFLECTION_PROPERTYINFO_GETGETMETHOD_OFFSET UNITYSDK_OFFSET(0x1E274960)
#define SYSTEM_REFLECTION_PROPERTYINFO_GETSETMETHOD_OFFSET UNITYSDK_OFFSET(0x1E2749E0)
#define SYSTEM_REFLECTION_PROPERTYINFO_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1E274A60)
#define SYSTEM_REFLECTION_PROPERTYINFO_GETVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E274B00)
#define SYSTEM_REFLECTION_PROPERTYINFO_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1E274BA0)
#define SYSTEM_REFLECTION_PROPERTYINFO_SETVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E274C50)
#define SYSTEM_REFLECTION_PROPERTYINFO_GETOPTIONALCUSTOMMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1E274CF0)
#define SYSTEM_REFLECTION_PROPERTYINFO_GETREQUIREDCUSTOMMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1E274D00)
#define SYSTEM_REFLECTION_PROPERTYINFO_CREATENIE_OFFSET UNITYSDK_OFFSET(0x1E274D10)
#define SYSTEM_REFLECTION_PROPERTYINFO_GETCONSTANTVALUE_OFFSET UNITYSDK_OFFSET(0x1E274DC0)
#define SYSTEM_REFLECTION_PROPERTYINFO_GETRAWCONSTANTVALUE_OFFSET UNITYSDK_OFFSET(0x1E274E10)
#define SYSTEM_REFLECTION_PROPERTYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E274E60)
#define SYSTEM_REFLECTION_PROPERTYINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E274E70)
#define SYSTEM_REFLECTION_PROPERTYINFO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E274E80)
#define SYSTEM_REFLECTION_PROPERTYINFO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E274EB0)
#define SYSTEM_REFLECTION_PROPERTYINFO_INTERNAL_FROM_HANDLE_TYPE_OFFSET UNITYSDK_OFFSET(0x1E274EE0)
#define SYSTEM_REFLECTION_PROPERTYINFO_GETPROPERTYFROMHANDLE_OFFSET UNITYSDK_OFFSET(0x1E274F50)

namespace System::Reflection {
namespace offsets {
struct PropertyInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 637u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E274950u;
    static constexpr ::std::uintptr_t kRva_get_GetMethod = 0x1E274840u;
    static constexpr int kSlot_get_GetMethod = 20;
    static constexpr ::std::uintptr_t kRva_get_SetMethod = 0x1E2748C0u;
    static constexpr int kSlot_get_SetMethod = 21;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0x1E274940u;
    static constexpr int kSlot_get_MemberType = 7;
    static constexpr ::std::uintptr_t kRva_GetGetMethod = 0x1E274960u;
    static constexpr int kSlot_GetGetMethod = 24;
    static constexpr ::std::uintptr_t kRva_GetSetMethod = 0x1E2749E0u;
    static constexpr int kSlot_GetSetMethod = 27;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1E274A60u;
    static constexpr int kSlot_GetValue = 29;
    static constexpr ::std::uintptr_t kRva_GetValue_2 = 0x1E274B00u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x1E274BA0u;
    static constexpr int kSlot_SetValue = 31;
    static constexpr ::std::uintptr_t kRva_SetValue_2 = 0x1E274C50u;
    static constexpr ::std::uintptr_t kRva_GetOptionalCustomModifiers = 0x1E274CF0u;
    static constexpr int kSlot_GetOptionalCustomModifiers = 33;
    static constexpr ::std::uintptr_t kRva_GetRequiredCustomModifiers = 0x1E274D00u;
    static constexpr int kSlot_GetRequiredCustomModifiers = 34;
    static constexpr ::std::uintptr_t kRva_CreateNIE = 0x1E274D10u;
    static constexpr ::std::uintptr_t kRva_GetConstantValue = 0x1E274DC0u;
    static constexpr int kSlot_GetConstantValue = 35;
    static constexpr ::std::uintptr_t kRva_GetRawConstantValue = 0x1E274E10u;
    static constexpr int kSlot_GetRawConstantValue = 36;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E274E60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E274E70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E274E80u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E274EB0u;
    static constexpr ::std::uintptr_t kRva_internal_from_handle_type = 0x1E274EE0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyFromHandle = 0x1E274F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyInfo_TypeDefinitionIndex = 637u;
#pragma pack(push, 1)
class PropertyInfo : public ::System::Reflection::MemberInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E274950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GetMethod = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GetMethod { static constexpr ::std::uintptr_t rva = 0x1E274840u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_GetMethod"; using Fn = Fn_get_GetMethod; };
    ::System::Reflection::MethodInfo_* get_GetMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GET_GETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GET_GETMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_get_GetMethod() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_SetMethod = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetMethod { static constexpr ::std::uintptr_t rva = 0x1E2748C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_SetMethod"; using Fn = Fn_get_SetMethod; };
    ::System::Reflection::MethodInfo_* get_SetMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GET_SETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GET_SETMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_get_SetMethod() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_MemberType = ::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0x1E274940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::System::Reflection::MemberTypes get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GET_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MemberTypes CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MemberTypes>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetGetMethod = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGetMethod { static constexpr ::std::uintptr_t rva = 0x1E274960u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetGetMethod"; using Fn = Fn_GetGetMethod; };
    ::System::Reflection::MethodInfo_* GetGetMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GETGETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GETGETMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetGetMethod() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_GetSetMethod = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSetMethod { static constexpr ::std::uintptr_t rva = 0x1E2749E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetSetMethod"; using Fn = Fn_GetSetMethod; };
    ::System::Reflection::MethodInfo_* GetSetMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GETSETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GETSETMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetSetMethod() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1E274A60u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetValue(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_GetValue_2 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetValue_2 { static constexpr ::std::uintptr_t rva = 0x1E274B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue_2; };
    ::Il2CppObject* GetValue_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GETVALUE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GETVALUE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x1E274BA0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValue(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppArray<::Il2CppObject*>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_SetValue_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValue_2 { static constexpr ::std::uintptr_t rva = 0x1E274C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue_2; };
    ::System::Void SetValue_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_SETVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_SETVALUE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOptionalCustomModifiers = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOptionalCustomModifiers { static constexpr ::std::uintptr_t rva = 0x1E274CF0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetOptionalCustomModifiers"; using Fn = Fn_GetOptionalCustomModifiers; };
    ::Il2CppArray<::System::Type*>* GetOptionalCustomModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GETOPTIONALCUSTOMMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GETOPTIONALCUSTOMMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetOptionalCustomModifiers() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GetRequiredCustomModifiers = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequiredCustomModifiers { static constexpr ::std::uintptr_t rva = 0x1E274D00u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetRequiredCustomModifiers"; using Fn = Fn_GetRequiredCustomModifiers; };
    ::Il2CppArray<::System::Type*>* GetRequiredCustomModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GETREQUIREDCUSTOMMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GETREQUIREDCUSTOMMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetRequiredCustomModifiers() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_CreateNIE = ::System::NotImplementedException* (*)(const ::MethodInfo*);
    struct Hook_CreateNIE { static constexpr ::std::uintptr_t rva = 0x1E274D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNIE"; using Fn = Fn_CreateNIE; };
    static ::System::NotImplementedException* CreateNIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_CREATENIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::NotImplementedException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_CREATENIE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetConstantValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConstantValue { static constexpr ::std::uintptr_t rva = 0x1E274DC0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetConstantValue"; using Fn = Fn_GetConstantValue; };
    ::Il2CppObject* GetConstantValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GETCONSTANTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GETCONSTANTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetConstantValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_GetRawConstantValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawConstantValue { static constexpr ::std::uintptr_t rva = 0x1E274E10u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetRawConstantValue"; using Fn = Fn_GetRawConstantValue; };
    ::Il2CppObject* GetRawConstantValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GETRAWCONSTANTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GETRAWCONSTANTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRawConstantValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E274E60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E274E70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Reflection::PropertyInfo*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E274E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Reflection::PropertyInfo* a1, ::System::Reflection::PropertyInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::PropertyInfo*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Reflection::PropertyInfo*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E274EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Reflection::PropertyInfo* a1, ::System::Reflection::PropertyInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::PropertyInfo*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_internal_from_handle_type = ::System::Reflection::PropertyInfo* (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_internal_from_handle_type { static constexpr ::std::uintptr_t rva = 0x1E274EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_from_handle_type"; using Fn = Fn_internal_from_handle_type; };
    static ::System::Reflection::PropertyInfo* internal_from_handle_type(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_INTERNAL_FROM_HANDLE_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_INTERNAL_FROM_HANDLE_TYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyFromHandle = ::System::Reflection::PropertyInfo* (*)(::Mono::RuntimePropertyHandle, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetPropertyFromHandle { static constexpr ::std::uintptr_t rva = 0x1E274F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyFromHandle"; using Fn = Fn_GetPropertyFromHandle; };
    static ::System::Reflection::PropertyInfo* GetPropertyFromHandle(::Mono::RuntimePropertyHandle a1, ::System::RuntimeTypeHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PROPERTYINFO_GETPROPERTYFROMHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(::Mono::RuntimePropertyHandle, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PROPERTYINFO_GETPROPERTYFROMHANDLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyInfo) == 0x10, "PropertyInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
