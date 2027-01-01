#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MockAnimatorRecordFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76682u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MockAnimatorRecordFlag : ::System::UInt32 {
    Parameter = 1u,
    LayerState = 2u,
    Speed = 4u,
    All = 4294967295u,
};
static_assert(sizeof(MockAnimatorRecordFlag) == 0x4, "MockAnimatorRecordFlag enum size mismatch");
} // namespace RPG::Client
