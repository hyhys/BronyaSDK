#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaForm.h"

#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x210BB340)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_TYPEDATA_OFFSET UNITYSDK_OFFSET(0x210E5540)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_CHOICEVALUE_OFFSET UNITYSDK_OFFSET(0x210E5550)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_CHOICEVALUE_OFFSET UNITYSDK_OFFSET(0x210E5560)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x210E5570)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x210E5580)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x210E5590)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x210E55A0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_DATATYPENAMESPACE_OFFSET UNITYSDK_OFFSET(0x210E2030)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_DATATYPENAME_OFFSET UNITYSDK_OFFSET(0x210E1FF0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_FORM_OFFSET UNITYSDK_OFFSET(0x210E55B0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_FORM_OFFSET UNITYSDK_OFFSET(0x210E55C0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_MAPPEDTYPE_OFFSET UNITYSDK_OFFSET(0x210E55D0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_MAPPEDTYPE_OFFSET UNITYSDK_OFFSET(0x210E55E0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x210E55F0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x210E5600)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_MEMBER_OFFSET UNITYSDK_OFFSET(0x210E5610)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_NESTINGLEVEL_OFFSET UNITYSDK_OFFSET(0x210E5620)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_MULTIREFERENCETYPE_OFFSET UNITYSDK_OFFSET(0x210D33B0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_WRAPPEDELEMENT_OFFSET UNITYSDK_OFFSET(0x210E5630)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_WRAPPEDELEMENT_OFFSET UNITYSDK_OFFSET(0x210E5640)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ISTEXTELEMENT_OFFSET UNITYSDK_OFFSET(0x210E5650)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ISTEXTELEMENT_OFFSET UNITYSDK_OFFSET(0x210BDD10)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ISUNNAMEDANYELEMENT_OFFSET UNITYSDK_OFFSET(0x210E56C0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ISUNNAMEDANYELEMENT_OFFSET UNITYSDK_OFFSET(0x210BDC70)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_EXPLICITORDER_OFFSET UNITYSDK_OFFSET(0x210E5700)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_EXPLICITORDER_OFFSET UNITYSDK_OFFSET(0x210E5710)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x210E5720)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x210E58B0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTypeMapElementInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2045u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__choiceValue = 0x10u;
    static constexpr ::std::size_t kField__type = 0x18u;
    static constexpr ::std::size_t kField__namespace = 0x20u;
    static constexpr ::std::size_t kField__elementName = 0x28u;
    static constexpr ::std::size_t kField__mappedType = 0x30u;
    static constexpr ::std::size_t kField__member = 0x38u;
    static constexpr ::std::size_t kField__nestingLevel = 0x40u;
    static constexpr ::std::size_t kField__form = 0x44u;
    static constexpr ::std::size_t kField__wrappedElement = 0x48u;
    static constexpr ::std::size_t kField__isNullable = 0x49u;
    static constexpr ::std::size_t kField__explicitOrder = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210BB340u;
    static constexpr ::std::uintptr_t kRva_get_TypeData = 0x210E5540u;
    static constexpr ::std::uintptr_t kRva_get_ChoiceValue = 0x210E5550u;
    static constexpr ::std::uintptr_t kRva_set_ChoiceValue = 0x210E5560u;
    static constexpr ::std::uintptr_t kRva_get_ElementName = 0x210E5570u;
    static constexpr ::std::uintptr_t kRva_set_ElementName = 0x210E5580u;
    static constexpr ::std::uintptr_t kRva_get_Namespace = 0x210E5590u;
    static constexpr ::std::uintptr_t kRva_set_Namespace = 0x210E55A0u;
    static constexpr ::std::uintptr_t kRva_get_DataTypeNamespace = 0x210E2030u;
    static constexpr ::std::uintptr_t kRva_get_DataTypeName = 0x210E1FF0u;
    static constexpr ::std::uintptr_t kRva_get_Form = 0x210E55B0u;
    static constexpr ::std::uintptr_t kRva_set_Form = 0x210E55C0u;
    static constexpr ::std::uintptr_t kRva_get_MappedType = 0x210E55D0u;
    static constexpr ::std::uintptr_t kRva_set_MappedType = 0x210E55E0u;
    static constexpr ::std::uintptr_t kRva_get_IsNullable = 0x210E55F0u;
    static constexpr ::std::uintptr_t kRva_set_IsNullable = 0x210E5600u;
    static constexpr ::std::uintptr_t kRva_get_Member = 0x210E5610u;
    static constexpr ::std::uintptr_t kRva_set_NestingLevel = 0x210E5620u;
    static constexpr ::std::uintptr_t kRva_get_MultiReferenceType = 0x210D33B0u;
    static constexpr ::std::uintptr_t kRva_get_WrappedElement = 0x210E5630u;
    static constexpr ::std::uintptr_t kRva_set_WrappedElement = 0x210E5640u;
    static constexpr ::std::uintptr_t kRva_get_IsTextElement = 0x210E5650u;
    static constexpr ::std::uintptr_t kRva_set_IsTextElement = 0x210BDD10u;
    static constexpr ::std::uintptr_t kRva_get_IsUnnamedAnyElement = 0x210E56C0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnnamedAnyElement = 0x210BDC70u;
    static constexpr ::std::uintptr_t kRva_get_ExplicitOrder = 0x210E5700u;
    static constexpr ::std::uintptr_t kRva_set_ExplicitOrder = 0x210E5710u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x210E5720u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x210E58B0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTypeMapElementInfo_TypeDefinitionIndex = 2045u;
