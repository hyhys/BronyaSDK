#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct HotfixFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5629u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HotfixFlag : ::System::Int32 {
    Stateless = 0,
    Stateful = 1,
    ValueTypeBoxing = 2,
    IgnoreProperty = 4,
    IgnoreNotPublic = 8,
    Inline = 16,
    IntKey = 32,
    AdaptByDelegate = 64,
    IgnoreCompilerGenerated = 128,
    NoBaseProxy = 256,
};
static_assert(sizeof(HotfixFlag) == 0x4, "HotfixFlag enum size mismatch");
} // namespace XLua
