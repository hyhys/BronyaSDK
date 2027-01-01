#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CTOR_OFFSET UNITYSDK_OFFSET(0x210B22B0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x210BE5D0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET UNITYSDK_OFFSET(0x210B2470)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET_2 UNITYSDK_OFFSET(0x210B2620)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET_3 UNITYSDK_OFFSET(0x210B2480)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET_4 UNITYSDK_OFFSET(0x210B2630)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CREATETYPEMAPPING_OFFSET UNITYSDK_OFFSET(0x210B64D0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTCLASSMAPPING_OFFSET UNITYSDK_OFFSET(0x210B7840)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTCLASSMAPPING_OFFSET_2 UNITYSDK_OFFSET(0x210B2A50)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_REGISTERDERIVEDMAP_OFFSET UNITYSDK_OFFSET(0x210BADF0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETTYPENAMESPACE_OFFSET UNITYSDK_OFFSET(0x210B7910)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTLISTMAPPING_OFFSET UNITYSDK_OFFSET(0x210BB220)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTLISTMAPPING_OFFSET_2 UNITYSDK_OFFSET(0x210B4110)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTXMLNODEMAPPING_OFFSET UNITYSDK_OFFSET(0x210B56E0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTPRIMITIVEMAPPING_OFFSET UNITYSDK_OFFSET(0x210B5970)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTENUMMAPPING_OFFSET UNITYSDK_OFFSET(0x210B5A30)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTXMLSERIALIZABLEMAPPING_OFFSET UNITYSDK_OFFSET(0x210B63B0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTINCLUDEDTYPES_OFFSET UNITYSDK_OFFSET(0x210BB0A0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETREFLECTIONMEMBERS_OFFSET UNITYSDK_OFFSET(0x210B7A40)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CREATEMAPMEMBER_OFFSET UNITYSDK_OFFSET(0x210BA090)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTELEMENTINFO_OFFSET UNITYSDK_OFFSET(0x210BBE60)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTANYELEMENTINFO_OFFSET UNITYSDK_OFFSET(0x210BB4B0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTEXTELEMENTINFO_OFFSET UNITYSDK_OFFSET(0x210BD840)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CANBENULL_OFFSET UNITYSDK_OFFSET(0x210B6A90)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_INCLUDETYPE_OFFSET UNITYSDK_OFFSET(0x210BDD90)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x210BD6C0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlReflectionImporter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2018u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_initialDefaultNamespace = 0x10u;
    static constexpr ::std::size_t kField_helper = 0x18u;
    static constexpr ::std::size_t kField_attributeOverrides = 0x20u;
    static constexpr ::std::size_t kField_relatedMaps = 0x28u;
    static constexpr ::std::size_t kField_includedTypes = 0x30u;
    static constexpr ::std::size_t kField_allowPrivateTypes = 0x38u;
    static constexpr ::std::size_t kField_arrayChoiceCount = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_errSimple = 0x32660u;
    static constexpr ::std::uint32_t kStatic_errSimple2 = 0x32668u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210B22B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210BE5D0u;
    static constexpr ::std::uintptr_t kRva_ImportTypeMapping = 0x210B2470u;
    static constexpr ::std::uintptr_t kRva_ImportTypeMapping_2 = 0x210B2620u;
    static constexpr ::std::uintptr_t kRva_ImportTypeMapping_3 = 0x210B2480u;
    static constexpr ::std::uintptr_t kRva_ImportTypeMapping_4 = 0x210B2630u;
    static constexpr ::std::uintptr_t kRva_CreateTypeMapping = 0x210B64D0u;
    static constexpr ::std::uintptr_t kRva_ImportClassMapping = 0x210B7840u;
    static constexpr ::std::uintptr_t kRva_ImportClassMapping_2 = 0x210B2A50u;
    static constexpr ::std::uintptr_t kRva_RegisterDerivedMap = 0x210BADF0u;
    static constexpr ::std::uintptr_t kRva_GetTypeNamespace = 0x210B7910u;
    static constexpr ::std::uintptr_t kRva_ImportListMapping = 0x210BB220u;
    static constexpr ::std::uintptr_t kRva_ImportListMapping_2 = 0x210B4110u;
    static constexpr ::std::uintptr_t kRva_ImportXmlNodeMapping = 0x210B56E0u;
    static constexpr ::std::uintptr_t kRva_ImportPrimitiveMapping = 0x210B5970u;
    static constexpr ::std::uintptr_t kRva_ImportEnumMapping = 0x210B5A30u;
    static constexpr ::std::uintptr_t kRva_ImportXmlSerializableMapping = 0x210B63B0u;
    static constexpr ::std::uintptr_t kRva_ImportIncludedTypes = 0x210BB0A0u;
    static constexpr ::std::uintptr_t kRva_GetReflectionMembers = 0x210B7A40u;
    static constexpr ::std::uintptr_t kRva_CreateMapMember = 0x210BA090u;
    static constexpr ::std::uintptr_t kRva_ImportElementInfo = 0x210BBE60u;
    static constexpr ::std::uintptr_t kRva_ImportAnyElementInfo = 0x210BB4B0u;
    static constexpr ::std::uintptr_t kRva_ImportTextElementInfo = 0x210BD840u;
    static constexpr ::std::uintptr_t kRva_CanBeNull = 0x210B6A90u;
    static constexpr ::std::uintptr_t kRva_IncludeType = 0x210BDD90u;
    static constexpr ::std::uintptr_t kRva_GetDefaultValue = 0x210BD6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlReflectionImporter_TypeDefinitionIndex = 2018u;
