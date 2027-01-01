#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl__IncrementalReadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlTextReaderImpl__IncrementalReadState : ::System::Int32 {
    Text = 0,
    StartTag = 1,
    PI_ = 2,
    CDATA = 3,
    Comment = 4,
    Attributes = 5,
    AttributeValue = 6,
    ReadData = 7,
    EndElement = 8,
    End = 9,
    ReadValueChunk_OnCachedValue = 10,
    ReadValueChunk_OnPartialValue = 11,
    ReadContentAsBinary_OnCachedValue = 12,
    ReadContentAsBinary_OnPartialValue = 13,
    ReadContentAsBinary_End = 14,
};
static_assert(sizeof(XmlTextReaderImpl__IncrementalReadState) == 0x4, "XmlTextReaderImpl__IncrementalReadState enum size mismatch");
} // namespace System::Xml
