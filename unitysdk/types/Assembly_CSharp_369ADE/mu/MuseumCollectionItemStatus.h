#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MuseumCollectionItemStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69469u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MuseumCollectionItemStatus : ::System::Int32 {
    None = 0,
    Owned = 1,
};
static_assert(sizeof(MuseumCollectionItemStatus) == 0x4, "MuseumCollectionItemStatus enum size mismatch");
} // namespace RPG::Client
