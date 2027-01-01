#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CARFLOWROADMAPPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xF318390)

namespace offsets {
struct CarFlowRoadMapPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48951u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsOnRoad = 0x10u;
    static constexpr ::std::size_t kField_Road = 0x18u;
    static constexpr ::std::size_t kField_Intersection = 0x20u;
    static constexpr ::std::size_t kField_LaneIndex = 0x28u;
    static constexpr ::std::size_t kField_Distance = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF318390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CarFlowRoadMapPosition_TypeDefinitionIndex = 48951u;
#pragma pack(push, 1)
class CarFlowRoadMapPosition : public ::Il2CppObject {
public:
    ::System::Boolean IsOnRoad; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::CarFlowRoad* Road; // 0x18
    ::CarFlowIntersectionRule* Intersection; // 0x20
    ::System::Int32 LaneIndex; // 0x28
    ::System::Single Distance; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF318390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROADMAPPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROADMAPPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CarFlowRoadMapPosition) == 0x30, "CarFlowRoadMapPosition size mismatch");
static_assert(offsetof(CarFlowRoadMapPosition, IsOnRoad) == 0x10, "CarFlowRoadMapPosition.IsOnRoad offset mismatch");
static_assert(offsetof(CarFlowRoadMapPosition, Road) == 0x18, "CarFlowRoadMapPosition.Road offset mismatch");
static_assert(offsetof(CarFlowRoadMapPosition, Intersection) == 0x20, "CarFlowRoadMapPosition.Intersection offset mismatch");
static_assert(offsetof(CarFlowRoadMapPosition, LaneIndex) == 0x28, "CarFlowRoadMapPosition.LaneIndex offset mismatch");
static_assert(offsetof(CarFlowRoadMapPosition, Distance) == 0x2C, "CarFlowRoadMapPosition.Distance offset mismatch");
UNITYSDK_DIAG_POP
