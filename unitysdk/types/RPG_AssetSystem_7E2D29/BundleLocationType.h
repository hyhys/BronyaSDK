#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BundleLocationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43025u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BundleLocationType : ::System::Int32 {
    eServerBakBundle = 0,
    eLocalBakBundle = 1,
    eLocalNotBakBundle = 2,
};
static_assert(sizeof(BundleLocationType) == 0x4, "BundleLocationType enum size mismatch");
} // namespace RPG::Client
