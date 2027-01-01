#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlNodeChangedAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1905u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlNodeChangedAction : ::System::Int32 {
    Insert = 0,
    Remove = 1,
    Change = 2,
};
static_assert(sizeof(XmlNodeChangedAction) == 0x4, "XmlNodeChangedAction enum size mismatch");
} // namespace System::Xml
