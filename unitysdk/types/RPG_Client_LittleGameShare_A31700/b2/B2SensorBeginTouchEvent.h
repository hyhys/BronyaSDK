#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeId.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORBEGINTOUCHEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x136E0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SensorBeginTouchEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38336u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sensorShapeId = 0x0u;
    static constexpr ::std::size_t kField_visitorShapeId = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x136E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SensorBeginTouchEvent_TypeDefinitionIndex = 38336u;
#pragma pack(push, 1)
struct B2SensorBeginTouchEvent {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId sensorShapeId; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId visitorShapeId; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x136E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORBEGINTOUCHEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORBEGINTOUCHEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SensorBeginTouchEvent) == 0x30, "B2SensorBeginTouchEvent size mismatch");
static_assert(offsetof(B2SensorBeginTouchEvent, sensorShapeId) == 0x0, "B2SensorBeginTouchEvent.sensorShapeId offset mismatch");
static_assert(offsetof(B2SensorBeginTouchEvent, visitorShapeId) == 0x18, "B2SensorBeginTouchEvent.visitorShapeId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
