#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AsatPramadDiceItemStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69993u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AsatPramadDiceItemStep : ::System::Int32 {
    SelectRelic = 1,
    SelectAffix = 2,
    Enhance = 3,
};
static_assert(sizeof(AsatPramadDiceItemStep) == 0x4, "AsatPramadDiceItemStep enum size mismatch");
} // namespace RPG::Client
