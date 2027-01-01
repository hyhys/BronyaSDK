#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraFightStateCommonConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERAFIGHTSTATECASTANIMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD1EC0)

namespace RPG::Client {
namespace offsets {
struct CameraFightStateCastAnimationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72739u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendTime = 0x20u;
    static constexpr ::std::size_t kField_CutPosOffset = 0x24u;
    static constexpr ::std::size_t kField_CutAimOffset = 0x30u;
    static constexpr ::std::size_t kField_NeedCutPosAngle = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD1EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFightStateCastAnimationConfig_TypeDefinitionIndex = 72739u;
#pragma pack(push, 1)
class CameraFightStateCastAnimationConfig : public ::RPG::Client::CameraFightStateCommonConfig {
public:
    ::System::Single BlendTime; // 0x20
    ::UnityEngine::Vector3 CutPosOffset; // 0x24
    ::UnityEngine::Vector3 CutAimOffset; // 0x30
    ::System::Single NeedCutPosAngle; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATECASTANIMATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATECASTANIMATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFightStateCastAnimationConfig) == 0x40, "CameraFightStateCastAnimationConfig size mismatch");
static_assert(offsetof(CameraFightStateCastAnimationConfig, BlendTime) == 0x20, "CameraFightStateCastAnimationConfig.BlendTime offset mismatch");
static_assert(offsetof(CameraFightStateCastAnimationConfig, CutPosOffset) == 0x24, "CameraFightStateCastAnimationConfig.CutPosOffset offset mismatch");
static_assert(offsetof(CameraFightStateCastAnimationConfig, CutAimOffset) == 0x30, "CameraFightStateCastAnimationConfig.CutAimOffset offset mismatch");
static_assert(offsetof(CameraFightStateCastAnimationConfig, NeedCutPosAngle) == 0x3C, "CameraFightStateCastAnimationConfig.NeedCutPosAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
