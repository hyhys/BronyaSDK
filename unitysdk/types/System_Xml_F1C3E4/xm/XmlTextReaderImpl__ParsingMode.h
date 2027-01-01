#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl__ParsingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1848u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlTextReaderImpl__ParsingMode : ::System::Int32 {
    Full = 0,
    SkipNode = 1,
    SkipContent = 2,
};
static_assert(sizeof(XmlTextReaderImpl__ParsingMode) == 0x4, "XmlTextReaderImpl__ParsingMode enum size mismatch");
} // namespace System::Xml
