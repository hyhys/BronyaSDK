#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaForm.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTypeMapMember.h"

#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x210BBD70)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_GET_ATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x210E65B0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_ATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x210E65C0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x210E65D0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x210E65E0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_FORM_OFFSET UNITYSDK_OFFSET(0x210E65F0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_GET_MAPPEDTYPE_OFFSET UNITYSDK_OFFSET(0x210E6600)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_MAPPEDTYPE_OFFSET UNITYSDK_OFFSET(0x210E6610)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTypeMapMemberAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2048u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__mappedType = 0x50u;
    static constexpr ::std::size_t kField__namespace = 0x58u;
    static constexpr ::std::size_t kField__attributeName = 0x60u;
    static constexpr ::std::size_t kField__form = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210BBD70u;
    static constexpr ::std::uintptr_t kRva_get_AttributeName = 0x210E65B0u;
    static constexpr ::std::uintptr_t kRva_set_AttributeName = 0x210E65C0u;
    static constexpr ::std::uintptr_t kRva_get_Namespace = 0x210E65D0u;
    static constexpr ::std::uintptr_t kRva_set_Namespace = 0x210E65E0u;
    static constexpr ::std::uintptr_t kRva_set_Form = 0x210E65F0u;
    static constexpr ::std::uintptr_t kRva_get_MappedType = 0x210E6600u;
    static constexpr ::std::uintptr_t kRva_set_MappedType = 0x210E6610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTypeMapMemberAttribute_TypeDefinitionIndex = 2048u;
#pragma pack(push, 1)
class XmlTypeMapMemberAttribute : public ::System::Xml::Serialization::XmlTypeMapMember {
public:
    ::System::Xml::Serialization::XmlTypeMapping* _mappedType; // 0x50
    ::System::String* _namespace; // 0x58
    ::System::String* _attributeName; // 0x60
    ::System::Xml::Schema::XmlSchemaForm _form; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210BBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttributeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeName { static constexpr ::std::uintptr_t rva = 0x210E65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeName"; using Fn = Fn_get_AttributeName; };
    ::System::String* get_AttributeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_GET_ATTRIBUTENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_GET_ATTRIBUTENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttributeName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AttributeName { static constexpr ::std::uintptr_t rva = 0x210E65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeName"; using Fn = Fn_set_AttributeName; };
    ::System::Void set_AttributeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_ATTRIBUTENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_ATTRIBUTENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Namespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Namespace { static constexpr ::std::uintptr_t rva = 0x210E65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Namespace"; using Fn = Fn_get_Namespace; };
    ::System::String* get_Namespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_GET_NAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_GET_NAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Namespace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Namespace { static constexpr ::std::uintptr_t rva = 0x210E65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Namespace"; using Fn = Fn_set_Namespace; };
    ::System::Void set_Namespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_NAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_NAMESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Form = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaForm, const ::MethodInfo*);
    struct Hook_set_Form { static constexpr ::std::uintptr_t rva = 0x210E65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Form"; using Fn = Fn_set_Form; };
    ::System::Void set_Form(::System::Xml::Schema::XmlSchemaForm a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_FORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaForm, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_FORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MappedType = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappedType { static constexpr ::std::uintptr_t rva = 0x210E6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappedType"; using Fn = Fn_get_MappedType; };
    ::System::Xml::Serialization::XmlTypeMapping* get_MappedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_GET_MAPPEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_GET_MAPPEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MappedType = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*);
    struct Hook_set_MappedType { static constexpr ::std::uintptr_t rva = 0x210E6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MappedType"; using Fn = Fn_set_MappedType; };
    ::System::Void set_MappedType(::System::Xml::Serialization::XmlTypeMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_MAPPEDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERATTRIBUTE_SET_MAPPEDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTypeMapMemberAttribute) == 0x70, "XmlTypeMapMemberAttribute size mismatch");
static_assert(offsetof(XmlTypeMapMemberAttribute, _mappedType) == 0x50, "XmlTypeMapMemberAttribute._mappedType offset mismatch");
static_assert(offsetof(XmlTypeMapMemberAttribute, _namespace) == 0x58, "XmlTypeMapMemberAttribute._namespace offset mismatch");
static_assert(offsetof(XmlTypeMapMemberAttribute, _attributeName) == 0x60, "XmlTypeMapMemberAttribute._attributeName offset mismatch");
static_assert(offsetof(XmlTypeMapMemberAttribute, _form) == 0x68, "XmlTypeMapMemberAttribute._form offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
