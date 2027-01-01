#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/fi/FieldInfo.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeFieldHandle.h"

#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E304130)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1E3040D0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_METADATATOKEN_OFFSET UNITYSDK_OFFSET(0x1E304110)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E3041E0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E3041F0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E304280)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E304310)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E3043A0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E304440)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_FIELDTYPE_OFFSET UNITYSDK_OFFSET(0x1E3044E0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1E304570)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_INTERNALGETVALUE_OFFSET UNITYSDK_OFFSET(0x1E304610)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1E304710)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_INTERNALSETVALUE_OFFSET UNITYSDK_OFFSET(0x1E3047E0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_FIELDINFO_OFFSET UNITYSDK_OFFSET(0x1E304970)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_FIELDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E304980)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E304A10)

namespace System::Runtime::Serialization {
namespace offsets {
struct SerializationFieldInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1129u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_field = 0x10u;
    static constexpr ::std::size_t kField_m_serializationName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E304130u;
    static constexpr ::std::uintptr_t kRva_get_Module = 0x1E3040D0u;
    static constexpr int kSlot_get_Module = 16;
    static constexpr ::std::uintptr_t kRva_get_MetadataToken = 0x1E304110u;
    static constexpr int kSlot_get_MetadataToken = 15;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E3041E0u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x1E3041F0u;
    static constexpr int kSlot_get_DeclaringType = 9;
    static constexpr ::std::uintptr_t kRva_get_ReflectedType = 0x1E304280u;
    static constexpr int kSlot_get_ReflectedType = 10;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E304310u;
    static constexpr int kSlot_GetCustomAttributes = 11;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E3043A0u;
    static constexpr int kSlot_GetCustomAttributes_2 = 12;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E304440u;
    static constexpr int kSlot_IsDefined = 13;
    static constexpr ::std::uintptr_t kRva_get_FieldType = 0x1E3044E0u;
    static constexpr int kSlot_get_FieldType = 19;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1E304570u;
    static constexpr int kSlot_GetValue = 20;
    static constexpr ::std::uintptr_t kRva_InternalGetValue = 0x1E304610u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x1E304710u;
    static constexpr int kSlot_SetValue = 27;
    static constexpr ::std::uintptr_t kRva_InternalSetValue = 0x1E3047E0u;
    static constexpr ::std::uintptr_t kRva_get_FieldInfo = 0x1E304970u;
    static constexpr ::std::uintptr_t kRva_get_FieldHandle = 0x1E304980u;
    static constexpr int kSlot_get_FieldHandle = 18;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E304A10u;
    static constexpr int kSlot_get_Attributes = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializationFieldInfo_TypeDefinitionIndex = 1129u;
#pragma pack(push, 1)
class SerializationFieldInfo : public ::System::Reflection::FieldInfo {
public:
    ::System::Reflection::RuntimeFieldInfo* m_field; // 0x10
    ::System::String* m_serializationName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::RuntimeFieldInfo*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E304130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::RuntimeFieldInfo* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::RuntimeFieldInfo*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Module = ::System::Reflection::Module* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Module { static constexpr ::std::uintptr_t rva = 0x1E3040D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Module"; using Fn = Fn_get_Module; };
    ::System::Reflection::Module* get_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Module* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Module* CallVirtual_get_Module() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Module*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_MetadataToken = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MetadataToken { static constexpr ::std::uintptr_t rva = 0x1E304110u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_MetadataToken"; using Fn = Fn_get_MetadataToken; };
    ::System::Int32 get_MetadataToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_METADATATOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_METADATATOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MetadataToken() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E3041E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x1E3041F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_DeclaringType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ReflectedType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedType { static constexpr ::std::uintptr_t rva = 0x1E304280u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReflectedType"; using Fn = Fn_get_ReflectedType; };
    ::System::Type* get_ReflectedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_REFLECTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_REFLECTEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ReflectedType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E304310u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E3043A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_IsDefined = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E304440u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    ::System::Boolean IsDefined(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_ISDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_get_FieldType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldType { static constexpr ::std::uintptr_t rva = 0x1E3044E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_FieldType"; using Fn = Fn_get_FieldType; };
    ::System::Type* get_FieldType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_FIELDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_FIELDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_FieldType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1E304570u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_InternalGetValue = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InternalGetValue { static constexpr ::std::uintptr_t rva = 0x1E304610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetValue"; using Fn = Fn_InternalGetValue; };
    ::Il2CppObject* InternalGetValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_INTERNALGETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_INTERNALGETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x1E304710u; static constexpr int slot = 27; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Reflection::BindingFlags a3, ::System::Reflection::Binder* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValue(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Reflection::BindingFlags a3, ::System::Reflection::Binder* a4, ::System::Globalization::CultureInfo* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4, a5);
    }
    using Fn_InternalSetValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_InternalSetValue { static constexpr ::std::uintptr_t rva = 0x1E3047E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetValue"; using Fn = Fn_InternalSetValue; };
    ::System::Void InternalSetValue(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Reflection::BindingFlags a3, ::System::Reflection::Binder* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_INTERNALSETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_INTERNALSETVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_FieldInfo = ::System::Reflection::RuntimeFieldInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldInfo { static constexpr ::std::uintptr_t rva = 0x1E304970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldInfo"; using Fn = Fn_get_FieldInfo; };
    ::System::Reflection::RuntimeFieldInfo* get_FieldInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_FIELDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeFieldInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_FIELDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldHandle = ::System::RuntimeFieldHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldHandle { static constexpr ::std::uintptr_t rva = 0x1E304980u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_FieldHandle"; using Fn = Fn_get_FieldHandle; };
    ::System::RuntimeFieldHandle get_FieldHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_FIELDHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeFieldHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_FIELDHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::RuntimeFieldHandle CallVirtual_get_FieldHandle() {
        return ::unitysdk::invoke_virtual<::System::RuntimeFieldHandle>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_Attributes = ::System::Reflection::FieldAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E304A10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Reflection::FieldAttributes get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONFIELDINFO_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::FieldAttributes CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::FieldAttributes>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializationFieldInfo) == 0x20, "SerializationFieldInfo size mismatch");
static_assert(offsetof(SerializationFieldInfo, m_field) == 0x10, "SerializationFieldInfo.m_field offset mismatch");
static_assert(offsetof(SerializationFieldInfo, m_serializationName) == 0x18, "SerializationFieldInfo.m_serializationName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
