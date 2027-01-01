#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CableProcedural__CurveModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73572u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CableProcedural__CurveModel : ::System::Int32 {
    Simple = 0,
    Advanced = 1,
};
static_assert(sizeof(CableProcedural__CurveModel) == 0x4, "CableProcedural__CurveModel enum size mismatch");
} // namespace RPG::Client
