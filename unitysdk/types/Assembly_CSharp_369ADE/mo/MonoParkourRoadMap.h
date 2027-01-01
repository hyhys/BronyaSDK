#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoParkourRoadMap__RoadMapPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROADMAP_CTOR_OFFSET UNITYSDK_OFFSET(0xEE87ED0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourRoadMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77558u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadNum = 0x18u;
    static constexpr ::std::size_t kField_RoadWidth = 0x1Cu;
    static constexpr ::std::size_t kField_RoadSwitchTolerance = 0x20u;
    static constexpr ::std::size_t kField_Origin = 0x28u;
    static constexpr ::std::size_t kField_StartOrigin = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE87ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourRoadMap_TypeDefinitionIndex = 77558u;
#pragma pack(push, 1)
class MonoParkourRoadMap : public ::UnityEngine::MonoBehaviour {
public:
    using RoadMapPoint = ::RPG::Client::ParkourGame::MonoParkourRoadMap__RoadMapPoint;
    ::System::Int32 RoadNum; // 0x18
    ::System::Single RoadWidth; // 0x1C
    ::System::Single RoadSwitchTolerance; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::ParkourGame::MonoParkourRoadMap__RoadMapPoint Origin; // 0x28
    ::UnityEngine::Transform* StartOrigin; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE87ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROADMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROADMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourRoadMap) == 0x40, "MonoParkourRoadMap size mismatch");
static_assert(offsetof(MonoParkourRoadMap, RoadNum) == 0x18, "MonoParkourRoadMap.RoadNum offset mismatch");
static_assert(offsetof(MonoParkourRoadMap, RoadWidth) == 0x1C, "MonoParkourRoadMap.RoadWidth offset mismatch");
static_assert(offsetof(MonoParkourRoadMap, RoadSwitchTolerance) == 0x20, "MonoParkourRoadMap.RoadSwitchTolerance offset mismatch");
static_assert(offsetof(MonoParkourRoadMap, Origin) == 0x28, "MonoParkourRoadMap.Origin offset mismatch");
static_assert(offsetof(MonoParkourRoadMap, StartOrigin) == 0x38, "MonoParkourRoadMap.StartOrigin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
