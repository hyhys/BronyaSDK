#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PolymerDatabasePropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73479u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PolymerDatabasePropertyType : ::System::Int32 {
    Float = 0,
    Color = 1,
    Vector = 2,
};
static_assert(sizeof(PolymerDatabasePropertyType) == 0x4, "PolymerDatabasePropertyType enum size mismatch");
} // namespace RPG::Client
