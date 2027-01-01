#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct InputSignalType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputSignalType : ::System::Int32 {
    RotateWorldClockwise = 0,
    RotateWorldCounterClockwise = 1,
};
static_assert(sizeof(InputSignalType) == 0x4, "InputSignalType enum size mismatch");
} // namespace RPG::Client::LittleGame::FourRotateVoxel
