#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaDerivationMethod.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaType.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21091760)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21092040)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_CREATEANYTYPE_OFFSET UNITYSDK_OFFSET(0x21091AB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_GET_ANYTYPE_OFFSET UNITYSDK_OFFSET(0x210928A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_GET_ANYTYPECONTENTVALIDATOR_OFFSET UNITYSDK_OFFSET(0x21092160)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_SET_ISMIXED_OFFSET UNITYSDK_OFFSET(0x21092130)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_GET_CONTENTTYPEPARTICLE_OFFSET UNITYSDK_OFFSET(0x21092900)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_SETCONTENTTYPEPARTICLE_OFFSET UNITYSDK_OFFSET(0x21092910)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_SETATTRIBUTEWILDCARD_OFFSET UNITYSDK_OFFSET(0x21092920)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaComplexType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2190u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attributeWildcard = 0x40u;
    static constexpr ::std::size_t kField_contentTypeParticle = 0x48u;
    static constexpr ::std::size_t kField_block = 0x50u;
    static constexpr ::std::size_t kField_pvFlags = 0x54u;
    static constexpr ::std::uint32_t kStatic_untypedAnyType = 0x2F800u;
    static constexpr ::std::uint32_t kStatic_anyTypeSkip = 0x2F808u;
    static constexpr ::std::uint32_t kStatic_anyTypeLax = 0x2F810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21091760u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21092040u;
    static constexpr ::std::uintptr_t kRva_CreateAnyType = 0x21091AB0u;
    static constexpr ::std::uintptr_t kRva_get_AnyType = 0x210928A0u;
    static constexpr ::std::uintptr_t kRva_get_AnyTypeContentValidator = 0x21092160u;
    static constexpr ::std::uintptr_t kRva_set_IsMixed = 0x21092130u;
    static constexpr int kSlot_set_IsMixed = 7;
    static constexpr ::std::uintptr_t kRva_get_ContentTypeParticle = 0x21092900u;
    static constexpr ::std::uintptr_t kRva_SetContentTypeParticle = 0x21092910u;
    static constexpr ::std::uintptr_t kRva_SetAttributeWildcard = 0x21092920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaComplexType_TypeDefinitionIndex = 2190u;
#pragma pack(push, 1)
class XmlSchemaComplexType : public ::System::Xml::Schema::XmlSchemaType {
public:
    ::System::Xml::Schema::XmlSchemaAnyAttribute* attributeWildcard; // 0x40
    ::System::Xml::Schema::XmlSchemaParticle* contentTypeParticle; // 0x48
    ::System::Xml::Schema::XmlSchemaDerivationMethod block; // 0x50
    ::System::Byte pvFlags; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Schema::XmlSchemaComplexType** StaticGet_untypedAnyType() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlSchemaComplexType**>(::Il2CppClass::GetStaticFieldFromIndex(XmlSchemaComplexType_TypeDefinitionIndex, 0x2F800u));
    }
    [[nodiscard]] static ::System::Xml::Schema::XmlSchemaComplexType** StaticGet_anyTypeSkip() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlSchemaComplexType**>(::Il2CppClass::GetStaticFieldFromIndex(XmlSchemaComplexType_TypeDefinitionIndex, 0x2F808u));
    }
    [[nodiscard]] static ::System::Xml::Schema::XmlSchemaComplexType** StaticGet_anyTypeLax() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlSchemaComplexType**>(::Il2CppClass::GetStaticFieldFromIndex(XmlSchemaComplexType_TypeDefinitionIndex, 0x2F810u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21091760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21092040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAnyType = ::System::Xml::Schema::XmlSchemaComplexType* (*)(::System::Xml::Schema::XmlSchemaContentProcessing, const ::MethodInfo*);
    struct Hook_CreateAnyType { static constexpr ::std::uintptr_t rva = 0x21091AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAnyType"; using Fn = Fn_CreateAnyType; };
    static ::System::Xml::Schema::XmlSchemaComplexType* CreateAnyType(::System::Xml::Schema::XmlSchemaContentProcessing a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_CREATEANYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaComplexType* (*)(::System::Xml::Schema::XmlSchemaContentProcessing, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_CREATEANYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AnyType = ::System::Xml::Schema::XmlSchemaComplexType* (*)(const ::MethodInfo*);
    struct Hook_get_AnyType { static constexpr ::std::uintptr_t rva = 0x210928A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyType"; using Fn = Fn_get_AnyType; };
    static ::System::Xml::Schema::XmlSchemaComplexType* get_AnyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_GET_ANYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaComplexType* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_GET_ANYTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AnyTypeContentValidator = ::System::Xml::Schema::ContentValidator* (*)(const ::MethodInfo*);
    struct Hook_get_AnyTypeContentValidator { static constexpr ::std::uintptr_t rva = 0x21092160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyTypeContentValidator"; using Fn = Fn_get_AnyTypeContentValidator; };
    static ::System::Xml::Schema::ContentValidator* get_AnyTypeContentValidator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_GET_ANYTYPECONTENTVALIDATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::ContentValidator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_GET_ANYTYPECONTENTVALIDATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsMixed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMixed { static constexpr ::std::uintptr_t rva = 0x21092130u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsMixed"; using Fn = Fn_set_IsMixed; };
    ::System::Void set_IsMixed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_SET_ISMIXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_SET_ISMIXED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsMixed(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_ContentTypeParticle = ::System::Xml::Schema::XmlSchemaParticle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentTypeParticle { static constexpr ::std::uintptr_t rva = 0x21092900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentTypeParticle"; using Fn = Fn_get_ContentTypeParticle; };
    ::System::Xml::Schema::XmlSchemaParticle* get_ContentTypeParticle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_GET_CONTENTTYPEPARTICLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaParticle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_GET_CONTENTTYPEPARTICLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetContentTypeParticle = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaParticle*, const ::MethodInfo*);
    struct Hook_SetContentTypeParticle { static constexpr ::std::uintptr_t rva = 0x21092910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContentTypeParticle"; using Fn = Fn_SetContentTypeParticle; };
    ::System::Void SetContentTypeParticle(::System::Xml::Schema::XmlSchemaParticle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_SETCONTENTTYPEPARTICLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaParticle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_SETCONTENTTYPEPARTICLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAttributeWildcard = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaAnyAttribute*, const ::MethodInfo*);
    struct Hook_SetAttributeWildcard { static constexpr ::std::uintptr_t rva = 0x21092920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttributeWildcard"; using Fn = Fn_SetAttributeWildcard; };
    ::System::Void SetAttributeWildcard(::System::Xml::Schema::XmlSchemaAnyAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_SETATTRIBUTEWILDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaAnyAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXTYPE_SETATTRIBUTEWILDCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaComplexType) == 0x58, "XmlSchemaComplexType size mismatch");
static_assert(offsetof(XmlSchemaComplexType, attributeWildcard) == 0x40, "XmlSchemaComplexType.attributeWildcard offset mismatch");
static_assert(offsetof(XmlSchemaComplexType, contentTypeParticle) == 0x48, "XmlSchemaComplexType.contentTypeParticle offset mismatch");
static_assert(offsetof(XmlSchemaComplexType, block) == 0x50, "XmlSchemaComplexType.block offset mismatch");
static_assert(offsetof(XmlSchemaComplexType, pvFlags) == 0x54, "XmlSchemaComplexType.pvFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
