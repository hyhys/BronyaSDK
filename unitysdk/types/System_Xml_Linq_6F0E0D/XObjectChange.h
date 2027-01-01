#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Linq {
namespace offsets {
struct XObjectChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3888u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XObjectChange : ::System::Int32 {
    Add = 0,
    Remove = 1,
    Name = 2,
    Value = 3,
};
static_assert(sizeof(XObjectChange) == 0x4, "XObjectChange enum size mismatch");
} // namespace System::Xml::Linq
