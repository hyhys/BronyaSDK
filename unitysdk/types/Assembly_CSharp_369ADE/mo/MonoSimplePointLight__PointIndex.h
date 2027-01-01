#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoSimplePointLight__PointIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73992u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoSimplePointLight__PointIndex : ::System::Int32 {
    ID0 = 0,
    ID1 = 1,
};
static_assert(sizeof(MonoSimplePointLight__PointIndex) == 0x4, "MonoSimplePointLight__PointIndex enum size mismatch");
} // namespace RPG::Client
