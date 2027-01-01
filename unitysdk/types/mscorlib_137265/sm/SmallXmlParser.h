#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_XML_SMALLXMLPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E05C940)
#define MONO_XML_SMALLXMLPARSER_ERROR_OFFSET UNITYSDK_OFFSET(0x1E05D430)
#define MONO_XML_SMALLXMLPARSER_UNEXPECTEDENDERROR_OFFSET UNITYSDK_OFFSET(0x1E05D690)
#define MONO_XML_SMALLXMLPARSER_ISNAMECHAR_OFFSET UNITYSDK_OFFSET(0x1E05D880)
#define MONO_XML_SMALLXMLPARSER_ISWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E05D970)
#define MONO_XML_SMALLXMLPARSER_SKIPWHITESPACES_OFFSET UNITYSDK_OFFSET(0x1E05D990)
#define MONO_XML_SMALLXMLPARSER_HANDLEWHITESPACES_OFFSET UNITYSDK_OFFSET(0x1E05DCD0)
#define MONO_XML_SMALLXMLPARSER_SKIPWHITESPACES_OFFSET_2 UNITYSDK_OFFSET(0x1E05D9A0)
#define MONO_XML_SMALLXMLPARSER_PEEK_OFFSET UNITYSDK_OFFSET(0x1E05E320)
#define MONO_XML_SMALLXMLPARSER_READ_OFFSET UNITYSDK_OFFSET(0x1E05E270)
#define MONO_XML_SMALLXMLPARSER_EXPECT_OFFSET UNITYSDK_OFFSET(0x1E05E3B0)
#define MONO_XML_SMALLXMLPARSER_READUNTIL_OFFSET UNITYSDK_OFFSET(0x1E05E470)
#define MONO_XML_SMALLXMLPARSER_READNAME_OFFSET UNITYSDK_OFFSET(0x1E05EE90)
#define MONO_XML_SMALLXMLPARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x1E05CAC0)
#define MONO_XML_SMALLXMLPARSER_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1E060620)
#define MONO_XML_SMALLXMLPARSER_READCONTENT_OFFSET UNITYSDK_OFFSET(0x1E05F3B0)
#define MONO_XML_SMALLXMLPARSER_HANDLEBUFFEREDCONTENT_OFFSET UNITYSDK_OFFSET(0x1E060440)
#define MONO_XML_SMALLXMLPARSER_READCHARACTERS_OFFSET UNITYSDK_OFFSET(0x1E061370)
#define MONO_XML_SMALLXMLPARSER_READREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E05E980)
#define MONO_XML_SMALLXMLPARSER_READCHARACTERREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E0615E0)
#define MONO_XML_SMALLXMLPARSER_READATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E061060)
#define MONO_XML_SMALLXMLPARSER_READCDATASECTION_OFFSET UNITYSDK_OFFSET(0x1E060860)
#define MONO_XML_SMALLXMLPARSER_READCOMMENT_OFFSET UNITYSDK_OFFSET(0x1E060F10)

