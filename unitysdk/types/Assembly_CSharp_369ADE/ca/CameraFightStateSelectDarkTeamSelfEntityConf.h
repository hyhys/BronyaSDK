#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraFightStateCommonConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERAFIGHTSTATESELECTDARKTEAMSELFENTITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD25D0)

namespace RPG::Client {
namespace offsets {
struct CameraFightStateSelectDarkTeamSelfEntityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72747u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DarkTeamSelectFollowOffsetRatioX = 0x20u;
    static constexpr ::std::size_t kField_DarkTeamSelectFollowOffsetRatioCurve = 0x28u;
    static constexpr ::std::size_t kField_ChooseFriendTargetLookAtWeight = 0x30u;
    static constexpr ::std::size_t kField_ChooseFriendTargetMaxDeflection = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD25D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFightStateSelectDarkTeamSelfEntityConfig_TypeDefinitionIndex = 72747u;
#pragma pack(push, 1)
class CameraFightStateSelectDarkTeamSelfEntityConfig : public ::RPG::Client::CameraFightStateCommonConfig {
public:
    ::System::Single DarkTeamSelectFollowOffsetRatioX; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::AnimationCurve* DarkTeamSelectFollowOffsetRatioCurve; // 0x28
    ::System::Single ChooseFriendTargetLookAtWeight; // 0x30
    ::UnityEngine::Vector3 ChooseFriendTargetMaxDeflection; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATESELECTDARKTEAMSELFENTITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATESELECTDARKTEAMSELFENTITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFightStateSelectDarkTeamSelfEntityConfig) == 0x40, "CameraFightStateSelectDarkTeamSelfEntityConfig size mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamSelfEntityConfig, DarkTeamSelectFollowOffsetRatioX) == 0x20, "CameraFightStateSelectDarkTeamSelfEntityConfig.DarkTeamSelectFollowOffsetRatioX offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamSelfEntityConfig, DarkTeamSelectFollowOffsetRatioCurve) == 0x28, "CameraFightStateSelectDarkTeamSelfEntityConfig.DarkTeamSelectFollowOffsetRatioCurve offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamSelfEntityConfig, ChooseFriendTargetLookAtWeight) == 0x30, "CameraFightStateSelectDarkTeamSelfEntityConfig.ChooseFriendTargetLookAtWeight offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamSelfEntityConfig, ChooseFriendTargetMaxDeflection) == 0x34, "CameraFightStateSelectDarkTeamSelfEntityConfig.ChooseFriendTargetMaxDeflection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
