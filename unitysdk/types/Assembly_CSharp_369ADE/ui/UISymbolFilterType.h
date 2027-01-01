#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UISymbolFilterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76269u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UISymbolFilterType : ::System::Int32 {
    Letter = 2,
    Number = 4,
    CJKUnifiedIdeographs = 8,
};
static_assert(sizeof(UISymbolFilterType) == 0x4, "UISymbolFilterType enum size mismatch");
} // namespace RPG::Client
