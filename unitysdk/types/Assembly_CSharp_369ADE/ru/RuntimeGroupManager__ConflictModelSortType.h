#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__ConflictModelSortType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64657u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeGroupManager__ConflictModelSortType : ::System::Int32 {
    Default = 0,
    NPC = 1,
};
static_assert(sizeof(RuntimeGroupManager__ConflictModelSortType) == 0x4, "RuntimeGroupManager__ConflictModelSortType enum size mismatch");
} // namespace RPG::Client
