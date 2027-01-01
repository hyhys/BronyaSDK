#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/se/SerializationFormat.h"

#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0x210B2040)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_ELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x210B2050)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x210B2060)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_SETKEY_OFFSET UNITYSDK_OFFSET(0x210B2070)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_OBJECTMAP_OFFSET UNITYSDK_OFFSET(0x210B2080)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_OBJECTMAP_OFFSET UNITYSDK_OFFSET(0x210B2090)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_RELATEDMAPS_OFFSET UNITYSDK_OFFSET(0x210B20A0)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_RELATEDMAPS_OFFSET UNITYSDK_OFFSET(0x210B20B0)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x210B20C0)
#define SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_FORMAT_OFFSET UNITYSDK_OFFSET(0x210B20D0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2012u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__elementName = 0x10u;
    static constexpr ::std::size_t kField_key = 0x18u;
    static constexpr ::std::size_t kField_map = 0x20u;
    static constexpr ::std::size_t kField_relatedMaps = 0x28u;
    static constexpr ::std::size_t kField__namespace = 0x30u;
    static constexpr ::std::size_t kField_format = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210B2040u;
    static constexpr ::std::uintptr_t kRva_get_ElementName = 0x210B2050u;
    static constexpr ::std::uintptr_t kRva_get_Namespace = 0x210B2060u;
    static constexpr ::std::uintptr_t kRva_SetKey = 0x210B2070u;
    static constexpr ::std::uintptr_t kRva_get_ObjectMap = 0x210B2080u;
    static constexpr ::std::uintptr_t kRva_set_ObjectMap = 0x210B2090u;
    static constexpr ::std::uintptr_t kRva_get_RelatedMaps = 0x210B20A0u;
    static constexpr ::std::uintptr_t kRva_set_RelatedMaps = 0x210B20B0u;
    static constexpr ::std::uintptr_t kRva_get_Format = 0x210B20C0u;
    static constexpr ::std::uintptr_t kRva_set_Format = 0x210B20D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlMapping_TypeDefinitionIndex = 2012u;
#pragma pack(push, 1)
class XmlMapping : public ::Il2CppObject {
public:
    ::System::String* _elementName; // 0x10
    ::System::String* key; // 0x18
    ::System::Xml::Serialization::ObjectMap* map; // 0x20
    ::System::Collections::ArrayList* relatedMaps; // 0x28
    ::System::String* _namespace; // 0x30
    ::System::Xml::Serialization::SerializationFormat format; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210B2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMAPPING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ElementName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementName { static constexpr ::std::uintptr_t rva = 0x210B2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementName"; using Fn = Fn_get_ElementName; };
    ::System::String* get_ElementName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_ELEMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_ELEMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Namespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Namespace { static constexpr ::std::uintptr_t rva = 0x210B2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Namespace"; using Fn = Fn_get_Namespace; };
    ::System::String* get_Namespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_NAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_NAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetKey { static constexpr ::std::uintptr_t rva = 0x210B2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKey"; using Fn = Fn_SetKey; };
    ::System::Void SetKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMAPPING_SETKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMAPPING_SETKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ObjectMap = ::System::Xml::Serialization::ObjectMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectMap { static constexpr ::std::uintptr_t rva = 0x210B2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectMap"; using Fn = Fn_get_ObjectMap; };
    ::System::Xml::Serialization::ObjectMap* get_ObjectMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_OBJECTMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::ObjectMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_OBJECTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObjectMap = ::System::Void (*)(void*, ::System::Xml::Serialization::ObjectMap*, const ::MethodInfo*);
    struct Hook_set_ObjectMap { static constexpr ::std::uintptr_t rva = 0x210B2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObjectMap"; using Fn = Fn_set_ObjectMap; };
    ::System::Void set_ObjectMap(::System::Xml::Serialization::ObjectMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_OBJECTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::ObjectMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_OBJECTMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedMaps = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedMaps { static constexpr ::std::uintptr_t rva = 0x210B20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedMaps"; using Fn = Fn_get_RelatedMaps; };
    ::System::Collections::ArrayList* get_RelatedMaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_RELATEDMAPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_RELATEDMAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedMaps = ::System::Void (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*);
    struct Hook_set_RelatedMaps { static constexpr ::std::uintptr_t rva = 0x210B20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedMaps"; using Fn = Fn_set_RelatedMaps; };
    ::System::Void set_RelatedMaps(::System::Collections::ArrayList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_RELATEDMAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_RELATEDMAPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Format = ::System::Xml::Serialization::SerializationFormat (*)(void*, const ::MethodInfo*);
    struct Hook_get_Format { static constexpr ::std::uintptr_t rva = 0x210B20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Format"; using Fn = Fn_get_Format; };
    ::System::Xml::Serialization::SerializationFormat get_Format(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_FORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::SerializationFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMAPPING_GET_FORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Format = ::System::Void (*)(void*, ::System::Xml::Serialization::SerializationFormat, const ::MethodInfo*);
    struct Hook_set_Format { static constexpr ::std::uintptr_t rva = 0x210B20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Format"; using Fn = Fn_set_Format; };
    ::System::Void set_Format(::System::Xml::Serialization::SerializationFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_FORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::SerializationFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMAPPING_SET_FORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlMapping) == 0x40, "XmlMapping size mismatch");
static_assert(offsetof(XmlMapping, _elementName) == 0x10, "XmlMapping._elementName offset mismatch");
static_assert(offsetof(XmlMapping, key) == 0x18, "XmlMapping.key offset mismatch");
static_assert(offsetof(XmlMapping, map) == 0x20, "XmlMapping.map offset mismatch");
static_assert(offsetof(XmlMapping, relatedMaps) == 0x28, "XmlMapping.relatedMaps offset mismatch");
static_assert(offsetof(XmlMapping, _namespace) == 0x30, "XmlMapping._namespace offset mismatch");
static_assert(offsetof(XmlMapping, format) == 0x38, "XmlMapping.format offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
