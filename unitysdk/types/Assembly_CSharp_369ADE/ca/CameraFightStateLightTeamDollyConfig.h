#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraFightStateCommonConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERAFIGHTSTATELIGHTTEAMDOLLYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD2390)

namespace RPG::Client {
namespace offsets {
struct CameraFightStateLightTeamDollyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72743u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DollyOffset = 0x20u;
    static constexpr ::std::size_t kField_ShrinkRatio = 0x2Cu;
    static constexpr ::std::size_t kField_CenterDisWeight = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD2390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFightStateLightTeamDollyConfig_TypeDefinitionIndex = 72743u;
#pragma pack(push, 1)
class CameraFightStateLightTeamDollyConfig : public ::RPG::Client::CameraFightStateCommonConfig {
public:
    ::UnityEngine::Vector3 DollyOffset; // 0x20
    ::System::Single ShrinkRatio; // 0x2C
    ::UnityEngine::AnimationCurve* CenterDisWeight; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATELIGHTTEAMDOLLYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATELIGHTTEAMDOLLYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFightStateLightTeamDollyConfig) == 0x38, "CameraFightStateLightTeamDollyConfig size mismatch");
static_assert(offsetof(CameraFightStateLightTeamDollyConfig, DollyOffset) == 0x20, "CameraFightStateLightTeamDollyConfig.DollyOffset offset mismatch");
static_assert(offsetof(CameraFightStateLightTeamDollyConfig, ShrinkRatio) == 0x2C, "CameraFightStateLightTeamDollyConfig.ShrinkRatio offset mismatch");
static_assert(offsetof(CameraFightStateLightTeamDollyConfig, CenterDisWeight) == 0x30, "CameraFightStateLightTeamDollyConfig.CenterDisWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
