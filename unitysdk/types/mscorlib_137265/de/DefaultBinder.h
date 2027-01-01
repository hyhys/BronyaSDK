#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/bi/Binder.h"

#define SYSTEM_DEFAULTBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1924A0)
#define SYSTEM_DEFAULTBINDER_BINDTOMETHOD_OFFSET UNITYSDK_OFFSET(0x1E189170)
#define SYSTEM_DEFAULTBINDER_BINDTOFIELD_OFFSET UNITYSDK_OFFSET(0x1E18D3A0)
#define SYSTEM_DEFAULTBINDER_SELECTMETHOD_OFFSET UNITYSDK_OFFSET(0x1E18DD50)
#define SYSTEM_DEFAULTBINDER_SELECTPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E18ED10)
#define SYSTEM_DEFAULTBINDER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x1E191040)
#define SYSTEM_DEFAULTBINDER_REORDERARGUMENTARRAY_OFFSET UNITYSDK_OFFSET(0x1E1910A0)
#define SYSTEM_DEFAULTBINDER_EXACTBINDING_OFFSET UNITYSDK_OFFSET(0x1E1913B0)
#define SYSTEM_DEFAULTBINDER_EXACTPROPERTYBINDING_OFFSET UNITYSDK_OFFSET(0x1E191C70)
#define SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFIC_OFFSET UNITYSDK_OFFSET(0x1E190830)
#define SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICTYPE_OFFSET UNITYSDK_OFFSET(0x1E18FFF0)
#define SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICMETHOD_OFFSET UNITYSDK_OFFSET(0x1E18CFA0)
#define SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICFIELD_OFFSET UNITYSDK_OFFSET(0x1E18D9D0)
#define SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E190CC0)
#define SYSTEM_DEFAULTBINDER_COMPAREMETHODSIGANDNAME_OFFSET UNITYSDK_OFFSET(0x1E192130)
#define SYSTEM_DEFAULTBINDER_GETHIERARCHYDEPTH_OFFSET UNITYSDK_OFFSET(0x1E1923F0)
#define SYSTEM_DEFAULTBINDER_FINDMOSTDERIVEDNEWSLOTMETH_OFFSET UNITYSDK_OFFSET(0x1E191990)
#define SYSTEM_DEFAULTBINDER_REORDERPARAMS_OFFSET UNITYSDK_OFFSET(0x1E18CE20)
#define SYSTEM_DEFAULTBINDER_CREATEPARAMORDER_OFFSET UNITYSDK_OFFSET(0x1E18C9D0)
#define SYSTEM_DEFAULTBINDER_CANCONVERTPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1E18EA10)
#define SYSTEM_DEFAULTBINDER_CANCONVERTPRIMITIVEOBJECTTOTYPE_OFFSET UNITYSDK_OFFSET(0x1E18CDA0)

