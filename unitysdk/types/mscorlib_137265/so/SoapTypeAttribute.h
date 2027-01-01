#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/so/SoapAttribute.h"

#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A43A0)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_USEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E2C0260)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x1E2C0270)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLNAMESPACE_OFFSET UNITYSDK_OFFSET(0x1E2C0280)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLTYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2C0290)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLTYPENAMESPACE_OFFSET UNITYSDK_OFFSET(0x1E2C02A0)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_ISINTEROPXMLELEMENT_OFFSET UNITYSDK_OFFSET(0x1E2C02B0)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_ISINTEROPXMLTYPE_OFFSET UNITYSDK_OFFSET(0x1E2C02C0)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_SETREFLECTIONOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2C02D0)

namespace System::Runtime::Remoting::Metadata {
namespace offsets {
struct SoapTypeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1289u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__xmlTypeNamespace = 0x28u;
    static constexpr ::std::size_t kField__xmlElementName = 0x30u;
    static constexpr ::std::size_t kField__xmlTypeName = 0x38u;
    static constexpr ::std::size_t kField__xmlNamespace = 0x40u;
    static constexpr ::std::size_t kField__useAttribute = 0x48u;
    static constexpr ::std::size_t kField__isType = 0x49u;
    static constexpr ::std::size_t kField__isElement = 0x4Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A43A0u;
    static constexpr ::std::uintptr_t kRva_get_UseAttribute = 0x1E2C0260u;
    static constexpr int kSlot_get_UseAttribute = 6;
    static constexpr ::std::uintptr_t kRva_get_XmlElementName = 0x1E2C0270u;
    static constexpr ::std::uintptr_t kRva_get_XmlNamespace = 0x1E2C0280u;
    static constexpr int kSlot_get_XmlNamespace = 7;
    static constexpr ::std::uintptr_t kRva_get_XmlTypeName = 0x1E2C0290u;
    static constexpr ::std::uintptr_t kRva_get_XmlTypeNamespace = 0x1E2C02A0u;
    static constexpr ::std::uintptr_t kRva_get_IsInteropXmlElement = 0x1E2C02B0u;
    static constexpr ::std::uintptr_t kRva_get_IsInteropXmlType = 0x1E2C02C0u;
    static constexpr ::std::uintptr_t kRva_SetReflectionObject = 0x1E2C02D0u;
    static constexpr int kSlot_SetReflectionObject = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoapTypeAttribute_TypeDefinitionIndex = 1289u;
#pragma pack(push, 1)
class SoapTypeAttribute : public ::System::Runtime::Remoting::Metadata::SoapAttribute {
public:
    ::System::String* _xmlTypeNamespace; // 0x28
    ::System::String* _xmlElementName; // 0x30
    ::System::String* _xmlTypeName; // 0x38
    ::System::String* _xmlNamespace; // 0x40
    ::System::Boolean _useAttribute; // 0x48
    ::System::Boolean _isType; // 0x49
    ::System::Boolean _isElement; // 0x4A
    ::std::uint8_t _tail_pad_0x4B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseAttribute { static constexpr ::std::uintptr_t rva = 0x1E2C0260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_UseAttribute"; using Fn = Fn_get_UseAttribute; };
    ::System::Boolean get_UseAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_USEATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_USEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_XmlElementName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlElementName { static constexpr ::std::uintptr_t rva = 0x1E2C0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlElementName"; using Fn = Fn_get_XmlElementName; };
    ::System::String* get_XmlElementName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLELEMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLELEMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlNamespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlNamespace { static constexpr ::std::uintptr_t rva = 0x1E2C0280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_XmlNamespace"; using Fn = Fn_get_XmlNamespace; };
    ::System::String* get_XmlNamespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLNAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_XmlNamespace() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_XmlTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlTypeName { static constexpr ::std::uintptr_t rva = 0x1E2C0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlTypeName"; using Fn = Fn_get_XmlTypeName; };
    ::System::String* get_XmlTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlTypeNamespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlTypeNamespace { static constexpr ::std::uintptr_t rva = 0x1E2C02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlTypeNamespace"; using Fn = Fn_get_XmlTypeNamespace; };
    ::System::String* get_XmlTypeNamespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLTYPENAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_XMLTYPENAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInteropXmlElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInteropXmlElement { static constexpr ::std::uintptr_t rva = 0x1E2C02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInteropXmlElement"; using Fn = Fn_get_IsInteropXmlElement; };
    ::System::Boolean get_IsInteropXmlElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_ISINTEROPXMLELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_ISINTEROPXMLELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInteropXmlType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInteropXmlType { static constexpr ::std::uintptr_t rva = 0x1E2C02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInteropXmlType"; using Fn = Fn_get_IsInteropXmlType; };
    ::System::Boolean get_IsInteropXmlType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_ISINTEROPXMLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_GET_ISINTEROPXMLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetReflectionObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetReflectionObject { static constexpr ::std::uintptr_t rva = 0x1E2C02D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetReflectionObject"; using Fn = Fn_SetReflectionObject; };
    ::System::Void SetReflectionObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_SETREFLECTIONOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPTYPEATTRIBUTE_SETREFLECTIONOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetReflectionObject(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoapTypeAttribute) == 0x50, "SoapTypeAttribute size mismatch");
static_assert(offsetof(SoapTypeAttribute, _xmlTypeNamespace) == 0x28, "SoapTypeAttribute._xmlTypeNamespace offset mismatch");
static_assert(offsetof(SoapTypeAttribute, _xmlElementName) == 0x30, "SoapTypeAttribute._xmlElementName offset mismatch");
static_assert(offsetof(SoapTypeAttribute, _xmlTypeName) == 0x38, "SoapTypeAttribute._xmlTypeName offset mismatch");
static_assert(offsetof(SoapTypeAttribute, _xmlNamespace) == 0x40, "SoapTypeAttribute._xmlNamespace offset mismatch");
static_assert(offsetof(SoapTypeAttribute, _useAttribute) == 0x48, "SoapTypeAttribute._useAttribute offset mismatch");
static_assert(offsetof(SoapTypeAttribute, _isType) == 0x49, "SoapTypeAttribute._isType offset mismatch");
static_assert(offsetof(SoapTypeAttribute, _isElement) == 0x4A, "SoapTypeAttribute._isElement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Metadata
