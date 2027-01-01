#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GFFNGOOMMKL__RoleChangePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80172u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GFFNGOOMMKL__RoleChangePhase : ::System::Int32 {
    Start = 0,
    WaitSkipTutorial = 1,
    WaitSpecialRule = 2,
    WaitRoleChangeLogic = 3,
    WaitRoleChangeShow = 4,
};
static_assert(sizeof(GFFNGOOMMKL__RoleChangePhase) == 0x4, "GFFNGOOMMKL__RoleChangePhase enum size mismatch");
