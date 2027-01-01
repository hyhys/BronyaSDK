#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AssetsStaticFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43104u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssetsStaticFlag : ::System::UInt16 {
    SUBPACK_STARTUP = 0u,
    SUBPACK_BASE_PLAY = 1u,
    SUBPACK_BASE_PLAY_EXT = 2u,
    SUBPACK_FEATURE = 3u,
    SUBPACK_DISCARD_DIRECTORY_NOT_BUILD_ASB = 4u,
    SUBPACK_DISCARD_SELF_AND_DEPENDENCY = 5u,
    SUBPACK_UNUSE_6 = 6u,
    SUBPACK_UNUSE_7 = 7u,
    SUBPACK_MARK = 7u,
    ASSETS_IN_APP = 8u,
    ASSETS_IN_ASB_RES = 16u,
    ASSETS_CIRCULAR_DEPENDENCY = 32u,
};
static_assert(sizeof(AssetsStaticFlag) == 0x2, "AssetsStaticFlag enum size mismatch");
} // namespace RPG::Client