namespace Mono::Xml {
namespace offsets {
struct SmallXmlParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handler = 0x10u;
    static constexpr ::std::size_t kField_attributes = 0x18u;
    static constexpr ::std::size_t kField_nameBuffer = 0x20u;
    static constexpr ::std::size_t kField_elementNames = 0x28u;
    static constexpr ::std::size_t kField_xmlSpace = 0x30u;
    static constexpr ::std::size_t kField_xmlSpaces = 0x38u;
    static constexpr ::std::size_t kField_reader = 0x40u;
    static constexpr ::std::size_t kField_buffer = 0x48u;
    static constexpr ::std::size_t kField_column = 0x50u;
    static constexpr ::std::size_t kField_line = 0x54u;
    static constexpr ::std::size_t kField_isWhitespace = 0x58u;
    static constexpr ::std::size_t kField_resetColumn = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E05C940u;
    static constexpr ::std::uintptr_t kRva_Error = 0x1E05D430u;
    static constexpr ::std::uintptr_t kRva_UnexpectedEndError = 0x1E05D690u;
    static constexpr ::std::uintptr_t kRva_IsNameChar = 0x1E05D880u;
    static constexpr ::std::uintptr_t kRva_IsWhitespace = 0x1E05D970u;
    static constexpr ::std::uintptr_t kRva_SkipWhitespaces = 0x1E05D990u;
    static constexpr ::std::uintptr_t kRva_HandleWhitespaces = 0x1E05DCD0u;
    static constexpr ::std::uintptr_t kRva_SkipWhitespaces_2 = 0x1E05D9A0u;
    static constexpr ::std::uintptr_t kRva_Peek = 0x1E05E320u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E05E270u;
    static constexpr ::std::uintptr_t kRva_Expect = 0x1E05E3B0u;
    static constexpr ::std::uintptr_t kRva_ReadUntil = 0x1E05E470u;
    static constexpr ::std::uintptr_t kRva_ReadName = 0x1E05EE90u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E05CAC0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x1E060620u;
    static constexpr ::std::uintptr_t kRva_ReadContent = 0x1E05F3B0u;
    static constexpr ::std::uintptr_t kRva_HandleBufferedContent = 0x1E060440u;
    static constexpr ::std::uintptr_t kRva_ReadCharacters = 0x1E061370u;
    static constexpr ::std::uintptr_t kRva_ReadReference = 0x1E05E980u;
    static constexpr ::std::uintptr_t kRva_ReadCharacterReference = 0x1E0615E0u;
    static constexpr ::std::uintptr_t kRva_ReadAttribute = 0x1E061060u;
    static constexpr ::std::uintptr_t kRva_ReadCDATASection = 0x1E060860u;
    static constexpr ::std::uintptr_t kRva_ReadComment = 0x1E060F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmallXmlParser_TypeDefinitionIndex = 24u;
#pragma pack(push, 1)
class SmallXmlParser : public ::Il2CppObject {
public:
    using IContentHandler = ::Mono::Xml::SmallXmlParser__IContentHandler;
    using IAttrList = ::Mono::Xml::SmallXmlParser__IAttrList;
    using AttrListImpl = ::Mono::Xml::SmallXmlParser__AttrListImpl;
    ::Mono::Xml::SmallXmlParser__IContentHandler* handler; // 0x10
    ::Mono::Xml::SmallXmlParser__AttrListImpl* attributes; // 0x18
    ::Il2CppArray<::System::Char>* nameBuffer; // 0x20
    ::System::Collections::Stack* elementNames; // 0x28
    ::System::String* xmlSpace; // 0x30
    ::System::Collections::Stack* xmlSpaces; // 0x38
    ::System::IO::TextReader* reader; // 0x40
    ::System::Text::StringBuilder* buffer; // 0x48
    ::System::Int32 column; // 0x50
    ::System::Int32 line; // 0x54
    ::System::Boolean isWhitespace; // 0x58
    ::System::Boolean resetColumn; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E05C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Error = ::System::Exception* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Error { static constexpr ::std::uintptr_t rva = 0x1E05D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error; };
    ::System::Exception* Error(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ERROR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnexpectedEndError = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_UnexpectedEndError { static constexpr ::std::uintptr_t rva = 0x1E05D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnexpectedEndError"; using Fn = Fn_UnexpectedEndError; };
    ::System::Exception* UnexpectedEndError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_UNEXPECTEDENDERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_UNEXPECTEDENDERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNameChar = ::System::Boolean (*)(void*, ::System::Char, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsNameChar { static constexpr ::std::uintptr_t rva = 0x1E05D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNameChar"; using Fn = Fn_IsNameChar; };
    ::System::Boolean IsNameChar(::System::Char a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ISNAMECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ISNAMECHAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsWhitespace = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsWhitespace { static constexpr ::std::uintptr_t rva = 0x1E05D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhitespace"; using Fn = Fn_IsWhitespace; };
    ::System::Boolean IsWhitespace(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ISWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ISWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SkipWhitespaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipWhitespaces { static constexpr ::std::uintptr_t rva = 0x1E05D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipWhitespaces"; using Fn = Fn_SkipWhitespaces; };
    ::System::Void SkipWhitespaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_SKIPWHITESPACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_SKIPWHITESPACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleWhitespaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleWhitespaces { static constexpr ::std::uintptr_t rva = 0x1E05DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleWhitespaces"; using Fn = Fn_HandleWhitespaces; };
    ::System::Void HandleWhitespaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_HANDLEWHITESPACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_HANDLEWHITESPACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipWhitespaces_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SkipWhitespaces_2 { static constexpr ::std::uintptr_t rva = 0x1E05D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipWhitespaces"; using Fn = Fn_SkipWhitespaces_2; };
    ::System::Void SkipWhitespaces_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_SKIPWHITESPACES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_SKIPWHITESPACES_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Peek = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x1E05E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::System::Int32 Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_PEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E05E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Expect = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Expect { static constexpr ::std::uintptr_t rva = 0x1E05E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Expect"; using Fn = Fn_Expect; };
    ::System::Void Expect(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_EXPECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_EXPECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadUntil = ::System::String* (*)(void*, ::System::Char, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadUntil { static constexpr ::std::uintptr_t rva = 0x1E05E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUntil"; using Fn = Fn_ReadUntil; };
    ::System::String* ReadUntil(::System::Char a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_READUNTIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Char, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_READUNTIL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadName { static constexpr ::std::uintptr_t rva = 0x1E05EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadName"; using Fn = Fn_ReadName; };
    ::System::String* ReadName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_READNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_READNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Parse = ::System::Void (*)(void*, ::System::IO::TextReader*, ::Mono::Xml::SmallXmlParser__IContentHandler*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E05CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Void Parse(::System::IO::TextReader* a1, ::Mono::Xml::SmallXmlParser__IContentHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_PARSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextReader*, ::Mono::Xml::SmallXmlParser__IContentHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_PARSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x1E060620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadContent { static constexpr ::std::uintptr_t rva = 0x1E05F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadContent"; using Fn = Fn_ReadContent; };
    ::System::Void ReadContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_READCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_READCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleBufferedContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleBufferedContent { static constexpr ::std::uintptr_t rva = 0x1E060440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleBufferedContent"; using Fn = Fn_HandleBufferedContent; };
    ::System::Void HandleBufferedContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_HANDLEBUFFEREDCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_HANDLEBUFFEREDCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadCharacters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadCharacters { static constexpr ::std::uintptr_t rva = 0x1E061370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCharacters"; using Fn = Fn_ReadCharacters; };
    ::System::Void ReadCharacters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_READCHARACTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_READCHARACTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadReference = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadReference { static constexpr ::std::uintptr_t rva = 0x1E05E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadReference"; using Fn = Fn_ReadReference; };
    ::System::Void ReadReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_READREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_READREFERENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadCharacterReference = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadCharacterReference { static constexpr ::std::uintptr_t rva = 0x1E0615E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCharacterReference"; using Fn = Fn_ReadCharacterReference; };
    ::System::Int32 ReadCharacterReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_READCHARACTERREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_READCHARACTERREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadAttribute = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__AttrListImpl*, const ::MethodInfo*);
    struct Hook_ReadAttribute { static constexpr ::std::uintptr_t rva = 0x1E061060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAttribute"; using Fn = Fn_ReadAttribute; };
    ::System::Void ReadAttribute(::Mono::Xml::SmallXmlParser__AttrListImpl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_READATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__AttrListImpl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_READATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadCDATASection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadCDATASection { static constexpr ::std::uintptr_t rva = 0x1E060860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCDATASection"; using Fn = Fn_ReadCDATASection; };
    ::System::Void ReadCDATASection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_READCDATASECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_READCDATASECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadComment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadComment { static constexpr ::std::uintptr_t rva = 0x1E060F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadComment"; using Fn = Fn_ReadComment; };
    ::System::Void ReadComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_READCOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_READCOMMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmallXmlParser) == 0x60, "SmallXmlParser size mismatch");
static_assert(offsetof(SmallXmlParser, handler) == 0x10, "SmallXmlParser.handler offset mismatch");
static_assert(offsetof(SmallXmlParser, attributes) == 0x18, "SmallXmlParser.attributes offset mismatch");
static_assert(offsetof(SmallXmlParser, nameBuffer) == 0x20, "SmallXmlParser.nameBuffer offset mismatch");
static_assert(offsetof(SmallXmlParser, elementNames) == 0x28, "SmallXmlParser.elementNames offset mismatch");
static_assert(offsetof(SmallXmlParser, xmlSpace) == 0x30, "SmallXmlParser.xmlSpace offset mismatch");
static_assert(offsetof(SmallXmlParser, xmlSpaces) == 0x38, "SmallXmlParser.xmlSpaces offset mismatch");
static_assert(offsetof(SmallXmlParser, reader) == 0x40, "SmallXmlParser.reader offset mismatch");
static_assert(offsetof(SmallXmlParser, buffer) == 0x48, "SmallXmlParser.buffer offset mismatch");
static_assert(offsetof(SmallXmlParser, column) == 0x50, "SmallXmlParser.column offset mismatch");
static_assert(offsetof(SmallXmlParser, line) == 0x54, "SmallXmlParser.line offset mismatch");
static_assert(offsetof(SmallXmlParser, isWhitespace) == 0x58, "SmallXmlParser.isWhitespace offset mismatch");
static_assert(offsetof(SmallXmlParser, resetColumn) == 0x59, "SmallXmlParser.resetColumn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Xml
