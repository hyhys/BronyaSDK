#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl__EntityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1849u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlTextReaderImpl__EntityType : ::System::Int32 {
    CharacterDec = 0,
    CharacterHex = 1,
    CharacterNamed = 2,
    Expanded = 3,
    Skipped = 4,
    FakeExpanded = 5,
    Unexpanded = 6,
    ExpandedInAttribute = 7,
};
static_assert(sizeof(XmlTextReaderImpl__EntityType) == 0x4, "XmlTextReaderImpl__EntityType enum size mismatch");
} // namespace System::Xml
