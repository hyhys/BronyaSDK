#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2TOIState.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2TOIOutput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38376u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_state = 0x0u;
    static constexpr ::std::size_t kField_point = 0x4u;
    static constexpr ::std::size_t kField_normal = 0xCu;
    static constexpr ::std::size_t kField_fraction = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2TOIOutput_TypeDefinitionIndex = 38376u;
#pragma pack(push, 1)
struct B2TOIOutput {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TOIState state; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 point; // 0x4
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 normal; // 0xC
    ::System::Single fraction; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2TOIOutput) == 0x18, "B2TOIOutput size mismatch");
static_assert(offsetof(B2TOIOutput, state) == 0x0, "B2TOIOutput.state offset mismatch");
static_assert(offsetof(B2TOIOutput, point) == 0x4, "B2TOIOutput.point offset mismatch");
static_assert(offsetof(B2TOIOutput, normal) == 0xC, "B2TOIOutput.normal offset mismatch");
static_assert(offsetof(B2TOIOutput, fraction) == 0x14, "B2TOIOutput.fraction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
