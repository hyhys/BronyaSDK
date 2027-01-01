#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelEnvType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17512u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FourRotateVoxelEnvType : ::System::Int32 {
    Day = 0,
    Night = 1,
    Otherworldly = 2,
    Room = 3,
    Ahaspecial = 4,
};
static_assert(sizeof(FourRotateVoxelEnvType) == 0x4, "FourRotateVoxelEnvType enum size mismatch");
} // namespace RPG::GameCore
