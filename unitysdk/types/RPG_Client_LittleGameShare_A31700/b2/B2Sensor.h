#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E814980)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Sensor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38335u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hits = 0x10u;
    static constexpr ::std::size_t kField_overlaps2 = 0x20u;
    static constexpr ::std::size_t kField_overlaps1 = 0x30u;
    static constexpr ::std::size_t kField_shapeId = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E814980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Sensor_TypeDefinitionIndex = 38335u;
#pragma pack(push, 1)
class B2Sensor : public ::Il2CppObject {
public:
    ::std::uint8_t hits[0x10]; // 0x10 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Visitor>)
    ::std::uint8_t overlaps2[0x10]; // 0x20 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Visitor>)
    ::std::uint8_t overlaps1[0x10]; // 0x30 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Visitor>)
    ::System::Int32 shapeId; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E814980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Sensor) == 0x48, "B2Sensor size mismatch");
static_assert(offsetof(B2Sensor, hits) == 0x10, "B2Sensor.hits offset mismatch");
static_assert(offsetof(B2Sensor, overlaps2) == 0x20, "B2Sensor.overlaps2 offset mismatch");
static_assert(offsetof(B2Sensor, overlaps1) == 0x30, "B2Sensor.overlaps1 offset mismatch");
static_assert(offsetof(B2Sensor, shapeId) == 0x40, "B2Sensor.shapeId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
