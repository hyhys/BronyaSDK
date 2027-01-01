#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ChangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38503u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChangeType : ::System::Byte {
    Replace = 0u,
    Remove = 1u,
    Change = 2u,
};
static_assert(sizeof(ChangeType) == 0x1, "ChangeType enum size mismatch");
} // namespace RPG::Client::LittleGameShare
