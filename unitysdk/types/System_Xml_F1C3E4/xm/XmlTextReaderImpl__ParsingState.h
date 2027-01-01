#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x3EF78E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_CLOSE_OFFSET UNITYSDK_OFFSET(0x3EF7940)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_GET_LINENO_OFFSET UNITYSDK_OFFSET(0x3EF7950)
#define SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_GET_LINEPOS_OFFSET UNITYSDK_OFFSET(0x3EF7960)

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl__ParsingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1854u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_chars = 0x0u;
    static constexpr ::std::size_t kField_charPos = 0x8u;
    static constexpr ::std::size_t kField_charsUsed = 0xCu;
    static constexpr ::std::size_t kField_encoding = 0x10u;
    static constexpr ::std::size_t kField_appendMode = 0x18u;
    static constexpr ::std::size_t kField_stream = 0x20u;
    static constexpr ::std::size_t kField_decoder = 0x28u;
    static constexpr ::std::size_t kField_bytes = 0x30u;
    static constexpr ::std::size_t kField_bytePos = 0x38u;
    static constexpr ::std::size_t kField_bytesUsed = 0x3Cu;
    static constexpr ::std::size_t kField_textReader = 0x40u;
    static constexpr ::std::size_t kField_lineNo = 0x48u;
    static constexpr ::std::size_t kField_lineStartPos = 0x4Cu;
    static constexpr ::std::size_t kField_baseUriStr = 0x50u;
    static constexpr ::std::size_t kField_baseUri = 0x58u;
    static constexpr ::std::size_t kField_isEof = 0x60u;
    static constexpr ::std::size_t kField_isStreamEof = 0x61u;
    static constexpr ::std::size_t kField_entity = 0x68u;
    static constexpr ::std::size_t kField_entityId = 0x70u;
    static constexpr ::std::size_t kField_eolNormalized = 0x74u;
    static constexpr ::std::size_t kField_entityResolvedManually = 0x75u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3EF78E0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x3EF7940u;
    static constexpr ::std::uintptr_t kRva_get_LineNo = 0x3EF7950u;
    static constexpr ::std::uintptr_t kRva_get_LinePos = 0x3EF7960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextReaderImpl__ParsingState_TypeDefinitionIndex = 1854u;
#pragma pack(push, 1)
struct XmlTextReaderImpl__ParsingState {
    ::Il2CppArray<::System::Char>* chars; // 0x0
    ::System::Int32 charPos; // 0x8
    ::System::Int32 charsUsed; // 0xC
    ::System::Text::Encoding* encoding; // 0x10
    ::System::Boolean appendMode; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::IO::Stream* stream; // 0x20
    ::System::Text::Decoder* decoder; // 0x28
    ::Il2CppArray<::System::Byte>* bytes; // 0x30
    ::System::Int32 bytePos; // 0x38
    ::System::Int32 bytesUsed; // 0x3C
    ::System::IO::TextReader* textReader; // 0x40
    ::System::Int32 lineNo; // 0x48
    ::System::Int32 lineStartPos; // 0x4C
    ::System::String* baseUriStr; // 0x50
    ::System::Uri* baseUri; // 0x58
    ::System::Boolean isEof; // 0x60
    ::System::Boolean isStreamEof; // 0x61
    ::std::uint8_t _pad_0x62[0x6];
    ::System::Xml::IDtdEntityInfo* entity; // 0x68
    ::System::Int32 entityId; // 0x70
    ::System::Boolean eolNormalized; // 0x74
    ::System::Boolean entityResolvedManually; // 0x75
    ::std::uint8_t _tail_pad_0x76[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3EF78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x3EF7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_CLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineNo = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineNo { static constexpr ::std::uintptr_t rva = 0x3EF7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineNo"; using Fn = Fn_get_LineNo; };
    ::System::Int32 get_LineNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_GET_LINENO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_GET_LINENO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinePos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinePos { static constexpr ::std::uintptr_t rva = 0x3EF7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinePos"; using Fn = Fn_get_LinePos; };
    ::System::Int32 get_LinePos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_GET_LINEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_PARSINGSTATE_GET_LINEPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextReaderImpl__ParsingState) == 0x78, "XmlTextReaderImpl__ParsingState size mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, chars) == 0x0, "XmlTextReaderImpl__ParsingState.chars offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, charPos) == 0x8, "XmlTextReaderImpl__ParsingState.charPos offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, charsUsed) == 0xC, "XmlTextReaderImpl__ParsingState.charsUsed offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, encoding) == 0x10, "XmlTextReaderImpl__ParsingState.encoding offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, appendMode) == 0x18, "XmlTextReaderImpl__ParsingState.appendMode offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, stream) == 0x20, "XmlTextReaderImpl__ParsingState.stream offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, decoder) == 0x28, "XmlTextReaderImpl__ParsingState.decoder offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, bytes) == 0x30, "XmlTextReaderImpl__ParsingState.bytes offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, bytePos) == 0x38, "XmlTextReaderImpl__ParsingState.bytePos offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, bytesUsed) == 0x3C, "XmlTextReaderImpl__ParsingState.bytesUsed offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, textReader) == 0x40, "XmlTextReaderImpl__ParsingState.textReader offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, lineNo) == 0x48, "XmlTextReaderImpl__ParsingState.lineNo offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, lineStartPos) == 0x4C, "XmlTextReaderImpl__ParsingState.lineStartPos offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, baseUriStr) == 0x50, "XmlTextReaderImpl__ParsingState.baseUriStr offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, baseUri) == 0x58, "XmlTextReaderImpl__ParsingState.baseUri offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, isEof) == 0x60, "XmlTextReaderImpl__ParsingState.isEof offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, isStreamEof) == 0x61, "XmlTextReaderImpl__ParsingState.isStreamEof offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, entity) == 0x68, "XmlTextReaderImpl__ParsingState.entity offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, entityId) == 0x70, "XmlTextReaderImpl__ParsingState.entityId offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, eolNormalized) == 0x74, "XmlTextReaderImpl__ParsingState.eolNormalized offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__ParsingState, entityResolvedManually) == 0x75, "XmlTextReaderImpl__ParsingState.entityResolvedManually offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
