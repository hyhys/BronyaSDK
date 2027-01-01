#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct NounArchiveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65022u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NounArchiveType : ::System::Int32 {
    None = 0,
    Proper = 1,
    Aeons = 2,
    Factions = 3,
};
static_assert(sizeof(NounArchiveType) == 0x4, "NounArchiveType enum size mismatch");
} // namespace RPG::Client
