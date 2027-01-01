#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2AtomicInt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38171u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2AtomicInt_TypeDefinitionIndex = 38171u;
#pragma pack(push, 1)
struct B2AtomicInt {
    ::System::Int32 value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2AtomicInt) == 0x4, "B2AtomicInt size mismatch");
static_assert(offsetof(B2AtomicInt, value) == 0x0, "B2AtomicInt.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