namespace System {
namespace offsets {
struct DefaultBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 229u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1924A0u;
    static constexpr ::std::uintptr_t kRva_BindToMethod = 0x1E189170u;
    static constexpr int kSlot_BindToMethod = 4;
    static constexpr ::std::uintptr_t kRva_BindToField = 0x1E18D3A0u;
    static constexpr int kSlot_BindToField = 5;
    static constexpr ::std::uintptr_t kRva_SelectMethod = 0x1E18DD50u;
    static constexpr int kSlot_SelectMethod = 6;
    static constexpr ::std::uintptr_t kRva_SelectProperty = 0x1E18ED10u;
    static constexpr int kSlot_SelectProperty = 7;
    static constexpr ::std::uintptr_t kRva_ChangeType = 0x1E191040u;
    static constexpr int kSlot_ChangeType = 8;
    static constexpr ::std::uintptr_t kRva_ReorderArgumentArray = 0x1E1910A0u;
    static constexpr int kSlot_ReorderArgumentArray = 9;
    static constexpr ::std::uintptr_t kRva_ExactBinding = 0x1E1913B0u;
    static constexpr ::std::uintptr_t kRva_ExactPropertyBinding = 0x1E191C70u;
    static constexpr ::std::uintptr_t kRva_FindMostSpecific = 0x1E190830u;
    static constexpr ::std::uintptr_t kRva_FindMostSpecificType = 0x1E18FFF0u;
    static constexpr ::std::uintptr_t kRva_FindMostSpecificMethod = 0x1E18CFA0u;
    static constexpr ::std::uintptr_t kRva_FindMostSpecificField = 0x1E18D9D0u;
    static constexpr ::std::uintptr_t kRva_FindMostSpecificProperty = 0x1E190CC0u;
    static constexpr ::std::uintptr_t kRva_CompareMethodSigAndName = 0x1E192130u;
    static constexpr ::std::uintptr_t kRva_GetHierarchyDepth = 0x1E1923F0u;
    static constexpr ::std::uintptr_t kRva_FindMostDerivedNewSlotMeth = 0x1E191990u;
    static constexpr ::std::uintptr_t kRva_ReorderParams = 0x1E18CE20u;
    static constexpr ::std::uintptr_t kRva_CreateParamOrder = 0x1E18C9D0u;
    static constexpr ::std::uintptr_t kRva_CanConvertPrimitive = 0x1E18EA10u;
    static constexpr ::std::uintptr_t kRva_CanConvertPrimitiveObjectToType = 0x1E18CDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultBinder_TypeDefinitionIndex = 229u;
#pragma pack(push, 1)
class DefaultBinder : public ::System::Reflection::Binder {
public:
    using BinderState = ::System::DefaultBinder__BinderState;
    using u_u_c = ::System::DefaultBinder__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1924A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindToMethod = ::System::Reflection::MethodBase* (*)(void*, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::MethodBase*>*, ::Il2CppArray<::Il2CppObject*>**, ::Il2CppArray<::System::Reflection::ParameterModifier>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::System::String*>*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_BindToMethod { static constexpr ::std::uintptr_t rva = 0x1E189170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BindToMethod"; using Fn = Fn_BindToMethod; };
    ::System::Reflection::MethodBase* BindToMethod(::System::Reflection::BindingFlags a1, ::Il2CppArray<::System::Reflection::MethodBase*>* a2, ::Il2CppArray<::Il2CppObject*>** a3, ::Il2CppArray<::System::Reflection::ParameterModifier>* a4, ::System::Globalization::CultureInfo* a5, ::Il2CppArray<::System::String*>* a6, ::Il2CppObject** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_BINDTOMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::MethodBase*>*, ::Il2CppArray<::Il2CppObject*>**, ::Il2CppArray<::System::Reflection::ParameterModifier>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::System::String*>*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_BINDTOMETHOD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Reflection::MethodBase* CallVirtual_BindToMethod(::System::Reflection::BindingFlags a1, ::Il2CppArray<::System::Reflection::MethodBase*>* a2, ::Il2CppArray<::Il2CppObject*>** a3, ::Il2CppArray<::System::Reflection::ParameterModifier>* a4, ::System::Globalization::CultureInfo* a5, ::Il2CppArray<::System::String*>* a6, ::Il2CppObject** a7) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBase*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_BindToField = ::System::Reflection::FieldInfo* (*)(void*, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::FieldInfo*>*, ::Il2CppObject*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_BindToField { static constexpr ::std::uintptr_t rva = 0x1E18D3A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BindToField"; using Fn = Fn_BindToField; };
    ::System::Reflection::FieldInfo* BindToField(::System::Reflection::BindingFlags a1, ::Il2CppArray<::System::Reflection::FieldInfo*>* a2, ::Il2CppObject* a3, ::System::Globalization::CultureInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_BINDTOFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(void*, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::FieldInfo*>*, ::Il2CppObject*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_BINDTOFIELD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Reflection::FieldInfo* CallVirtual_BindToField(::System::Reflection::BindingFlags a1, ::Il2CppArray<::System::Reflection::FieldInfo*>* a2, ::Il2CppObject* a3, ::System::Globalization::CultureInfo* a4) {
        return ::unitysdk::invoke_virtual<::System::Reflection::FieldInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_SelectMethod = ::System::Reflection::MethodBase* (*)(void*, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::MethodBase*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_SelectMethod { static constexpr ::std::uintptr_t rva = 0x1E18DD50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SelectMethod"; using Fn = Fn_SelectMethod; };
    ::System::Reflection::MethodBase* SelectMethod(::System::Reflection::BindingFlags a1, ::Il2CppArray<::System::Reflection::MethodBase*>* a2, ::Il2CppArray<::System::Type*>* a3, ::Il2CppArray<::System::Reflection::ParameterModifier>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_SELECTMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::MethodBase*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_SELECTMETHOD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Reflection::MethodBase* CallVirtual_SelectMethod(::System::Reflection::BindingFlags a1, ::Il2CppArray<::System::Reflection::MethodBase*>* a2, ::Il2CppArray<::System::Type*>* a3, ::Il2CppArray<::System::Reflection::ParameterModifier>* a4) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBase*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_SelectProperty = ::System::Reflection::PropertyInfo* (*)(void*, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::PropertyInfo*>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_SelectProperty { static constexpr ::std::uintptr_t rva = 0x1E18ED10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SelectProperty"; using Fn = Fn_SelectProperty; };
    ::System::Reflection::PropertyInfo* SelectProperty(::System::Reflection::BindingFlags a1, ::Il2CppArray<::System::Reflection::PropertyInfo*>* a2, ::System::Type* a3, ::Il2CppArray<::System::Type*>* a4, ::Il2CppArray<::System::Reflection::ParameterModifier>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_SELECTPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::PropertyInfo*>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_SELECTPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Reflection::PropertyInfo* CallVirtual_SelectProperty(::System::Reflection::BindingFlags a1, ::Il2CppArray<::System::Reflection::PropertyInfo*>* a2, ::System::Type* a3, ::Il2CppArray<::System::Type*>* a4, ::Il2CppArray<::System::Reflection::ParameterModifier>* a5) {
        return ::unitysdk::invoke_virtual<::System::Reflection::PropertyInfo*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4, a5);
    }
    using Fn_ChangeType = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_ChangeType { static constexpr ::std::uintptr_t rva = 0x1E191040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType; };
    ::Il2CppObject* ChangeType(::Il2CppObject* a1, ::System::Type* a2, ::System::Globalization::CultureInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_CHANGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_CHANGETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType(::Il2CppObject* a1, ::System::Type* a2, ::System::Globalization::CultureInfo* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_ReorderArgumentArray = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>**, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReorderArgumentArray { static constexpr ::std::uintptr_t rva = 0x1E1910A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ReorderArgumentArray"; using Fn = Fn_ReorderArgumentArray; };
    ::System::Void ReorderArgumentArray(::Il2CppArray<::Il2CppObject*>** a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_REORDERARGUMENTARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>**, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_REORDERARGUMENTARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReorderArgumentArray(::Il2CppArray<::Il2CppObject*>** a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_ExactBinding = ::System::Reflection::MethodBase* (*)(::Il2CppArray<::System::Reflection::MethodBase*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_ExactBinding { static constexpr ::std::uintptr_t rva = 0x1E1913B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExactBinding"; using Fn = Fn_ExactBinding; };
    static ::System::Reflection::MethodBase* ExactBinding(::Il2CppArray<::System::Reflection::MethodBase*>* a1, ::Il2CppArray<::System::Type*>* a2, ::Il2CppArray<::System::Reflection::ParameterModifier>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_EXACTBINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::Il2CppArray<::System::Reflection::MethodBase*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_EXACTBINDING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExactPropertyBinding = ::System::Reflection::PropertyInfo* (*)(::Il2CppArray<::System::Reflection::PropertyInfo*>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_ExactPropertyBinding { static constexpr ::std::uintptr_t rva = 0x1E191C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExactPropertyBinding"; using Fn = Fn_ExactPropertyBinding; };
    static ::System::Reflection::PropertyInfo* ExactPropertyBinding(::Il2CppArray<::System::Reflection::PropertyInfo*>* a1, ::System::Type* a2, ::Il2CppArray<::System::Type*>* a3, ::Il2CppArray<::System::Reflection::ParameterModifier>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_EXACTPROPERTYBINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(::Il2CppArray<::System::Reflection::PropertyInfo*>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_EXACTPROPERTYBINDING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FindMostSpecific = ::System::Int32 (*)(::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FindMostSpecific { static constexpr ::std::uintptr_t rva = 0x1E190830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMostSpecific"; using Fn = Fn_FindMostSpecific; };
    static ::System::Int32 FindMostSpecific(::Il2CppArray<::System::Reflection::ParameterInfo*>* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Type* a3, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Type* a6, ::Il2CppArray<::System::Type*>* a7, ::Il2CppArray<::Il2CppObject*>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFIC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_FindMostSpecificType = ::System::Int32 (*)(::System::Type*, ::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_FindMostSpecificType { static constexpr ::std::uintptr_t rva = 0x1E18FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMostSpecificType"; using Fn = Fn_FindMostSpecificType; };
    static ::System::Int32 FindMostSpecificType(::System::Type* a1, ::System::Type* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Type*, ::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindMostSpecificMethod = ::System::Int32 (*)(::System::Reflection::MethodBase*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::System::Reflection::MethodBase*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FindMostSpecificMethod { static constexpr ::std::uintptr_t rva = 0x1E18CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMostSpecificMethod"; using Fn = Fn_FindMostSpecificMethod; };
    static ::System::Int32 FindMostSpecificMethod(::System::Reflection::MethodBase* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Type* a3, ::System::Reflection::MethodBase* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Type* a6, ::Il2CppArray<::System::Type*>* a7, ::Il2CppArray<::Il2CppObject*>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::MethodBase*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::System::Reflection::MethodBase*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_FindMostSpecificField = ::System::Int32 (*)(::System::Reflection::FieldInfo*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_FindMostSpecificField { static constexpr ::std::uintptr_t rva = 0x1E18D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMostSpecificField"; using Fn = Fn_FindMostSpecificField; };
    static ::System::Int32 FindMostSpecificField(::System::Reflection::FieldInfo* a1, ::System::Reflection::FieldInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::FieldInfo*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindMostSpecificProperty = ::System::Int32 (*)(::System::Reflection::PropertyInfo*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_FindMostSpecificProperty { static constexpr ::std::uintptr_t rva = 0x1E190CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMostSpecificProperty"; using Fn = Fn_FindMostSpecificProperty; };
    static ::System::Int32 FindMostSpecificProperty(::System::Reflection::PropertyInfo* a1, ::System::Reflection::PropertyInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::PropertyInfo*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICPROPERTY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareMethodSigAndName = ::System::Boolean (*)(::System::Reflection::MethodBase*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_CompareMethodSigAndName { static constexpr ::std::uintptr_t rva = 0x1E192130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareMethodSigAndName"; using Fn = Fn_CompareMethodSigAndName; };
    static ::System::Boolean CompareMethodSigAndName(::System::Reflection::MethodBase* a1, ::System::Reflection::MethodBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_COMPAREMETHODSIGANDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodBase*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_COMPAREMETHODSIGANDNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHierarchyDepth = ::System::Int32 (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetHierarchyDepth { static constexpr ::std::uintptr_t rva = 0x1E1923F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHierarchyDepth"; using Fn = Fn_GetHierarchyDepth; };
    static ::System::Int32 GetHierarchyDepth(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_GETHIERARCHYDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_GETHIERARCHYDEPTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindMostDerivedNewSlotMeth = ::System::Reflection::MethodBase* (*)(::Il2CppArray<::System::Reflection::MethodBase*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindMostDerivedNewSlotMeth { static constexpr ::std::uintptr_t rva = 0x1E191990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMostDerivedNewSlotMeth"; using Fn = Fn_FindMostDerivedNewSlotMeth; };
    static ::System::Reflection::MethodBase* FindMostDerivedNewSlotMeth(::Il2CppArray<::System::Reflection::MethodBase*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_FINDMOSTDERIVEDNEWSLOTMETH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::Il2CppArray<::System::Reflection::MethodBase*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_FINDMOSTDERIVEDNEWSLOTMETH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReorderParams = ::System::Void (*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ReorderParams { static constexpr ::std::uintptr_t rva = 0x1E18CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReorderParams"; using Fn = Fn_ReorderParams; };
    static ::System::Void ReorderParams(::Il2CppArray<::System::Int32>* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_REORDERPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_REORDERPARAMS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateParamOrder = ::System::Boolean (*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_CreateParamOrder { static constexpr ::std::uintptr_t rva = 0x1E18C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateParamOrder"; using Fn = Fn_CreateParamOrder; };
    static ::System::Boolean CreateParamOrder(::Il2CppArray<::System::Int32>* a1, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_CREATEPARAMORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_CREATEPARAMORDER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CanConvertPrimitive = ::System::Boolean (*)(::System::RuntimeType*, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_CanConvertPrimitive { static constexpr ::std::uintptr_t rva = 0x1E18EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanConvertPrimitive"; using Fn = Fn_CanConvertPrimitive; };
    static ::System::Boolean CanConvertPrimitive(::System::RuntimeType* a1, ::System::RuntimeType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_CANCONVERTPRIMITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_CANCONVERTPRIMITIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanConvertPrimitiveObjectToType = ::System::Boolean (*)(::Il2CppObject*, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_CanConvertPrimitiveObjectToType { static constexpr ::std::uintptr_t rva = 0x1E18CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanConvertPrimitiveObjectToType"; using Fn = Fn_CanConvertPrimitiveObjectToType; };
    static ::System::Boolean CanConvertPrimitiveObjectToType(::Il2CppObject* a1, ::System::RuntimeType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_CANCONVERTPRIMITIVEOBJECTTOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_CANCONVERTPRIMITIVEOBJECTTOTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultBinder) == 0x10, "DefaultBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
