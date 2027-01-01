#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition__Style.h"

#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_EXTRACAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD558F0)

namespace RPGTools::RoadGenerator {
namespace offsets {
struct FollowRoadMovement__ExtraCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50779u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Alias = 0x10u;
    static constexpr ::std::size_t kField_Prefab = 0x18u;
    static constexpr ::std::size_t kField_BindAimTarget = 0x20u;
    static constexpr ::std::size_t kField_BlendType = 0x24u;
    static constexpr ::std::size_t kField_BlendTime = 0x28u;
    static constexpr ::std::size_t kField_Instance = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD558F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowRoadMovement__ExtraCameraConfig_TypeDefinitionIndex = 50779u;
#pragma pack(push, 1)
class FollowRoadMovement__ExtraCameraConfig : public ::Il2CppObject {
public:
    ::System::String* Alias; // 0x10
    ::UnityEngine::GameObject* Prefab; // 0x18
    ::System::Boolean BindAimTarget; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::Cinemachine::CinemachineBlendDefinition__Style BlendType; // 0x24
    ::System::Single BlendTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::GameObject* Instance; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD558F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_EXTRACAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_EXTRACAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowRoadMovement__ExtraCameraConfig) == 0x38, "FollowRoadMovement__ExtraCameraConfig size mismatch");
static_assert(offsetof(FollowRoadMovement__ExtraCameraConfig, Alias) == 0x10, "FollowRoadMovement__ExtraCameraConfig.Alias offset mismatch");
static_assert(offsetof(FollowRoadMovement__ExtraCameraConfig, Prefab) == 0x18, "FollowRoadMovement__ExtraCameraConfig.Prefab offset mismatch");
static_assert(offsetof(FollowRoadMovement__ExtraCameraConfig, BindAimTarget) == 0x20, "FollowRoadMovement__ExtraCameraConfig.BindAimTarget offset mismatch");
static_assert(offsetof(FollowRoadMovement__ExtraCameraConfig, BlendType) == 0x24, "FollowRoadMovement__ExtraCameraConfig.BlendType offset mismatch");
static_assert(offsetof(FollowRoadMovement__ExtraCameraConfig, BlendTime) == 0x28, "FollowRoadMovement__ExtraCameraConfig.BlendTime offset mismatch");
static_assert(offsetof(FollowRoadMovement__ExtraCameraConfig, Instance) == 0x30, "FollowRoadMovement__ExtraCameraConfig.Instance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::RoadGenerator
