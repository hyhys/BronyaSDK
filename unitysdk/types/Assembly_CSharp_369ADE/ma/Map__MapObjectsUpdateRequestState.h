#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Map__MapObjectsUpdateRequestState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63402u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Map__MapObjectsUpdateRequestState : ::System::Int32 {
    Init = 0,
    DestroyObjects = 1,
    ObjectsDestroyed = 2,
    CreateObjectsSync = 3,
    CreateObjectsAsync = 4,
    Finished = 5,
};
static_assert(sizeof(Map__MapObjectsUpdateRequestState) == 0x4, "Map__MapObjectsUpdateRequestState enum size mismatch");
} // namespace RPG::Client
