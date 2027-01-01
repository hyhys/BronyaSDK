#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTextReaderImpl__InitInputType.h"

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl__LaterInitParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1852u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_inputBytes = 0x10u;
    static constexpr ::std::size_t kField_inputContext = 0x18u;
    static constexpr ::std::size_t kField_inputbaseUri = 0x20u;
    static constexpr ::std::size_t kField_inputUriStr = 0x28u;
    static constexpr ::std::size_t kField_inputUriResolver = 0x30u;
    static constexpr ::std::size_t kField_inputStream = 0x38u;
    static constexpr ::std::size_t kField_inputTextReader = 0x40u;
    static constexpr ::std::size_t kField_initType = 0x48u;
    static constexpr ::std::size_t kField_inputByteCount = 0x4Cu;
    static constexpr ::std::size_t kField_useAsync = 0x50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextReaderImpl__LaterInitParam_TypeDefinitionIndex = 1852u;
#pragma pack(push, 1)
class XmlTextReaderImpl__LaterInitParam : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* inputBytes; // 0x10
    ::System::Xml::XmlParserContext* inputContext; // 0x18
    ::System::Uri* inputbaseUri; // 0x20
    ::System::String* inputUriStr; // 0x28
    ::System::Xml::XmlResolver* inputUriResolver; // 0x30
    ::System::IO::Stream* inputStream; // 0x38
    ::System::IO::TextReader* inputTextReader; // 0x40
    ::System::Xml::XmlTextReaderImpl__InitInputType initType; // 0x48
    ::System::Int32 inputByteCount; // 0x4C
    ::System::Boolean useAsync; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextReaderImpl__LaterInitParam) == 0x58, "XmlTextReaderImpl__LaterInitParam size mismatch");
static_assert(offsetof(XmlTextReaderImpl__LaterInitParam, inputBytes) == 0x10, "XmlTextReaderImpl__LaterInitParam.inputBytes offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__LaterInitParam, inputContext) == 0x18, "XmlTextReaderImpl__LaterInitParam.inputContext offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__LaterInitParam, inputbaseUri) == 0x20, "XmlTextReaderImpl__LaterInitParam.inputbaseUri offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__LaterInitParam, inputUriStr) == 0x28, "XmlTextReaderImpl__LaterInitParam.inputUriStr offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__LaterInitParam, inputUriResolver) == 0x30, "XmlTextReaderImpl__LaterInitParam.inputUriResolver offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__LaterInitParam, inputStream) == 0x38, "XmlTextReaderImpl__LaterInitParam.inputStream offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__LaterInitParam, inputTextReader) == 0x40, "XmlTextReaderImpl__LaterInitParam.inputTextReader offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__LaterInitParam, initType) == 0x48, "XmlTextReaderImpl__LaterInitParam.initType offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__LaterInitParam, inputByteCount) == 0x4C, "XmlTextReaderImpl__LaterInitParam.inputByteCount offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__LaterInitParam, useAsync) == 0x50, "XmlTextReaderImpl__LaterInitParam.useAsync offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
