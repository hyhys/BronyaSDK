#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ConflictType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63400u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConflictType : ::System::Int32 {
    None = 0,
    NPC = 1,
    Region = 2,
};
static_assert(sizeof(ConflictType) == 0x4, "ConflictType enum size mismatch");
} // namespace RPG::Client
