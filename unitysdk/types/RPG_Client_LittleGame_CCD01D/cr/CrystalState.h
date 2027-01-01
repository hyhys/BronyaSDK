#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct CrystalState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45153u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CrystalState : ::System::Int32 {
    None = -1,
    Normal = 0,
    Broken = 1,
    Die = 2,
};
static_assert(sizeof(CrystalState) == 0x4, "CrystalState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
