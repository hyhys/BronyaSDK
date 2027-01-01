#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HipplenBuilderTestModule__DJIICLIILAM__TestStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49089u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenBuilderTestModule__DJIICLIILAM__TestStatus : ::System::Int32 {
    Yet = 0,
    Pass = 1,
    Fail = 2,
    Locked = 3,
};
static_assert(sizeof(HipplenBuilderTestModule__DJIICLIILAM__TestStatus) == 0x4, "HipplenBuilderTestModule__DJIICLIILAM__TestStatus enum size mismatch");
