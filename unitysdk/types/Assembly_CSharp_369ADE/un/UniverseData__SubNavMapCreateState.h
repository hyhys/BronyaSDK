#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct UniverseData__SubNavMapCreateState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78028u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UniverseData__SubNavMapCreateState : ::System::Int32 {
    Pending = 0,
    Creating = 1,
    Created = 2,
    Invalid = 3,
};
static_assert(sizeof(UniverseData__SubNavMapCreateState) == 0x4, "UniverseData__SubNavMapCreateState enum size mismatch");
} // namespace RPG::Client::NavMap
