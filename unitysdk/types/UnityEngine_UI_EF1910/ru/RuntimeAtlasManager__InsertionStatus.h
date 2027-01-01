#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__InsertionStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6837u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeAtlasManager__InsertionStatus : ::System::Int32 {
    None = 0,
    Success = 1,
    NotPackable = 2,
    DiffFormat = 4,
    TooBig = 8,
    NoAvailable = 16,
};
static_assert(sizeof(RuntimeAtlasManager__InsertionStatus) == 0x4, "RuntimeAtlasManager__InsertionStatus enum size mismatch");
} // namespace UnityEngine::UI
