#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct SurfaceBorderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45007u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SurfaceBorderType : ::System::Int32 {
    Unknown = 0,
    Left = 1,
    Right = 2,
};
static_assert(sizeof(SurfaceBorderType) == 0x4, "SurfaceBorderType enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
