#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AssetEventPort_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43015u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssetEventPort : ::System::Int32 {
    Done = 0,
    Before = 1,
    After = 2,
    Count = 3,
};
static_assert(sizeof(AssetEventPort) == 0x4, "AssetEventPort enum size mismatch");
} // namespace RPG::Client
