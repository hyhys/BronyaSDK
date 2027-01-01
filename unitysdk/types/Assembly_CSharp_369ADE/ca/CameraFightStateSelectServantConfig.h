#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraFightStateCommonConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERAFIGHTSTATESELECTSERVANTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD2670)

namespace RPG::Client {
namespace offsets {
struct CameraFightStateSelectServantConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72749u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowOffset = 0x20u;
    static constexpr ::std::size_t kField_ChooseFriendTargetMaxDeflection = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD2670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFightStateSelectServantConfig_TypeDefinitionIndex = 72749u;
#pragma pack(push, 1)
class CameraFightStateSelectServantConfig : public ::RPG::Client::CameraFightStateCommonConfig {
public:
    ::UnityEngine::Vector3 FollowOffset; // 0x20
    ::UnityEngine::Vector3 ChooseFriendTargetMaxDeflection; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATESELECTSERVANTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATESELECTSERVANTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFightStateSelectServantConfig) == 0x38, "CameraFightStateSelectServantConfig size mismatch");
static_assert(offsetof(CameraFightStateSelectServantConfig, FollowOffset) == 0x20, "CameraFightStateSelectServantConfig.FollowOffset offset mismatch");
static_assert(offsetof(CameraFightStateSelectServantConfig, ChooseFriendTargetMaxDeflection) == 0x2C, "CameraFightStateSelectServantConfig.ChooseFriendTargetMaxDeflection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
