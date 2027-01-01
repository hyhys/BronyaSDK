#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CachedType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42997u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CachedType : ::System::Int32 {
    NoCached = 0,
    Cached = 1,
    NoRecord = 2,
};
static_assert(sizeof(CachedType) == 0x4, "CachedType enum size mismatch");
} // namespace RPG::Client
