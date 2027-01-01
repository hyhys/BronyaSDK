#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshObstacleShape.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMESHOBSTACLEPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC5790)

namespace RPG::Client {
namespace offsets {
struct NavMeshObstacleParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71788u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Shape = 0x10u;
    static constexpr ::std::size_t kField_Center = 0x14u;
    static constexpr ::std::size_t kField_Rotation = 0x20u;
    static constexpr ::std::size_t kField_Size = 0x30u;
    static constexpr ::std::size_t kField_Radius = 0x3Cu;
    static constexpr ::std::size_t kField_Height = 0x40u;
    static constexpr ::std::size_t kField_Carve = 0x44u;
    static constexpr ::std::size_t kField_MoveThreshold = 0x48u;
    static constexpr ::std::size_t kField_TimeToStationary = 0x4Cu;
    static constexpr ::std::size_t kField_CarveOnlyStationary = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDC5790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshObstacleParams_TypeDefinitionIndex = 71788u;
#pragma pack(push, 1)
class NavMeshObstacleParams : public ::Il2CppObject {
public:
    ::UnityEngine::AI::NavMeshObstacleShape Shape; // 0x10
    ::UnityEngine::Vector3 Center; // 0x14
    ::UnityEngine::Quaternion Rotation; // 0x20
    ::UnityEngine::Vector3 Size; // 0x30
    ::System::Single Radius; // 0x3C
    ::System::Single Height; // 0x40
    ::System::Boolean Carve; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single MoveThreshold; // 0x48
    ::System::Single TimeToStationary; // 0x4C
    ::System::Boolean CarveOnlyStationary; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDC5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMESHOBSTACLEPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMESHOBSTACLEPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshObstacleParams) == 0x58, "NavMeshObstacleParams size mismatch");
static_assert(offsetof(NavMeshObstacleParams, Shape) == 0x10, "NavMeshObstacleParams.Shape offset mismatch");
static_assert(offsetof(NavMeshObstacleParams, Center) == 0x14, "NavMeshObstacleParams.Center offset mismatch");
static_assert(offsetof(NavMeshObstacleParams, Rotation) == 0x20, "NavMeshObstacleParams.Rotation offset mismatch");
static_assert(offsetof(NavMeshObstacleParams, Size) == 0x30, "NavMeshObstacleParams.Size offset mismatch");
static_assert(offsetof(NavMeshObstacleParams, Radius) == 0x3C, "NavMeshObstacleParams.Radius offset mismatch");
static_assert(offsetof(NavMeshObstacleParams, Height) == 0x40, "NavMeshObstacleParams.Height offset mismatch");
static_assert(offsetof(NavMeshObstacleParams, Carve) == 0x44, "NavMeshObstacleParams.Carve offset mismatch");
static_assert(offsetof(NavMeshObstacleParams, MoveThreshold) == 0x48, "NavMeshObstacleParams.MoveThreshold offset mismatch");
static_assert(offsetof(NavMeshObstacleParams, TimeToStationary) == 0x4C, "NavMeshObstacleParams.TimeToStationary offset mismatch");
static_assert(offsetof(NavMeshObstacleParams, CarveOnlyStationary) == 0x50, "NavMeshObstacleParams.CarveOnlyStationary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
