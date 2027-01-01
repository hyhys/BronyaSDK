#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct LazyMemberTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52394u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LazyMemberTypes : ::System::Int32 {
    Method = 0,
    FieldGet = 1,
    FieldSet = 2,
    PropertyGet = 3,
    PropertySet = 4,
    Event = 5,
};
static_assert(sizeof(LazyMemberTypes) == 0x4, "LazyMemberTypes enum size mismatch");
} // namespace XLua
