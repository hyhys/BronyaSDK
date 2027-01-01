#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct Analyzer_1__SortAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48508u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class Analyzer_1__SortAction : ::System::Int32 {
    None = 0,
    Ascending = 1,
    Descending = 2,
};
static_assert(sizeof(Analyzer_1__SortAction) == 0x4, "Analyzer_1__SortAction enum size mismatch");
} // namespace MiHoYo::SDK::ReporterUtil
