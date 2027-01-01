#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UIPageBGMTestEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15982u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIPageBGMTestEnum : ::System::Int32 {
    Count = 0,
};
static_assert(sizeof(UIPageBGMTestEnum) == 0x4, "UIPageBGMTestEnum enum size mismatch");
} // namespace RPG::GameCore
