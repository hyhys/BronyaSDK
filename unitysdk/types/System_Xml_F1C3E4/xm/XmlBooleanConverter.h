#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlBaseConverter.h"

#define SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x21087D40)
#define SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CREATE_OFFSET UNITYSDK_OFFSET(0x21087D50)
#define SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x21087DA0)
#define SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOBOOLEAN_OFFSET_2 UNITYSDK_OFFSET(0x21087E20)
#define SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21087FD0)
#define SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x21088030)
#define SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x210881E0)
#define SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CHANGETYPE_OFFSET_2 UNITYSDK_OFFSET(0x21088450)
#define SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CHANGETYPE_OFFSET_3 UNITYSDK_OFFSET(0x210886D0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlBooleanConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2226u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21087D40u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21087D50u;
    static constexpr ::std::uintptr_t kRva_ToBoolean = 0x21087DA0u;
    static constexpr int kSlot_ToBoolean = 8;
    static constexpr ::std::uintptr_t kRva_ToBoolean_2 = 0x21087E20u;
    static constexpr int kSlot_ToBoolean_2 = 9;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21087FD0u;
    static constexpr int kSlot_ToString = 43;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x21088030u;
    static constexpr int kSlot_ToString_2 = 52;
    static constexpr ::std::uintptr_t kRva_ChangeType = 0x210881E0u;
    static constexpr int kSlot_ChangeType = 53;
    static constexpr ::std::uintptr_t kRva_ChangeType_2 = 0x21088450u;
    static constexpr int kSlot_ChangeType_2 = 59;
    static constexpr ::std::uintptr_t kRva_ChangeType_3 = 0x210886D0u;
    static constexpr int kSlot_ChangeType_3 = 61;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlBooleanConverter_TypeDefinitionIndex = 2226u;
#pragma pack(push, 1)
class XmlBooleanConverter : public ::System::Xml::Schema::XmlBaseConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21087D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::Xml::Schema::XmlValueConverter* (*)(::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21087D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Xml::Schema::XmlValueConverter* Create(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlValueConverter* (*)(::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToBoolean = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToBoolean { static constexpr ::std::uintptr_t rva = 0x21087DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean; };
    ::System::Boolean ToBoolean(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ToBoolean_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToBoolean_2 { static constexpr ::std::uintptr_t rva = 0x21087E20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean_2; };
    ::System::Boolean ToBoolean_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOBOOLEAN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOBOOLEAN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21087FD0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x21088030u; static constexpr int slot = 52; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2);
    }
    using Fn_ChangeType = ::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType { static constexpr ::std::uintptr_t rva = 0x210881E0u; static constexpr int slot = 53; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType; };
    ::Il2CppObject* ChangeType(::System::Boolean a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CHANGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CHANGETYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType(::System::Boolean a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2);
    }
    using Fn_ChangeType_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_2 { static constexpr ::std::uintptr_t rva = 0x21088450u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_2; };
    ::Il2CppObject* ChangeType_2(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CHANGETYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CHANGETYPE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_2(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 59, a1, a2, a3);
    }
    using Fn_ChangeType_3 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_3 { static constexpr ::std::uintptr_t rva = 0x210886D0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_3; };
    ::Il2CppObject* ChangeType_3(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CHANGETYPE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLBOOLEANCONVERTER_CHANGETYPE_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_3(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlBooleanConverter) == 0x28, "XmlBooleanConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
