#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ViewCacheType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76538u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ViewCacheType : ::System::Int32 {
    LRUCached = 0,
    AlwaysCached = 1,
    DontCache = 2,
};
static_assert(sizeof(ViewCacheType) == 0x4, "ViewCacheType enum size mismatch");
} // namespace RPG::Client