#pragma pack(push, 1)
class XmlReflectionImporter : public ::Il2CppObject {
public:
    using u_u_c = ::System::Xml::Serialization::XmlReflectionImporter__u_u_c;
    ::System::String* initialDefaultNamespace; // 0x10
    ::System::Xml::Serialization::ReflectionHelper* helper; // 0x18
    ::System::Xml::Serialization::XmlAttributeOverrides* attributeOverrides; // 0x20
    ::System::Collections::ArrayList* relatedMaps; // 0x28
    ::System::Collections::ArrayList* includedTypes; // 0x30
    ::System::Boolean allowPrivateTypes; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 arrayChoiceCount; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_errSimple() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(XmlReflectionImporter_TypeDefinitionIndex, 0x32660u));
    }
    [[nodiscard]] static ::System::String** StaticGet_errSimple2() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(XmlReflectionImporter_TypeDefinitionIndex, 0x32668u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlAttributeOverrides*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210B22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Serialization::XmlAttributeOverrides* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlAttributeOverrides*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210BE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ImportTypeMapping = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ImportTypeMapping { static constexpr ::std::uintptr_t rva = 0x210B2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportTypeMapping"; using Fn = Fn_ImportTypeMapping; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportTypeMapping(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ImportTypeMapping_2 = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportTypeMapping_2 { static constexpr ::std::uintptr_t rva = 0x210B2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportTypeMapping"; using Fn = Fn_ImportTypeMapping_2; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportTypeMapping_2(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ImportTypeMapping_3 = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportTypeMapping_3 { static constexpr ::std::uintptr_t rva = 0x210B2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportTypeMapping"; using Fn = Fn_ImportTypeMapping_3; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportTypeMapping_3(::System::Type* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ImportTypeMapping_4 = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportTypeMapping_4 { static constexpr ::std::uintptr_t rva = 0x210B2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportTypeMapping"; using Fn = Fn_ImportTypeMapping_4; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportTypeMapping_4(::System::Xml::Serialization::TypeData* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateTypeMapping = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateTypeMapping { static constexpr ::std::uintptr_t rva = 0x210B64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTypeMapping"; using Fn = Fn_CreateTypeMapping; };
    ::System::Xml::Serialization::XmlTypeMapping* CreateTypeMapping(::System::Xml::Serialization::TypeData* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CREATETYPEMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CREATETYPEMAPPING_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ImportClassMapping = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ImportClassMapping { static constexpr ::std::uintptr_t rva = 0x210B7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportClassMapping"; using Fn = Fn_ImportClassMapping; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportClassMapping(::System::Type* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTCLASSMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTCLASSMAPPING_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ImportClassMapping_2 = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ImportClassMapping_2 { static constexpr ::std::uintptr_t rva = 0x210B2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportClassMapping"; using Fn = Fn_ImportClassMapping_2; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportClassMapping_2(::System::Xml::Serialization::TypeData* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTCLASSMAPPING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTCLASSMAPPING_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RegisterDerivedMap = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*);
    struct Hook_RegisterDerivedMap { static constexpr ::std::uintptr_t rva = 0x210BADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDerivedMap"; using Fn = Fn_RegisterDerivedMap; };
    ::System::Void RegisterDerivedMap(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Xml::Serialization::XmlTypeMapping* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_REGISTERDERIVEDMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_REGISTERDERIVEDMAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTypeNamespace = ::System::String* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTypeNamespace { static constexpr ::std::uintptr_t rva = 0x210B7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeNamespace"; using Fn = Fn_GetTypeNamespace; };
    ::System::String* GetTypeNamespace(::System::Xml::Serialization::TypeData* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETTYPENAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETTYPENAMESPACE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ImportListMapping = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Xml::Serialization::XmlAttributes*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ImportListMapping { static constexpr ::std::uintptr_t rva = 0x210BB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportListMapping"; using Fn = Fn_ImportListMapping; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportListMapping(::System::Type* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, ::System::Xml::Serialization::XmlAttributes* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTLISTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Xml::Serialization::XmlAttributes*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTLISTMAPPING_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ImportListMapping_2 = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Xml::Serialization::XmlAttributes*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ImportListMapping_2 { static constexpr ::std::uintptr_t rva = 0x210B4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportListMapping"; using Fn = Fn_ImportListMapping_2; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportListMapping_2(::System::Xml::Serialization::TypeData* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, ::System::Xml::Serialization::XmlAttributes* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTLISTMAPPING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Xml::Serialization::XmlAttributes*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTLISTMAPPING_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ImportXmlNodeMapping = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportXmlNodeMapping { static constexpr ::std::uintptr_t rva = 0x210B56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportXmlNodeMapping"; using Fn = Fn_ImportXmlNodeMapping; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportXmlNodeMapping(::System::Xml::Serialization::TypeData* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTXMLNODEMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTXMLNODEMAPPING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ImportPrimitiveMapping = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportPrimitiveMapping { static constexpr ::std::uintptr_t rva = 0x210B5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportPrimitiveMapping"; using Fn = Fn_ImportPrimitiveMapping; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportPrimitiveMapping(::System::Xml::Serialization::TypeData* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTPRIMITIVEMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTPRIMITIVEMAPPING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ImportEnumMapping = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportEnumMapping { static constexpr ::std::uintptr_t rva = 0x210B5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportEnumMapping"; using Fn = Fn_ImportEnumMapping; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportEnumMapping(::System::Xml::Serialization::TypeData* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTENUMMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTENUMMAPPING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ImportXmlSerializableMapping = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportXmlSerializableMapping { static constexpr ::std::uintptr_t rva = 0x210B63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportXmlSerializableMapping"; using Fn = Fn_ImportXmlSerializableMapping; };
    ::System::Xml::Serialization::XmlTypeMapping* ImportXmlSerializableMapping(::System::Xml::Serialization::TypeData* a1, ::System::Xml::Serialization::XmlRootAttribute* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTXMLSERIALIZABLEMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTXMLSERIALIZABLEMAPPING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ImportIncludedTypes = ::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportIncludedTypes { static constexpr ::std::uintptr_t rva = 0x210BB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportIncludedTypes"; using Fn = Fn_ImportIncludedTypes; };
    ::System::Void ImportIncludedTypes(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTINCLUDEDTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTINCLUDEDTYPES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetReflectionMembers = ::Il2CppList<::System::Xml::Serialization::XmlReflectionMember*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetReflectionMembers { static constexpr ::std::uintptr_t rva = 0x210B7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReflectionMembers"; using Fn = Fn_GetReflectionMembers; };
    ::Il2CppList<::System::Xml::Serialization::XmlReflectionMember*>* GetReflectionMembers(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETREFLECTIONMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Xml::Serialization::XmlReflectionMember*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETREFLECTIONMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateMapMember = ::System::Xml::Serialization::XmlTypeMapMember* (*)(void*, ::System::Type*, ::System::Xml::Serialization::XmlReflectionMember*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateMapMember { static constexpr ::std::uintptr_t rva = 0x210BA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMapMember"; using Fn = Fn_CreateMapMember; };
    ::System::Xml::Serialization::XmlTypeMapMember* CreateMapMember(::System::Type* a1, ::System::Xml::Serialization::XmlReflectionMember* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CREATEMAPMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapMember* (*)(void*, ::System::Type*, ::System::Xml::Serialization::XmlReflectionMember*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CREATEMAPMEMBER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ImportElementInfo = ::System::Xml::Serialization::XmlTypeMapElementInfoList* (*)(void*, ::System::Type*, ::System::String*, ::System::String*, ::System::Type*, ::System::Xml::Serialization::XmlTypeMapMemberElement*, ::System::Xml::Serialization::XmlAttributes*, const ::MethodInfo*);
    struct Hook_ImportElementInfo { static constexpr ::std::uintptr_t rva = 0x210BBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportElementInfo"; using Fn = Fn_ImportElementInfo; };
    ::System::Xml::Serialization::XmlTypeMapElementInfoList* ImportElementInfo(::System::Type* a1, ::System::String* a2, ::System::String* a3, ::System::Type* a4, ::System::Xml::Serialization::XmlTypeMapMemberElement* a5, ::System::Xml::Serialization::XmlAttributes* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTELEMENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapElementInfoList* (*)(void*, ::System::Type*, ::System::String*, ::System::String*, ::System::Type*, ::System::Xml::Serialization::XmlTypeMapMemberElement*, ::System::Xml::Serialization::XmlAttributes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTELEMENTINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ImportAnyElementInfo = ::System::Xml::Serialization::XmlTypeMapElementInfoList* (*)(void*, ::System::String*, ::System::Xml::Serialization::XmlReflectionMember*, ::System::Xml::Serialization::XmlTypeMapMemberElement*, ::System::Xml::Serialization::XmlAttributes*, const ::MethodInfo*);
    struct Hook_ImportAnyElementInfo { static constexpr ::std::uintptr_t rva = 0x210BB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportAnyElementInfo"; using Fn = Fn_ImportAnyElementInfo; };
    ::System::Xml::Serialization::XmlTypeMapElementInfoList* ImportAnyElementInfo(::System::String* a1, ::System::Xml::Serialization::XmlReflectionMember* a2, ::System::Xml::Serialization::XmlTypeMapMemberElement* a3, ::System::Xml::Serialization::XmlAttributes* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTANYELEMENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapElementInfoList* (*)(void*, ::System::String*, ::System::Xml::Serialization::XmlReflectionMember*, ::System::Xml::Serialization::XmlTypeMapMemberElement*, ::System::Xml::Serialization::XmlAttributes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTANYELEMENTINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ImportTextElementInfo = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfoList*, ::System::Type*, ::System::Xml::Serialization::XmlTypeMapMemberElement*, ::System::Xml::Serialization::XmlAttributes*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportTextElementInfo { static constexpr ::std::uintptr_t rva = 0x210BD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportTextElementInfo"; using Fn = Fn_ImportTextElementInfo; };
    ::System::Void ImportTextElementInfo(::System::Xml::Serialization::XmlTypeMapElementInfoList* a1, ::System::Type* a2, ::System::Xml::Serialization::XmlTypeMapMemberElement* a3, ::System::Xml::Serialization::XmlAttributes* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTEXTELEMENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfoList*, ::System::Type*, ::System::Xml::Serialization::XmlTypeMapMemberElement*, ::System::Xml::Serialization::XmlAttributes*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTEXTELEMENTINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CanBeNull = ::System::Boolean (*)(void*, ::System::Xml::Serialization::TypeData*, const ::MethodInfo*);
    struct Hook_CanBeNull { static constexpr ::std::uintptr_t rva = 0x210B6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanBeNull"; using Fn = Fn_CanBeNull; };
    ::System::Boolean CanBeNull(::System::Xml::Serialization::TypeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CANBENULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::Serialization::TypeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CANBENULL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IncludeType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IncludeType { static constexpr ::std::uintptr_t rva = 0x210BDD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncludeType"; using Fn = Fn_IncludeType; };
    ::System::Void IncludeType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_INCLUDETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_INCLUDETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultValue = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::TypeData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetDefaultValue { static constexpr ::std::uintptr_t rva = 0x210BD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultValue"; using Fn = Fn_GetDefaultValue; };
    ::Il2CppObject* GetDefaultValue(::System::Xml::Serialization::TypeData* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETDEFAULTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::TypeData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETDEFAULTVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlReflectionImporter) == 0x40, "XmlReflectionImporter size mismatch");
static_assert(offsetof(XmlReflectionImporter, initialDefaultNamespace) == 0x10, "XmlReflectionImporter.initialDefaultNamespace offset mismatch");
static_assert(offsetof(XmlReflectionImporter, helper) == 0x18, "XmlReflectionImporter.helper offset mismatch");
static_assert(offsetof(XmlReflectionImporter, attributeOverrides) == 0x20, "XmlReflectionImporter.attributeOverrides offset mismatch");
static_assert(offsetof(XmlReflectionImporter, relatedMaps) == 0x28, "XmlReflectionImporter.relatedMaps offset mismatch");
static_assert(offsetof(XmlReflectionImporter, includedTypes) == 0x30, "XmlReflectionImporter.includedTypes offset mismatch");
static_assert(offsetof(XmlReflectionImporter, allowPrivateTypes) == 0x38, "XmlReflectionImporter.allowPrivateTypes offset mismatch");
static_assert(offsetof(XmlReflectionImporter, arrayChoiceCount) == 0x3C, "XmlReflectionImporter.arrayChoiceCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
