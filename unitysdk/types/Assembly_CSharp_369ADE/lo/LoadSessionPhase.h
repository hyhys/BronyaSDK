#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Sofa::Runtime::ReactiveBinding {
namespace offsets {
struct LoadSessionPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52086u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadSessionPhase : ::System::Int32 {
    Idle = 0,
    LoadingAsset = 1,
    AssetLoaded = 2,
    Instantiating = 3,
    Instantiated = 4,
    AssetFailed = 5,
    InstantiateFailed = 6,
};
static_assert(sizeof(LoadSessionPhase) == 0x4, "LoadSessionPhase enum size mismatch");
} // namespace Sofa::Runtime::ReactiveBinding
