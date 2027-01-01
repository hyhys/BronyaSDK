#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ArchiveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65004u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ArchiveType : ::System::Int32 {
    None = 0,
    Avatar = 1,
    Monster = 2,
    LightCone = 3,
    Relic = 4,
    ProperNoun = 5,
    Aeons = 6,
    Factions = 7,
    Count = 8,
};
static_assert(sizeof(ArchiveType) == 0x4, "ArchiveType enum size mismatch");
} // namespace RPG::Client
