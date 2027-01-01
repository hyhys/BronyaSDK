#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_Linq_6F0E0D/NamespaceResolver.h"

#define SYSTEM_XML_LINQ_ELEMENTWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x3076AC0)
#define SYSTEM_XML_LINQ_ELEMENTWRITER_WRITEELEMENT_OFFSET UNITYSDK_OFFSET(0x3EF55D0)
#define SYSTEM_XML_LINQ_ELEMENTWRITER_GETPREFIXOFNAMESPACE_OFFSET UNITYSDK_OFFSET(0x3EF55E0)
#define SYSTEM_XML_LINQ_ELEMENTWRITER_PUSHANCESTORS_OFFSET UNITYSDK_OFFSET(0x3EF5690)
#define SYSTEM_XML_LINQ_ELEMENTWRITER_PUSHELEMENT_OFFSET UNITYSDK_OFFSET(0x3EF56A0)
#define SYSTEM_XML_LINQ_ELEMENTWRITER_WRITEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x3EF56B0)
#define SYSTEM_XML_LINQ_ELEMENTWRITER_WRITEFULLENDELEMENT_OFFSET UNITYSDK_OFFSET(0x3EF56C0)
#define SYSTEM_XML_LINQ_ELEMENTWRITER_WRITESTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x3EF56D0)

namespace System::Xml::Linq {
namespace offsets {
struct ElementWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3898u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_writer = 0x0u;
    static constexpr ::std::size_t kField_resolver = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3076AC0u;
    static constexpr ::std::uintptr_t kRva_WriteElement = 0x3EF55D0u;
    static constexpr ::std::uintptr_t kRva_GetPrefixOfNamespace = 0x3EF55E0u;
    static constexpr ::std::uintptr_t kRva_PushAncestors = 0x3EF5690u;
    static constexpr ::std::uintptr_t kRva_PushElement = 0x3EF56A0u;
    static constexpr ::std::uintptr_t kRva_WriteEndElement = 0x3EF56B0u;
    static constexpr ::std::uintptr_t kRva_WriteFullEndElement = 0x3EF56C0u;
    static constexpr ::std::uintptr_t kRva_WriteStartElement = 0x3EF56D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElementWriter_TypeDefinitionIndex = 3898u;
#pragma pack(push, 1)
struct ElementWriter {
    ::System::Xml::XmlWriter* writer; // 0x0
    ::System::Xml::Linq::NamespaceResolver resolver; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3076AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_ELEMENTWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_ELEMENTWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteElement = ::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*);
    struct Hook_WriteElement { static constexpr ::std::uintptr_t rva = 0x3EF55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteElement"; using Fn = Fn_WriteElement; };
    ::System::Void WriteElement(::System::Xml::Linq::XElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_ELEMENTWRITER_WRITEELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_ELEMENTWRITER_WRITEELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrefixOfNamespace = ::System::String* (*)(void*, ::System::Xml::Linq::XNamespace*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPrefixOfNamespace { static constexpr ::std::uintptr_t rva = 0x3EF55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefixOfNamespace"; using Fn = Fn_GetPrefixOfNamespace; };
    ::System::String* GetPrefixOfNamespace(::System::Xml::Linq::XNamespace* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_ELEMENTWRITER_GETPREFIXOFNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::Linq::XNamespace*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_ELEMENTWRITER_GETPREFIXOFNAMESPACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PushAncestors = ::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*);
    struct Hook_PushAncestors { static constexpr ::std::uintptr_t rva = 0x3EF5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushAncestors"; using Fn = Fn_PushAncestors; };
    ::System::Void PushAncestors(::System::Xml::Linq::XElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_ELEMENTWRITER_PUSHANCESTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_ELEMENTWRITER_PUSHANCESTORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushElement = ::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*);
    struct Hook_PushElement { static constexpr ::std::uintptr_t rva = 0x3EF56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushElement"; using Fn = Fn_PushElement; };
    ::System::Void PushElement(::System::Xml::Linq::XElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_ELEMENTWRITER_PUSHELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_ELEMENTWRITER_PUSHELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteEndElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndElement { static constexpr ::std::uintptr_t rva = 0x3EF56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEndElement"; using Fn = Fn_WriteEndElement; };
    ::System::Void WriteEndElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_ELEMENTWRITER_WRITEENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_ELEMENTWRITER_WRITEENDELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteFullEndElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteFullEndElement { static constexpr ::std::uintptr_t rva = 0x3EF56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteFullEndElement"; using Fn = Fn_WriteFullEndElement; };
    ::System::Void WriteFullEndElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_ELEMENTWRITER_WRITEFULLENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_ELEMENTWRITER_WRITEFULLENDELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteStartElement = ::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*);
    struct Hook_WriteStartElement { static constexpr ::std::uintptr_t rva = 0x3EF56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStartElement"; using Fn = Fn_WriteStartElement; };
    ::System::Void WriteStartElement(::System::Xml::Linq::XElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_ELEMENTWRITER_WRITESTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_ELEMENTWRITER_WRITESTARTELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElementWriter) == 0x20, "ElementWriter size mismatch");
static_assert(offsetof(ElementWriter, writer) == 0x0, "ElementWriter.writer offset mismatch");
static_assert(offsetof(ElementWriter, resolver) == 0x8, "ElementWriter.resolver offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
