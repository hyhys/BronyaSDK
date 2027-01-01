#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertFeverStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25689u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertFeverStyle : ::System::Int32 {
    Cold = 0,
    Hot = 1,
};
static_assert(sizeof(ComicDessertFeverStyle) == 0x4, "ComicDessertFeverStyle enum size mismatch");
} // namespace RPG::GameCore
