#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mo/MonoPropertyInfo.h"
#include "unitysdk/types/mscorlib_137265/pi/PInfo.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimePropertyInfo.h"

#define SYSTEM_REFLECTION_MONOPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E272D50)
#define SYSTEM_REFLECTION_MONOPROPERTY_CACHEPROPERTYINFO_OFFSET UNITYSDK_OFFSET(0x1E2713C0)
#define SYSTEM_REFLECTION_MONOPROPERTY_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E271400)
#define SYSTEM_REFLECTION_MONOPROPERTY_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x1E271430)
#define SYSTEM_REFLECTION_MONOPROPERTY_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x1E271480)
#define SYSTEM_REFLECTION_MONOPROPERTY_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x1E2714D0)
#define SYSTEM_REFLECTION_MONOPROPERTY_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E271700)
#define SYSTEM_REFLECTION_MONOPROPERTY_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E271740)
#define SYSTEM_REFLECTION_MONOPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E271790)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETACCESSORS_OFFSET UNITYSDK_OFFSET(0x1E2717E0)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETGETMETHOD_OFFSET UNITYSDK_OFFSET(0x1E271B60)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETINDEXPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E271C40)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETSETMETHOD_OFFSET UNITYSDK_OFFSET(0x1E271FA0)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETCONSTANTVALUE_OFFSET UNITYSDK_OFFSET(0x1E272080)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETRAWCONSTANTVALUE_OFFSET UNITYSDK_OFFSET(0x1E2720A0)
#define SYSTEM_REFLECTION_MONOPROPERTY_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E2720B0)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E2720C0)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E2720D0)
#define SYSTEM_REFLECTION_MONOPROPERTY_CREATEGETTERDELEGATE_OFFSET UNITYSDK_OFFSET(0x1E2720E0)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1E272690)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E2726D0)
#define SYSTEM_REFLECTION_MONOPROPERTY_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1E272A20)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETOPTIONALCUSTOMMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1E272CA0)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETREQUIREDCUSTOMMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1E272CC0)
#define SYSTEM_REFLECTION_MONOPROPERTY_GETCUSTOMATTRIBUTESDATA_OFFSET UNITYSDK_OFFSET(0x1E272CD0)

