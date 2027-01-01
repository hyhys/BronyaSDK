#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct OutputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51393u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OutputType : ::System::Int32 {
    Replace = 0,
    LinearTransition = 1,
    Count = 2,
};
static_assert(sizeof(OutputType) == 0x4, "OutputType enum size mismatch");
} // namespace EnviromentSystemV2Space
