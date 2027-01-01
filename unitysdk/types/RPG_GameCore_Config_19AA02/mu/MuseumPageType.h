#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MuseumPageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25657u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MuseumPageType : ::System::Int32 {
    MainPage = 0,
    AtlasPage = 1,
};
static_assert(sizeof(MuseumPageType) == 0x4, "MuseumPageType enum size mismatch");
} // namespace RPG::GameCore
