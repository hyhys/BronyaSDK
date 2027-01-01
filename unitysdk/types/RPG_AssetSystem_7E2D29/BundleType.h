#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BundleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43024u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BundleType : ::System::Int32 {
    eAssetBundle = 0,
    eDesignDataBundle = 1,
    eLuaBundle = 2,
    eAudioBundle = 3,
    eVideoBundle = 4,
    eMergedBlock = 5,
};
static_assert(sizeof(BundleType) == 0x4, "BundleType enum size mismatch");
} // namespace RPG::Client
