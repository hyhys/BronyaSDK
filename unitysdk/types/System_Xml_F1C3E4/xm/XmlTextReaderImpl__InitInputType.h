#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl__InitInputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1853u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlTextReaderImpl__InitInputType : ::System::Int32 {
    UriString = 0,
    Stream = 1,
    TextReader = 2,
    Invalid = 3,
};
static_assert(sizeof(XmlTextReaderImpl__InitInputType) == 0x4, "XmlTextReaderImpl__InitInputType enum size mismatch");
} // namespace System::Xml
