#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__GroupLoadStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64659u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeGroupManager__GroupLoadStatus : ::System::Int32 {
    Unknown = 0,
    Load = 1,
    Unload = 2,
};
static_assert(sizeof(RuntimeGroupManager__GroupLoadStatus) == 0x4, "RuntimeGroupManager__GroupLoadStatus enum size mismatch");
} // namespace RPG::Client
