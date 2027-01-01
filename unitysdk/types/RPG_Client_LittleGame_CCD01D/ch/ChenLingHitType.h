#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingHitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45523u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingHitType : ::System::Int32 {
    Normal = 1,
    Critical = 2,
};
static_assert(sizeof(ChenLingHitType) == 0x4, "ChenLingHitType enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
