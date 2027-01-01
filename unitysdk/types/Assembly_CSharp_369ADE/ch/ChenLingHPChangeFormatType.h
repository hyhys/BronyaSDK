#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingHPChangeFormatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82142u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingHPChangeFormatType : ::System::Int32 {
    Invalid = 0,
    Common = 1,
    Critial = 2,
    CertainCritical = 3,
    Reflection = 4,
    Immunity = 5,
    Block = 6,
    Coin = 7,
};
static_assert(sizeof(ChenLingHPChangeFormatType) == 0x4, "ChenLingHPChangeFormatType enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
