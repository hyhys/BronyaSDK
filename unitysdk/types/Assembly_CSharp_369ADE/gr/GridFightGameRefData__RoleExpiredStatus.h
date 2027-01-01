#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefData__RoleExpiredStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67455u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightGameRefData__RoleExpiredStatus : ::System::Int32 {
    None = 0,
    Warning = 1,
    Error = 2,
};
static_assert(sizeof(GridFightGameRefData__RoleExpiredStatus) == 0x4, "GridFightGameRefData__RoleExpiredStatus enum size mismatch");
} // namespace RPG::Client
