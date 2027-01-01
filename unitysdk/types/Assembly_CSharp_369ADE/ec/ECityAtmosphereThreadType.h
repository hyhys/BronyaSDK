#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CityAtmosphereThread {
namespace offsets {
struct ECityAtmosphereThreadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88397u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECityAtmosphereThreadType : ::System::Int32 {
    CarFlow = 0,
};
static_assert(sizeof(ECityAtmosphereThreadType) == 0x4, "ECityAtmosphereThreadType enum size mismatch");
} // namespace RPG::Client::CityAtmosphereThread
