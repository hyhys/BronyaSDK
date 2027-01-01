#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphResultContainerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25698u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphResultContainerType : ::System::Int32 {
    Logic = 0,
    Target = 1,
};
static_assert(sizeof(PhotoGraphResultContainerType) == 0x4, "PhotoGraphResultContainerType enum size mismatch");
} // namespace RPG::GameCore
