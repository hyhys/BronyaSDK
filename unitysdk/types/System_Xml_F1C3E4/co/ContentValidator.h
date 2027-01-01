#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaContentType.h"

#define SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x21053B30)
#define SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21053B40)
#define SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x21053B80)
#define SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x21053B50)
#define SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x21053B60)

namespace System::Xml::Schema {
namespace offsets {
struct ContentValidator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2079u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_contentType = 0x10u;
    static constexpr ::std::size_t kField_isOpen = 0x14u;
    static constexpr ::std::size_t kField_isEmptiable = 0x15u;
    static constexpr ::std::uint32_t kStatic_Any = 0x2D220u;
    static constexpr ::std::uint32_t kStatic_TextOnly = 0x2D228u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x2D230u;
    static constexpr ::std::uint32_t kStatic_Mixed = 0x2D238u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21053B30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21053B40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21053B80u;
    static constexpr ::std::uintptr_t kRva_get_ContentType = 0x21053B50u;
    static constexpr ::std::uintptr_t kRva_get_IsOpen = 0x21053B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContentValidator_TypeDefinitionIndex = 2079u;
#pragma pack(push, 1)
class ContentValidator : public ::Il2CppObject {
public:
    ::System::Xml::Schema::XmlSchemaContentType contentType; // 0x10
    ::System::Boolean isOpen; // 0x14
    ::System::Boolean isEmptiable; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Schema::ContentValidator** StaticGet_Any() noexcept {
        return reinterpret_cast<::System::Xml::Schema::ContentValidator**>(::Il2CppClass::GetStaticFieldFromIndex(ContentValidator_TypeDefinitionIndex, 0x2D220u));
    }
    [[nodiscard]] static ::System::Xml::Schema::ContentValidator** StaticGet_TextOnly() noexcept {
        return reinterpret_cast<::System::Xml::Schema::ContentValidator**>(::Il2CppClass::GetStaticFieldFromIndex(ContentValidator_TypeDefinitionIndex, 0x2D228u));
    }
    [[nodiscard]] static ::System::Xml::Schema::ContentValidator** StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::Xml::Schema::ContentValidator**>(::Il2CppClass::GetStaticFieldFromIndex(ContentValidator_TypeDefinitionIndex, 0x2D230u));
    }
    [[nodiscard]] static ::System::Xml::Schema::ContentValidator** StaticGet_Mixed() noexcept {
        return reinterpret_cast<::System::Xml::Schema::ContentValidator**>(::Il2CppClass::GetStaticFieldFromIndex(ContentValidator_TypeDefinitionIndex, 0x2D238u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21053B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::XmlSchemaContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21053B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Schema::XmlSchemaContentType a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21053B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ContentType = ::System::Xml::Schema::XmlSchemaContentType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentType { static constexpr ::std::uintptr_t rva = 0x21053B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentType"; using Fn = Fn_get_ContentType; };
    ::System::Xml::Schema::XmlSchemaContentType get_ContentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_GET_CONTENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaContentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpen { static constexpr ::std::uintptr_t rva = 0x21053B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpen"; using Fn = Fn_get_IsOpen; };
    ::System::Boolean get_IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_GET_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_CONTENTVALIDATOR_GET_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContentValidator) == 0x18, "ContentValidator size mismatch");
static_assert(offsetof(ContentValidator, contentType) == 0x10, "ContentValidator.contentType offset mismatch");
static_assert(offsetof(ContentValidator, isOpen) == 0x14, "ContentValidator.isOpen offset mismatch");
static_assert(offsetof(ContentValidator, isEmptiable) == 0x15, "ContentValidator.isEmptiable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
