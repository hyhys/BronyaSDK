#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct OICubeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83353u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OICubeType : ::System::UInt32 {
    MirrorFront = 1u,
    MirrorBack = 2u,
    Reflection = 4u,
};
static_assert(sizeof(OICubeType) == 0x4, "OICubeType enum size mismatch");
} // namespace RPG::Client::Prop
