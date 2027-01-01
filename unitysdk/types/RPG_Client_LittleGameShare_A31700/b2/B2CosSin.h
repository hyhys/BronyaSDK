#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2CosSin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38225u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cosine = 0x0u;
    static constexpr ::std::size_t kField_sine = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2CosSin_TypeDefinitionIndex = 38225u;
#pragma pack(push, 1)
struct B2CosSin {
    ::System::Single cosine; // 0x0
    ::System::Single sine; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2CosSin) == 0x8, "B2CosSin size mismatch");
static_assert(offsetof(B2CosSin, cosine) == 0x0, "B2CosSin.cosine offset mismatch");
static_assert(offsetof(B2CosSin, sine) == 0x4, "B2CosSin.sine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
