#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct ExportScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47612u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExportScope : ::System::Int32 {
    EntireScene = 0,
    TargetBranch = 1,
};
static_assert(sizeof(ExportScope) == 0x4, "ExportScope enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Util
