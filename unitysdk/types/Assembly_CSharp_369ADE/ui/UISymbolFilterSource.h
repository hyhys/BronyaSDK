#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UISymbolFilterSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76274u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UISymbolFilterSource : ::System::Int32 {
    None = 0,
    CDKey = 1,
    Alphanumeric = 2,
};
static_assert(sizeof(UISymbolFilterSource) == 0x4, "UISymbolFilterSource enum size mismatch");
} // namespace RPG::Client
