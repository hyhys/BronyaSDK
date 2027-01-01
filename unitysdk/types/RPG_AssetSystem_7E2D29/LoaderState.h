#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoaderState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43004u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoaderState : ::System::Int32 {
    None = 0,
    WillLoad = 1,
    WillUnload = 2,
    InUse = 3,
};
static_assert(sizeof(LoaderState) == 0x4, "LoaderState enum size mismatch");
} // namespace RPG::Client
