#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/ht/HtmlEncodedRawTextWriter.h"

#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2104DCE0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2104DD70)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITEDOCTYPE_OFFSET UNITYSDK_OFFSET(0x2104DDC0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITESTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x2104DDF0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_STARTELEMENTCONTENT_OFFSET UNITYSDK_OFFSET(0x2104E120)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x2104E200)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITESTARTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2104E300)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_FLUSHBUFFER_OFFSET UNITYSDK_OFFSET(0x2104E3F0)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_INIT_OFFSET UNITYSDK_OFFSET(0x2104DD30)
#define SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITEINDENT_OFFSET UNITYSDK_OFFSET(0x2104E0A0)

namespace System::Xml {
namespace offsets {
struct HtmlEncodedRawTextWriterIndent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1802u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_indentChars = 0xD0u;
    static constexpr ::std::size_t kField_indentLevel = 0xD8u;
    static constexpr ::std::size_t kField_newLineOnAttributes = 0xDCu;
    static constexpr ::std::size_t kField_endBlockPos = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2104DCE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2104DD70u;
    static constexpr ::std::uintptr_t kRva_WriteDocType = 0x2104DDC0u;
    static constexpr int kSlot_WriteDocType = 8;
    static constexpr ::std::uintptr_t kRva_WriteStartElement = 0x2104DDF0u;
    static constexpr int kSlot_WriteStartElement = 9;
    static constexpr ::std::uintptr_t kRva_StartElementContent = 0x2104E120u;
    static constexpr int kSlot_StartElementContent = 36;
    static constexpr ::std::uintptr_t kRva_WriteEndElement = 0x2104E200u;
    static constexpr int kSlot_WriteEndElement = 38;
    static constexpr ::std::uintptr_t kRva_WriteStartAttribute = 0x2104E300u;
    static constexpr int kSlot_WriteStartAttribute = 12;
    static constexpr ::std::uintptr_t kRva_FlushBuffer = 0x2104E3F0u;
    static constexpr int kSlot_FlushBuffer = 46;
    static constexpr ::std::uintptr_t kRva_Init = 0x2104DD30u;
    static constexpr ::std::uintptr_t kRva_WriteIndent = 0x2104E0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HtmlEncodedRawTextWriterIndent_TypeDefinitionIndex = 1802u;
#pragma pack(push, 1)
class HtmlEncodedRawTextWriterIndent : public ::System::Xml::HtmlEncodedRawTextWriter {
public:
    ::System::String* indentChars; // 0xD0
    ::System::Int32 indentLevel; // 0xD8
    ::System::Boolean newLineOnAttributes; // 0xDC
    ::std::uint8_t _pad_0xDD[0x3];
    ::System::Int32 endBlockPos; // 0xE0
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2104DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::TextWriter* a1, ::System::Xml::XmlWriterSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2104DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::Stream* a1, ::System::Xml::XmlWriterSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteDocType = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteDocType { static constexpr ::std::uintptr_t rva = 0x2104DDC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteDocType"; using Fn = Fn_WriteDocType; };
    ::System::Void WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITEDOCTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITEDOCTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteDocType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_WriteStartElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartElement { static constexpr ::std::uintptr_t rva = 0x2104DDF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "WriteStartElement"; using Fn = Fn_WriteStartElement; };
    ::System::Void WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITESTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITESTARTELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_StartElementContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartElementContent { static constexpr ::std::uintptr_t rva = 0x2104E120u; static constexpr int slot = 36; static constexpr ::std::string_view name = "StartElementContent"; using Fn = Fn_StartElementContent; };
    ::System::Void StartElementContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_STARTELEMENTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_STARTELEMENTCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartElementContent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_WriteEndElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEndElement { static constexpr ::std::uintptr_t rva = 0x2104E200u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteEndElement"; using Fn = Fn_WriteEndElement; };
    ::System::Void WriteEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITEENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITEENDELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndElement(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3);
    }
    using Fn_WriteStartAttribute = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartAttribute { static constexpr ::std::uintptr_t rva = 0x2104E300u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteStartAttribute"; using Fn = Fn_WriteStartAttribute; };
    ::System::Void WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITESTARTATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITESTARTATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartAttribute(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_FlushBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushBuffer { static constexpr ::std::uintptr_t rva = 0x2104E3F0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "FlushBuffer"; using Fn = Fn_FlushBuffer; };
    ::System::Void FlushBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_FLUSHBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_FLUSHBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FlushBuffer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x2104DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Xml::XmlWriterSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriterSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteIndent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteIndent { static constexpr ::std::uintptr_t rva = 0x2104E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteIndent"; using Fn = Fn_WriteIndent; };
    ::System::Void WriteIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITEINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLENCODEDRAWTEXTWRITERINDENT_WRITEINDENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HtmlEncodedRawTextWriterIndent) == 0xE8, "HtmlEncodedRawTextWriterIndent size mismatch");
static_assert(offsetof(HtmlEncodedRawTextWriterIndent, indentChars) == 0xD0, "HtmlEncodedRawTextWriterIndent.indentChars offset mismatch");
static_assert(offsetof(HtmlEncodedRawTextWriterIndent, indentLevel) == 0xD8, "HtmlEncodedRawTextWriterIndent.indentLevel offset mismatch");
static_assert(offsetof(HtmlEncodedRawTextWriterIndent, newLineOnAttributes) == 0xDC, "HtmlEncodedRawTextWriterIndent.newLineOnAttributes offset mismatch");
static_assert(offsetof(HtmlEncodedRawTextWriterIndent, endBlockPos) == 0xE0, "HtmlEncodedRawTextWriterIndent.endBlockPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
