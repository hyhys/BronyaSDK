#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct CustomPropMoveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45184u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomPropMoveType : ::System::Int32 {
    None = 0,
    Limao = 1,
};
static_assert(sizeof(CustomPropMoveType) == 0x4, "CustomPropMoveType enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
