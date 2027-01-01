#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl__EntityExpandType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1850u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlTextReaderImpl__EntityExpandType : ::System::Int32 {
    All = 0,
    OnlyGeneral = 1,
    OnlyCharacter = 2,
};
static_assert(sizeof(XmlTextReaderImpl__EntityExpandType) == 0x4, "XmlTextReaderImpl__EntityExpandType enum size mismatch");
} // namespace System::Xml
