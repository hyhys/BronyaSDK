#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Proto {
namespace offsets {
struct Item__ExtraInfoOneofCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29077u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Item__ExtraInfoOneofCase : ::System::Int32 {
    None = 0,
    BlindBoxPetExtraInfo = 1715,
};
static_assert(sizeof(Item__ExtraInfoOneofCase) == 0x4, "Item__ExtraInfoOneofCase enum size mismatch");
} // namespace Proto
