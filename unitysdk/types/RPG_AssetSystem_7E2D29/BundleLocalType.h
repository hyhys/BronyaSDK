#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BundleLocalType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43006u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BundleLocalType : ::System::Int32 {
    eAsset = 0,
    eAudio = 1,
    eVideo = 2,
    eDesignData = 3,
    eLua = 4,
};
static_assert(sizeof(BundleLocalType) == 0x4, "BundleLocalType enum size mismatch");
} // namespace RPG::Client
