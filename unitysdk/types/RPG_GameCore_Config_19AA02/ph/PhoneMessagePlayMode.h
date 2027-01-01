#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhoneMessagePlayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25716u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhoneMessagePlayMode : ::System::Int32 {
    Default = 0,
    FreeMode = 1,
};
static_assert(sizeof(PhoneMessagePlayMode) == 0x4, "PhoneMessagePlayMode enum size mismatch");
} // namespace RPG::GameCore