#pragma pack(push, 1)
class XmlTypeMapElementInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* _choiceValue; // 0x10
    ::System::Xml::Serialization::TypeData* _type; // 0x18
    ::System::String* _namespace; // 0x20
    ::System::String* _elementName; // 0x28
    ::System::Xml::Serialization::XmlTypeMapping* _mappedType; // 0x30
    ::System::Xml::Serialization::XmlTypeMapMember* _member; // 0x38
    ::System::Int32 _nestingLevel; // 0x40
    ::System::Xml::Schema::XmlSchemaForm _form; // 0x44
    ::System::Boolean _wrappedElement; // 0x48
    ::System::Boolean _isNullable; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Int32 _explicitOrder; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::System::Xml::Serialization::TypeData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210BB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Serialization::XmlTypeMapMember* a1, ::System::Xml::Serialization::TypeData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::System::Xml::Serialization::TypeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TypeData = ::System::Xml::Serialization::TypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeData { static constexpr ::std::uintptr_t rva = 0x210E5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeData"; using Fn = Fn_get_TypeData; };
    ::System::Xml::Serialization::TypeData* get_TypeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_TYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::TypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_TYPEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChoiceValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChoiceValue { static constexpr ::std::uintptr_t rva = 0x210E5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChoiceValue"; using Fn = Fn_get_ChoiceValue; };
    ::Il2CppObject* get_ChoiceValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_CHOICEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_CHOICEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChoiceValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ChoiceValue { static constexpr ::std::uintptr_t rva = 0x210E5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChoiceValue"; using Fn = Fn_set_ChoiceValue; };
    ::System::Void set_ChoiceValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_CHOICEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_CHOICEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElementName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementName { static constexpr ::std::uintptr_t rva = 0x210E5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementName"; using Fn = Fn_get_ElementName; };
    ::System::String* get_ElementName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ELEMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ELEMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElementName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ElementName { static constexpr ::std::uintptr_t rva = 0x210E5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElementName"; using Fn = Fn_set_ElementName; };
    ::System::Void set_ElementName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ELEMENTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ELEMENTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Namespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Namespace { static constexpr ::std::uintptr_t rva = 0x210E5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Namespace"; using Fn = Fn_get_Namespace; };
    ::System::String* get_Namespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_NAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_NAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Namespace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Namespace { static constexpr ::std::uintptr_t rva = 0x210E55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Namespace"; using Fn = Fn_set_Namespace; };
    ::System::Void set_Namespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_NAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_NAMESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataTypeNamespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataTypeNamespace { static constexpr ::std::uintptr_t rva = 0x210E2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataTypeNamespace"; using Fn = Fn_get_DataTypeNamespace; };
    ::System::String* get_DataTypeNamespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_DATATYPENAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_DATATYPENAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataTypeName { static constexpr ::std::uintptr_t rva = 0x210E1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataTypeName"; using Fn = Fn_get_DataTypeName; };
    ::System::String* get_DataTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_DATATYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_DATATYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Form = ::System::Xml::Schema::XmlSchemaForm (*)(void*, const ::MethodInfo*);
    struct Hook_get_Form { static constexpr ::std::uintptr_t rva = 0x210E55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Form"; using Fn = Fn_get_Form; };
    ::System::Xml::Schema::XmlSchemaForm get_Form(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_FORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaForm (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_FORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Form = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaForm, const ::MethodInfo*);
    struct Hook_set_Form { static constexpr ::std::uintptr_t rva = 0x210E55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Form"; using Fn = Fn_set_Form; };
    ::System::Void set_Form(::System::Xml::Schema::XmlSchemaForm a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_FORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaForm, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_FORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MappedType = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappedType { static constexpr ::std::uintptr_t rva = 0x210E55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappedType"; using Fn = Fn_get_MappedType; };
    ::System::Xml::Serialization::XmlTypeMapping* get_MappedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_MAPPEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_MAPPEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MappedType = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*);
    struct Hook_set_MappedType { static constexpr ::std::uintptr_t rva = 0x210E55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MappedType"; using Fn = Fn_set_MappedType; };
    ::System::Void set_MappedType(::System::Xml::Serialization::XmlTypeMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_MAPPEDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_MAPPEDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNullable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNullable { static constexpr ::std::uintptr_t rva = 0x210E55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNullable"; using Fn = Fn_get_IsNullable; };
    ::System::Boolean get_IsNullable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ISNULLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNullable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNullable { static constexpr ::std::uintptr_t rva = 0x210E5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNullable"; using Fn = Fn_set_IsNullable; };
    ::System::Void set_IsNullable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ISNULLABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ISNULLABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Member = ::System::Xml::Serialization::XmlTypeMapMember* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Member { static constexpr ::std::uintptr_t rva = 0x210E5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Member"; using Fn = Fn_get_Member; };
    ::System::Xml::Serialization::XmlTypeMapMember* get_Member(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_MEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapMember* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_MEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NestingLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NestingLevel { static constexpr ::std::uintptr_t rva = 0x210E5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NestingLevel"; using Fn = Fn_set_NestingLevel; };
    ::System::Void set_NestingLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_NESTINGLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_NESTINGLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MultiReferenceType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultiReferenceType { static constexpr ::std::uintptr_t rva = 0x210D33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultiReferenceType"; using Fn = Fn_get_MultiReferenceType; };
    ::System::Boolean get_MultiReferenceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_MULTIREFERENCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_MULTIREFERENCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WrappedElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WrappedElement { static constexpr ::std::uintptr_t rva = 0x210E5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WrappedElement"; using Fn = Fn_get_WrappedElement; };
    ::System::Boolean get_WrappedElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_WRAPPEDELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_WRAPPEDELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WrappedElement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WrappedElement { static constexpr ::std::uintptr_t rva = 0x210E5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WrappedElement"; using Fn = Fn_set_WrappedElement; };
    ::System::Void set_WrappedElement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_WRAPPEDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_WRAPPEDELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTextElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTextElement { static constexpr ::std::uintptr_t rva = 0x210E5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTextElement"; using Fn = Fn_get_IsTextElement; };
    ::System::Boolean get_IsTextElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ISTEXTELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ISTEXTELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTextElement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTextElement { static constexpr ::std::uintptr_t rva = 0x210BDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTextElement"; using Fn = Fn_set_IsTextElement; };
    ::System::Void set_IsTextElement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ISTEXTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ISTEXTELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnnamedAnyElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnnamedAnyElement { static constexpr ::std::uintptr_t rva = 0x210E56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnnamedAnyElement"; using Fn = Fn_get_IsUnnamedAnyElement; };
    ::System::Boolean get_IsUnnamedAnyElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ISUNNAMEDANYELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_ISUNNAMEDANYELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnnamedAnyElement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnnamedAnyElement { static constexpr ::std::uintptr_t rva = 0x210BDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnnamedAnyElement"; using Fn = Fn_set_IsUnnamedAnyElement; };
    ::System::Void set_IsUnnamedAnyElement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ISUNNAMEDANYELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_ISUNNAMEDANYELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExplicitOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExplicitOrder { static constexpr ::std::uintptr_t rva = 0x210E5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExplicitOrder"; using Fn = Fn_get_ExplicitOrder; };
    ::System::Int32 get_ExplicitOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_EXPLICITORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GET_EXPLICITORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExplicitOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ExplicitOrder { static constexpr ::std::uintptr_t rva = 0x210E5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExplicitOrder"; using Fn = Fn_set_ExplicitOrder; };
    ::System::Void set_ExplicitOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_EXPLICITORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_SET_EXPLICITORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x210E5720u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x210E58B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPELEMENTINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTypeMapElementInfo) == 0x50, "XmlTypeMapElementInfo size mismatch");
static_assert(offsetof(XmlTypeMapElementInfo, _choiceValue) == 0x10, "XmlTypeMapElementInfo._choiceValue offset mismatch");
static_assert(offsetof(XmlTypeMapElementInfo, _type) == 0x18, "XmlTypeMapElementInfo._type offset mismatch");
static_assert(offsetof(XmlTypeMapElementInfo, _namespace) == 0x20, "XmlTypeMapElementInfo._namespace offset mismatch");
static_assert(offsetof(XmlTypeMapElementInfo, _elementName) == 0x28, "XmlTypeMapElementInfo._elementName offset mismatch");
static_assert(offsetof(XmlTypeMapElementInfo, _mappedType) == 0x30, "XmlTypeMapElementInfo._mappedType offset mismatch");
static_assert(offsetof(XmlTypeMapElementInfo, _member) == 0x38, "XmlTypeMapElementInfo._member offset mismatch");
static_assert(offsetof(XmlTypeMapElementInfo, _nestingLevel) == 0x40, "XmlTypeMapElementInfo._nestingLevel offset mismatch");
static_assert(offsetof(XmlTypeMapElementInfo, _form) == 0x44, "XmlTypeMapElementInfo._form offset mismatch");
static_assert(offsetof(XmlTypeMapElementInfo, _wrappedElement) == 0x48, "XmlTypeMapElementInfo._wrappedElement offset mismatch");
static_assert(offsetof(XmlTypeMapElementInfo, _isNullable) == 0x49, "XmlTypeMapElementInfo._isNullable offset mismatch");
static_assert(offsetof(XmlTypeMapElementInfo, _explicitOrder) == 0x4C, "XmlTypeMapElementInfo._explicitOrder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
