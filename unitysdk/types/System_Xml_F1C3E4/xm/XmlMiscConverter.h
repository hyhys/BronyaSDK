#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlBaseConverter.h"

#define SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x2108C0A0)
#define SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CREATE_OFFSET UNITYSDK_OFFSET(0x2108C0B0)
#define SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2108C100)
#define SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x2108CA60)
#define SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPE_OFFSET_2 UNITYSDK_OFFSET(0x2108CEC0)
#define SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET UNITYSDK_OFFSET(0x2108C990)
#define SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET UNITYSDK_OFFSET(0x2108CDD0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlMiscConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2227u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2108C0A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2108C0B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2108C100u;
    static constexpr int kSlot_ToString = 52;
    static constexpr ::std::uintptr_t kRva_ChangeType = 0x2108CA60u;
    static constexpr int kSlot_ChangeType = 59;
    static constexpr ::std::uintptr_t kRva_ChangeType_2 = 0x2108CEC0u;
    static constexpr int kSlot_ChangeType_2 = 61;
    static constexpr ::std::uintptr_t kRva_ChangeTypeWildcardDestination = 0x2108C990u;
    static constexpr ::std::uintptr_t kRva_ChangeTypeWildcardSource = 0x2108CDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlMiscConverter_TypeDefinitionIndex = 2227u;
#pragma pack(push, 1)
class XmlMiscConverter : public ::System::Xml::Schema::XmlBaseConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2108C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::Xml::Schema::XmlValueConverter* (*)(::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2108C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Xml::Schema::XmlValueConverter* Create(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlValueConverter* (*)(::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2108C100u; static constexpr int slot = 52; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_TOSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2);
    }
    using Fn_ChangeType = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType { static constexpr ::std::uintptr_t rva = 0x2108CA60u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType; };
    ::Il2CppObject* ChangeType(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 59, a1, a2, a3);
    }
    using Fn_ChangeType_2 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_2 { static constexpr ::std::uintptr_t rva = 0x2108CEC0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_2; };
    ::Il2CppObject* ChangeType_2(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_2(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2, a3);
    }
    using Fn_ChangeTypeWildcardDestination = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeTypeWildcardDestination { static constexpr ::std::uintptr_t rva = 0x2108C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTypeWildcardDestination"; using Fn = Fn_ChangeTypeWildcardDestination; };
    ::Il2CppObject* ChangeTypeWildcardDestination(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ChangeTypeWildcardSource = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeTypeWildcardSource { static constexpr ::std::uintptr_t rva = 0x2108CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTypeWildcardSource"; using Fn = Fn_ChangeTypeWildcardSource; };
    ::Il2CppObject* ChangeTypeWildcardSource(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLMISCCONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlMiscConverter) == 0x28, "XmlMiscConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
