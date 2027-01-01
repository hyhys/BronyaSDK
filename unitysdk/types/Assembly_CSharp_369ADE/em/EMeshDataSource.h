#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Lumi::GeometryLibrary::Scripts {
namespace offsets {
struct EMeshDataSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49579u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EMeshDataSource : ::System::Int32 {
    UnityMesh = 0,
    FBXFile = 1,
    DynamicMesh = 2,
};
static_assert(sizeof(EMeshDataSource) == 0x4, "EMeshDataSource enum size mismatch");
} // namespace Lumi::GeometryLibrary::Scripts
