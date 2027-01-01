#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__HoYoGroupUnit__NpcConflictRefreshState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64652u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeGroupManager__HoYoGroupUnit__NpcConflictRefreshState : ::System::Int32 {
    Pass = 0,
    Conflict = 1,
};
static_assert(sizeof(RuntimeGroupManager__HoYoGroupUnit__NpcConflictRefreshState) == 0x4, "RuntimeGroupManager__HoYoGroupUnit__NpcConflictRefreshState enum size mismatch");
} // namespace RPG::Client
