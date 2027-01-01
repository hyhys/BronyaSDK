#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SilverWolfCollectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12778u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SilverWolfCollectionType : ::System::Int32 {
    None = 0,
    Decal = 1,
    LightCone = 2,
};
static_assert(sizeof(SilverWolfCollectionType) == 0x4, "SilverWolfCollectionType enum size mismatch");
} // namespace RPG::GameCore