namespace System::Reflection {
namespace offsets {
struct MonoProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 632u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_klass_ = 0x10u;
    static constexpr ::std::size_t kField_prop = 0x18u;
    static constexpr ::std::size_t kField_info = 0x20u;
    static constexpr ::std::size_t kField_cached = 0x50u;
    static constexpr ::std::size_t kField_cached_getter = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E272D50u;
    static constexpr ::std::uintptr_t kRva_CachePropertyInfo = 0x1E2713C0u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E271400u;
    static constexpr int kSlot_get_Attributes = 17;
    static constexpr ::std::uintptr_t kRva_get_CanRead = 0x1E271430u;
    static constexpr int kSlot_get_CanRead = 18;
    static constexpr ::std::uintptr_t kRva_get_CanWrite = 0x1E271480u;
    static constexpr int kSlot_get_CanWrite = 19;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0x1E2714D0u;
    static constexpr int kSlot_get_PropertyType = 22;
    static constexpr ::std::uintptr_t kRva_get_ReflectedType = 0x1E271700u;
    static constexpr int kSlot_get_ReflectedType = 10;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x1E271740u;
    static constexpr int kSlot_get_DeclaringType = 9;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E271790u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_GetAccessors = 0x1E2717E0u;
    static constexpr int kSlot_GetAccessors = 23;
    static constexpr ::std::uintptr_t kRva_GetGetMethod = 0x1E271B60u;
    static constexpr int kSlot_GetGetMethod = 25;
    static constexpr ::std::uintptr_t kRva_GetIndexParameters = 0x1E271C40u;
    static constexpr int kSlot_GetIndexParameters = 26;
    static constexpr ::std::uintptr_t kRva_GetSetMethod = 0x1E271FA0u;
    static constexpr int kSlot_GetSetMethod = 28;
    static constexpr ::std::uintptr_t kRva_GetConstantValue = 0x1E272080u;
    static constexpr int kSlot_GetConstantValue = 35;
    static constexpr ::std::uintptr_t kRva_GetRawConstantValue = 0x1E2720A0u;
    static constexpr int kSlot_GetRawConstantValue = 36;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E2720B0u;
    static constexpr int kSlot_IsDefined = 13;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E2720C0u;
    static constexpr int kSlot_GetCustomAttributes = 11;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E2720D0u;
    static constexpr int kSlot_GetCustomAttributes_2 = 12;
    static constexpr ::std::uintptr_t kRva_CreateGetterDelegate = 0x1E2720E0u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1E272690u;
    static constexpr int kSlot_GetValue = 29;
    static constexpr ::std::uintptr_t kRva_GetValue_2 = 0x1E2726D0u;
    static constexpr int kSlot_GetValue_2 = 30;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x1E272A20u;
    static constexpr int kSlot_SetValue = 32;
    static constexpr ::std::uintptr_t kRva_GetOptionalCustomModifiers = 0x1E272CA0u;
    static constexpr int kSlot_GetOptionalCustomModifiers = 33;
    static constexpr ::std::uintptr_t kRva_GetRequiredCustomModifiers = 0x1E272CC0u;
    static constexpr int kSlot_GetRequiredCustomModifiers = 34;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributesData = 0x1E272CD0u;
    static constexpr int kSlot_GetCustomAttributesData = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoProperty_TypeDefinitionIndex = 632u;
#pragma pack(push, 1)
class MonoProperty : public ::System::Reflection::RuntimePropertyInfo {
public:
    using GetterAdapter = ::System::Reflection::MonoProperty__GetterAdapter;
    using Getter_2 = ::System::Reflection::MonoProperty__Getter_2;
    using StaticGetter_1 = ::System::Reflection::MonoProperty__StaticGetter_1;
    ::System::IntPtr klass_; // 0x10
    ::System::IntPtr prop; // 0x18
    ::System::Reflection::MonoPropertyInfo info; // 0x20
    ::System::Reflection::PInfo cached; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::Reflection::MonoProperty__GetterAdapter* cached_getter; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E272D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CachePropertyInfo = ::System::Void (*)(void*, ::System::Reflection::PInfo, const ::MethodInfo*);
    struct Hook_CachePropertyInfo { static constexpr ::std::uintptr_t rva = 0x1E2713C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CachePropertyInfo"; using Fn = Fn_CachePropertyInfo; };
    ::System::Void CachePropertyInfo(::System::Reflection::PInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_CACHEPROPERTYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::PInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_CACHEPROPERTYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Attributes = ::System::Reflection::PropertyAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E271400u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Reflection::PropertyAttributes get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::PropertyAttributes CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::PropertyAttributes>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_CanRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRead { static constexpr ::std::uintptr_t rva = 0x1E271430u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_CanRead"; using Fn = Fn_get_CanRead; };
    ::System::Boolean get_CanRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GET_CANREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GET_CANREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRead() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_CanWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanWrite { static constexpr ::std::uintptr_t rva = 0x1E271480u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_CanWrite"; using Fn = Fn_get_CanWrite; };
    ::System::Boolean get_CanWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GET_CANWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GET_CANWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanWrite() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_PropertyType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0x1E2714D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::System::Type* get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GET_PROPERTYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_PropertyType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_ReflectedType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedType { static constexpr ::std::uintptr_t rva = 0x1E271700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReflectedType"; using Fn = Fn_get_ReflectedType; };
    ::System::Type* get_ReflectedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GET_REFLECTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GET_REFLECTEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ReflectedType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x1E271740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_DeclaringType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E271790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetAccessors = ::Il2CppArray<::System::Reflection::MethodInfo_*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAccessors { static constexpr ::std::uintptr_t rva = 0x1E2717E0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetAccessors"; using Fn = Fn_GetAccessors; };
    ::Il2CppArray<::System::Reflection::MethodInfo_*>* GetAccessors(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETACCESSORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MethodInfo_*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETACCESSORS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MethodInfo_*>* CallVirtual_GetAccessors(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MethodInfo_*>*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_GetGetMethod = ::System::Reflection::MethodInfo_* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGetMethod { static constexpr ::std::uintptr_t rva = 0x1E271B60u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetGetMethod"; using Fn = Fn_GetGetMethod; };
    ::System::Reflection::MethodInfo_* GetGetMethod(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETGETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETGETMETHOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetGetMethod(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GetIndexParameters = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIndexParameters { static constexpr ::std::uintptr_t rva = 0x1E271C40u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetIndexParameters"; using Fn = Fn_GetIndexParameters; };
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetIndexParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETINDEXPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETINDEXPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* CallVirtual_GetIndexParameters() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ParameterInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GetSetMethod = ::System::Reflection::MethodInfo_* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSetMethod { static constexpr ::std::uintptr_t rva = 0x1E271FA0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetSetMethod"; using Fn = Fn_GetSetMethod; };
    ::System::Reflection::MethodInfo_* GetSetMethod(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETSETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETSETMETHOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetSetMethod(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_GetConstantValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConstantValue { static constexpr ::std::uintptr_t rva = 0x1E272080u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetConstantValue"; using Fn = Fn_GetConstantValue; };
    ::Il2CppObject* GetConstantValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETCONSTANTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETCONSTANTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetConstantValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_GetRawConstantValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawConstantValue { static constexpr ::std::uintptr_t rva = 0x1E2720A0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetRawConstantValue"; using Fn = Fn_GetRawConstantValue; };
    ::Il2CppObject* GetRawConstantValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETRAWCONSTANTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETRAWCONSTANTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRawConstantValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_IsDefined = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E2720B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    ::System::Boolean IsDefined(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_ISDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E2720C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E2720D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_CreateGetterDelegate = ::System::Reflection::MonoProperty__GetterAdapter* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateGetterDelegate { static constexpr ::std::uintptr_t rva = 0x1E2720E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGetterDelegate"; using Fn = Fn_CreateGetterDelegate; };
    static ::System::Reflection::MonoProperty__GetterAdapter* CreateGetterDelegate(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_CREATEGETTERDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MonoProperty__GetterAdapter* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_CREATEGETTERDELEGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1E272690u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetValue(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_GetValue_2 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_GetValue_2 { static constexpr ::std::uintptr_t rva = 0x1E2726D0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue_2; };
    ::Il2CppObject* GetValue_2(::Il2CppObject* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETVALUE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETVALUE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetValue_2(::Il2CppObject* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::System::Globalization::CultureInfo* a5) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2, a3, a4, a5);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x1E272A20u; static constexpr int slot = 32; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Reflection::BindingFlags a3, ::System::Reflection::Binder* a4, ::Il2CppArray<::Il2CppObject*>* a5, ::System::Globalization::CultureInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValue(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Reflection::BindingFlags a3, ::System::Reflection::Binder* a4, ::Il2CppArray<::Il2CppObject*>* a5, ::System::Globalization::CultureInfo* a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetOptionalCustomModifiers = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOptionalCustomModifiers { static constexpr ::std::uintptr_t rva = 0x1E272CA0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetOptionalCustomModifiers"; using Fn = Fn_GetOptionalCustomModifiers; };
    ::Il2CppArray<::System::Type*>* GetOptionalCustomModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETOPTIONALCUSTOMMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETOPTIONALCUSTOMMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetOptionalCustomModifiers() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GetRequiredCustomModifiers = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequiredCustomModifiers { static constexpr ::std::uintptr_t rva = 0x1E272CC0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetRequiredCustomModifiers"; using Fn = Fn_GetRequiredCustomModifiers; };
    ::Il2CppArray<::System::Type*>* GetRequiredCustomModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETREQUIREDCUSTOMMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETREQUIREDCUSTOMMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetRequiredCustomModifiers() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_GetCustomAttributesData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomAttributesData { static constexpr ::std::uintptr_t rva = 0x1E272CD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetCustomAttributesData"; using Fn = Fn_GetCustomAttributesData; };
    ::Il2CppObject* GetCustomAttributesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTY_GETCUSTOMATTRIBUTESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTY_GETCUSTOMATTRIBUTESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetCustomAttributesData() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoProperty) == 0x60, "MonoProperty size mismatch");
static_assert(offsetof(MonoProperty, klass_) == 0x10, "MonoProperty.klass_ offset mismatch");
static_assert(offsetof(MonoProperty, prop) == 0x18, "MonoProperty.prop offset mismatch");
static_assert(offsetof(MonoProperty, info) == 0x20, "MonoProperty.info offset mismatch");
static_assert(offsetof(MonoProperty, cached) == 0x50, "MonoProperty.cached offset mismatch");
static_assert(offsetof(MonoProperty, cached_getter) == 0x58, "MonoProperty.cached_getter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
