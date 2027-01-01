#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct SceneItemHLODTreeEnableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77187u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SceneItemHLODTreeEnableReason : ::System::Int32 {
    SceneItemHLOD = 0,
    Environment = 1,
};
static_assert(sizeof(SceneItemHLODTreeEnableReason) == 0x4, "SceneItemHLODTreeEnableReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
