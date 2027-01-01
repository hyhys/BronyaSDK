#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlBaseConverter.h"

#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x2107C0B0)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2108A470)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2108A4A0)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CREATE_OFFSET UNITYSDK_OFFSET(0x2108A4B0)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x2108A700)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CHANGELISTTYPE_OFFSET UNITYSDK_OFFSET(0x2107C2D0)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_ISLISTTYPE_OFFSET UNITYSDK_OFFSET(0x2108A830)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_TOLIST_OFFSET UNITYSDK_OFFSET(0x2108B620)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_STRINGASLIST_OFFSET UNITYSDK_OFFSET(0x2108B500)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_LISTASSTRING_OFFSET UNITYSDK_OFFSET(0x2108AD80)
#define SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CREATEINVALIDCLRMAPPINGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x2108A8F0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlListConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2232u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_atomicConverter = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2107C0B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2108A470u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2108A4A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2108A4B0u;
    static constexpr ::std::uintptr_t kRva_ChangeType = 0x2108A700u;
    static constexpr int kSlot_ChangeType = 61;
    static constexpr ::std::uintptr_t kRva_ChangeListType = 0x2107C2D0u;
    static constexpr int kSlot_ChangeListType = 62;
    static constexpr ::std::uintptr_t kRva_IsListType = 0x2108A830u;
    static constexpr ::std::uintptr_t kRva_ToList = 0x2108B620u;
    static constexpr ::std::uintptr_t kRva_StringAsList = 0x2108B500u;
    static constexpr ::std::uintptr_t kRva_ListAsString = 0x2108AD80u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidClrMappingException = 0x2108A8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlListConverter_TypeDefinitionIndex = 2232u;
#pragma pack(push, 1)
class XmlListConverter : public ::System::Xml::Schema::XmlBaseConverter {
public:
    ::System::Xml::Schema::XmlValueConverter* atomicConverter; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::XmlBaseConverter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2107C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::XmlBaseConverter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlBaseConverter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlBaseConverter*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2108A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Schema::XmlBaseConverter* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlBaseConverter*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2108A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::Xml::Schema::XmlValueConverter* (*)(::System::Xml::Schema::XmlValueConverter*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2108A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Xml::Schema::XmlValueConverter* Create(::System::Xml::Schema::XmlValueConverter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlValueConverter* (*)(::System::Xml::Schema::XmlValueConverter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ChangeType = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType { static constexpr ::std::uintptr_t rva = 0x2108A700u; static constexpr int slot = 61; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType; };
    ::Il2CppObject* ChangeType(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CHANGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CHANGETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2, a3);
    }
    using Fn_ChangeListType = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeListType { static constexpr ::std::uintptr_t rva = 0x2107C2D0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "ChangeListType"; using Fn = Fn_ChangeListType; };
    ::Il2CppObject* ChangeListType(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CHANGELISTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CHANGELISTTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeListType(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 62, a1, a2, a3);
    }
    using Fn_IsListType = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsListType { static constexpr ::std::uintptr_t rva = 0x2108A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsListType"; using Fn = Fn_IsListType; };
    ::System::Boolean IsListType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_ISLISTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_ISLISTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToList = ::System::Collections::IList* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ToList { static constexpr ::std::uintptr_t rva = 0x2108B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToList"; using Fn = Fn_ToList; };
    ::System::Collections::IList* ToList(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_TOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_TOLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StringAsList = ::Il2CppList<::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StringAsList { static constexpr ::std::uintptr_t rva = 0x2108B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringAsList"; using Fn = Fn_StringAsList; };
    ::Il2CppList<::System::String*>* StringAsList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_STRINGASLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_STRINGASLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ListAsString = ::System::String* (*)(void*, ::System::Collections::IEnumerable*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ListAsString { static constexpr ::std::uintptr_t rva = 0x2108AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ListAsString"; using Fn = Fn_ListAsString; };
    ::System::String* ListAsString(::System::Collections::IEnumerable* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_LISTASSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Collections::IEnumerable*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_LISTASSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateInvalidClrMappingException = ::System::Exception* (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateInvalidClrMappingException { static constexpr ::std::uintptr_t rva = 0x2108A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidClrMappingException"; using Fn = Fn_CreateInvalidClrMappingException; };
    ::System::Exception* CreateInvalidClrMappingException(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CREATEINVALIDCLRMAPPINGEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLLISTCONVERTER_CREATEINVALIDCLRMAPPINGEXCEPTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlListConverter) == 0x30, "XmlListConverter size mismatch");
static_assert(offsetof(XmlListConverter, atomicConverter) == 0x28, "XmlListConverter.atomicConverter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
