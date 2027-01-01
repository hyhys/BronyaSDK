#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x2112FC40)
#define SYSTEM_XML_XMLREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2112FC50)
#define SYSTEM_XML_XMLREADER_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x2112DFE0)
#define SYSTEM_XML_XMLREADER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2112DFF0)
#define SYSTEM_XML_XMLREADER_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x2112E2B0)
#define SYSTEM_XML_XMLREADER_GET_SCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x2112E2C0)
#define SYSTEM_XML_XMLREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x2112E320)
#define SYSTEM_XML_XMLREADER_SKIP_OFFSET UNITYSDK_OFFSET(0x2112E330)
#define SYSTEM_XML_XMLREADER_GET_CANRESOLVEENTITY_OFFSET UNITYSDK_OFFSET(0x2112E7B0)
#define SYSTEM_XML_XMLREADER_READSTRING_OFFSET UNITYSDK_OFFSET(0x2112E7C0)
#define SYSTEM_XML_XMLREADER_MOVETOCONTENT_OFFSET UNITYSDK_OFFSET(0x2112EDB0)
#define SYSTEM_XML_XMLREADER_READSTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x2112EFB0)
#define SYSTEM_XML_XMLREADER_READELEMENTSTRING_OFFSET UNITYSDK_OFFSET(0x2112F160)
#define SYSTEM_XML_XMLREADER_READENDELEMENT_OFFSET UNITYSDK_OFFSET(0x2112F5E0)
#define SYSTEM_XML_XMLREADER_ISSTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x2112F790)
#define SYSTEM_XML_XMLREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2112F970)
#define SYSTEM_XML_XMLREADER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2112F9F0)
#define SYSTEM_XML_XMLREADER_ISTEXTUALNODE_OFFSET UNITYSDK_OFFSET(0x2112ED50)
#define SYSTEM_XML_XMLREADER_SKIPSUBTREE_OFFSET UNITYSDK_OFFSET(0x2112E3C0)
#define SYSTEM_XML_XMLREADER_GET_DTDINFO_OFFSET UNITYSDK_OFFSET(0x2112FAF0)
#define SYSTEM_XML_XMLREADER_CALCBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x2112FB00)

