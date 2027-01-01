#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriManaMovieMaterialBase__RenderMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41765u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriManaMovieMaterialBase__RenderMode : ::System::Int32 {
    Always = 0,
    OnVisibility = 1,
    Never = 2,
};
static_assert(sizeof(CriManaMovieMaterialBase__RenderMode) == 0x4, "CriManaMovieMaterialBase__RenderMode enum size mismatch");
} // namespace CriWare
