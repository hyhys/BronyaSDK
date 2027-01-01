#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2SeparationType.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Sweep.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SeparationFunction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38345u;
    static constexpr ::std::size_t kSize = 0xF4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proxyA = 0x0u;
    static constexpr ::std::size_t kField_proxyB = 0x48u;
    static constexpr ::std::size_t kField_sweepA = 0x90u;
    static constexpr ::std::size_t kField_sweepB = 0xB8u;
    static constexpr ::std::size_t kField_localPoint = 0xE0u;
    static constexpr ::std::size_t kField_axis = 0xE8u;
    static constexpr ::std::size_t kField_type = 0xF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SeparationFunction_TypeDefinitionIndex = 38345u;
#pragma pack(push, 1)
struct B2SeparationFunction {
    ::std::uint8_t proxyA[0x48]; // 0x0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeProxy)
    ::std::uint8_t proxyB[0x48]; // 0x48 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeProxy)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep sweepA; // 0x90
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep sweepB; // 0xB8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 localPoint; // 0xE0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 axis; // 0xE8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SeparationType type; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SeparationFunction) == 0xF4, "B2SeparationFunction size mismatch");
static_assert(offsetof(B2SeparationFunction, proxyA) == 0x0, "B2SeparationFunction.proxyA offset mismatch");
static_assert(offsetof(B2SeparationFunction, proxyB) == 0x48, "B2SeparationFunction.proxyB offset mismatch");
static_assert(offsetof(B2SeparationFunction, sweepA) == 0x90, "B2SeparationFunction.sweepA offset mismatch");
static_assert(offsetof(B2SeparationFunction, sweepB) == 0xB8, "B2SeparationFunction.sweepB offset mismatch");
static_assert(offsetof(B2SeparationFunction, localPoint) == 0xE0, "B2SeparationFunction.localPoint offset mismatch");
static_assert(offsetof(B2SeparationFunction, axis) == 0xE8, "B2SeparationFunction.axis offset mismatch");
static_assert(offsetof(B2SeparationFunction, type) == 0xF0, "B2SeparationFunction.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