namespace System::Xml {
namespace offsets {
struct XmlReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1841u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HasValueBitmap = 0xCF50u;
    static constexpr ::std::uint32_t kStatic_IsTextualNodeBitmap = 0xCF54u;
    static constexpr ::std::uint32_t kStatic_CanReadContentAsBitmap = 0xCF58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2112FC40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2112FC50u;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0x2112DFE0u;
    static constexpr int kSlot_get_Settings = 5;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x2112DFF0u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_IsDefault = 0x2112E2B0u;
    static constexpr int kSlot_get_IsDefault = 15;
    static constexpr ::std::uintptr_t kRva_get_SchemaInfo = 0x2112E2C0u;
    static constexpr int kSlot_get_SchemaInfo = 16;
    static constexpr ::std::uintptr_t kRva_Close = 0x2112E320u;
    static constexpr int kSlot_Close = 25;
    static constexpr ::std::uintptr_t kRva_Skip = 0x2112E330u;
    static constexpr int kSlot_Skip = 27;
    static constexpr ::std::uintptr_t kRva_get_CanResolveEntity = 0x2112E7B0u;
    static constexpr int kSlot_get_CanResolveEntity = 30;
    static constexpr ::std::uintptr_t kRva_ReadString = 0x2112E7C0u;
    static constexpr int kSlot_ReadString = 32;
    static constexpr ::std::uintptr_t kRva_MoveToContent = 0x2112EDB0u;
    static constexpr int kSlot_MoveToContent = 33;
    static constexpr ::std::uintptr_t kRva_ReadStartElement = 0x2112EFB0u;
    static constexpr int kSlot_ReadStartElement = 34;
    static constexpr ::std::uintptr_t kRva_ReadElementString = 0x2112F160u;
    static constexpr int kSlot_ReadElementString = 35;
    static constexpr ::std::uintptr_t kRva_ReadEndElement = 0x2112F5E0u;
    static constexpr int kSlot_ReadEndElement = 36;
    static constexpr ::std::uintptr_t kRva_IsStartElement = 0x2112F790u;
    static constexpr int kSlot_IsStartElement = 37;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2112F970u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2112F9F0u;
    static constexpr int kSlot_Dispose_2 = 38;
    static constexpr ::std::uintptr_t kRva_IsTextualNode = 0x2112ED50u;
    static constexpr ::std::uintptr_t kRva_SkipSubtree = 0x2112E3C0u;
    static constexpr ::std::uintptr_t kRva_get_DtdInfo = 0x2112FAF0u;
    static constexpr int kSlot_get_DtdInfo = 39;
    static constexpr ::std::uintptr_t kRva_CalcBufferSize = 0x2112FB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlReader_TypeDefinitionIndex = 1841u;
#pragma pack(push, 1)
class XmlReader : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_HasValueBitmap() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(XmlReader_TypeDefinitionIndex, 0xCF50u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_IsTextualNodeBitmap() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(XmlReader_TypeDefinitionIndex, 0xCF54u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CanReadContentAsBitmap() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(XmlReader_TypeDefinitionIndex, 0xCF58u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2112FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2112FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Settings = ::System::Xml::XmlReaderSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0x2112DFE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    ::System::Xml::XmlReaderSettings* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlReaderSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_GET_SETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlReaderSettings* CallVirtual_get_Settings() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlReaderSettings*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x2112DFF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefault { static constexpr ::std::uintptr_t rva = 0x2112E2B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsDefault"; using Fn = Fn_get_IsDefault; };
    ::System::Boolean get_IsDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_GET_ISDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_GET_ISDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDefault() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_SchemaInfo = ::System::Xml::Schema::IXmlSchemaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaInfo { static constexpr ::std::uintptr_t rva = 0x2112E2C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_SchemaInfo"; using Fn = Fn_get_SchemaInfo; };
    ::System::Xml::Schema::IXmlSchemaInfo* get_SchemaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_GET_SCHEMAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::IXmlSchemaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_GET_SCHEMAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::IXmlSchemaInfo* CallVirtual_get_SchemaInfo() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::IXmlSchemaInfo*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x2112E320u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Skip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Skip { static constexpr ::std::uintptr_t rva = 0x2112E330u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Skip"; using Fn = Fn_Skip; };
    ::System::Void Skip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_SKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_SKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Skip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_CanResolveEntity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanResolveEntity { static constexpr ::std::uintptr_t rva = 0x2112E7B0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_CanResolveEntity"; using Fn = Fn_get_CanResolveEntity; };
    ::System::Boolean get_CanResolveEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_GET_CANRESOLVEENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_GET_CANRESOLVEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanResolveEntity() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_ReadString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadString { static constexpr ::std::uintptr_t rva = 0x2112E7C0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "ReadString"; using Fn = Fn_ReadString; };
    ::System::String* ReadString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_READSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_READSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_MoveToContent = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToContent { static constexpr ::std::uintptr_t rva = 0x2112EDB0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "MoveToContent"; using Fn = Fn_MoveToContent; };
    ::System::Xml::XmlNodeType MoveToContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_MOVETOCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_MOVETOCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_MoveToContent() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_ReadStartElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadStartElement { static constexpr ::std::uintptr_t rva = 0x2112EFB0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "ReadStartElement"; using Fn = Fn_ReadStartElement; };
    ::System::Void ReadStartElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_READSTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_READSTARTELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReadStartElement() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_ReadElementString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadElementString { static constexpr ::std::uintptr_t rva = 0x2112F160u; static constexpr int slot = 35; static constexpr ::std::string_view name = "ReadElementString"; using Fn = Fn_ReadElementString; };
    ::System::String* ReadElementString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_READELEMENTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_READELEMENTSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadElementString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_ReadEndElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadEndElement { static constexpr ::std::uintptr_t rva = 0x2112F5E0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "ReadEndElement"; using Fn = Fn_ReadEndElement; };
    ::System::Void ReadEndElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_READENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_READENDELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReadEndElement() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_IsStartElement = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsStartElement { static constexpr ::std::uintptr_t rva = 0x2112F790u; static constexpr int slot = 37; static constexpr ::std::string_view name = "IsStartElement"; using Fn = Fn_IsStartElement; };
    ::System::Boolean IsStartElement(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_ISSTARTELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_ISSTARTELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsStartElement(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2112F970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2112F9F0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_IsTextualNode = ::System::Boolean (*)(::System::Xml::XmlNodeType, const ::MethodInfo*);
    struct Hook_IsTextualNode { static constexpr ::std::uintptr_t rva = 0x2112ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTextualNode"; using Fn = Fn_IsTextualNode; };
    static ::System::Boolean IsTextualNode(::System::Xml::XmlNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_ISTEXTUALNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Xml::XmlNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_ISTEXTUALNODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SkipSubtree = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SkipSubtree { static constexpr ::std::uintptr_t rva = 0x2112E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipSubtree"; using Fn = Fn_SkipSubtree; };
    ::System::Boolean SkipSubtree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_SKIPSUBTREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_SKIPSUBTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DtdInfo = ::System::Xml::IDtdInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdInfo { static constexpr ::std::uintptr_t rva = 0x2112FAF0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_DtdInfo"; using Fn = Fn_get_DtdInfo; };
    ::System::Xml::IDtdInfo* get_DtdInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_GET_DTDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::IDtdInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_GET_DTDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::IDtdInfo* CallVirtual_get_DtdInfo() {
        return ::unitysdk::invoke_virtual<::System::Xml::IDtdInfo*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_CalcBufferSize = ::System::Int32 (*)(::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_CalcBufferSize { static constexpr ::std::uintptr_t rva = 0x2112FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcBufferSize"; using Fn = Fn_CalcBufferSize; };
    static ::System::Int32 CalcBufferSize(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLREADER_CALCBUFFERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLREADER_CALCBUFFERSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlReader) == 0x10, "XmlReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
