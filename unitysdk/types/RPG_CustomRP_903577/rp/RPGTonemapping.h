#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGTONEMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC72230)

namespace RPG::CustomRP {
namespace offsets {
struct RPGTonemapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39438u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tonemapping = 0x38u;
    static constexpr ::std::size_t kField_BlueCorrection = 0x40u;
    static constexpr ::std::size_t kField_ExpandGamut = 0x48u;
    static constexpr ::std::size_t kField_ForceDisableToneMapping = 0x50u;
    static constexpr ::std::size_t kField_Slope = 0x58u;
    static constexpr ::std::size_t kField_Toe = 0x60u;
    static constexpr ::std::size_t kField_Shoulder = 0x68u;
    static constexpr ::std::size_t kField_BlackClip = 0x70u;
    static constexpr ::std::size_t kField_WhiteClip = 0x78u;
    static constexpr ::std::size_t kField_ToneCurveToeStrength = 0x80u;
    static constexpr ::std::size_t kField_ToneCurveToeLength = 0x88u;
    static constexpr ::std::size_t kField_ToneCurveShoulderStrength = 0x90u;
    static constexpr ::std::size_t kField_ToneCurveShoulderLength = 0x98u;
    static constexpr ::std::size_t kField_ToneCurveShoulderAngle = 0xA0u;
    static constexpr ::std::size_t kField_ToneCurveGamma = 0xA8u;
    static constexpr ::std::size_t kField_ACES_A = 0xB0u;
    static constexpr ::std::size_t kField_ACES_B = 0xB8u;
    static constexpr ::std::size_t kField_ACES_C = 0xC0u;
    static constexpr ::std::size_t kField_ACES_D = 0xC8u;
    static constexpr ::std::size_t kField_ACES_E = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC72230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGTonemapping_TypeDefinitionIndex = 39438u;
#pragma pack(push, 1)
class RPGTonemapping : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::RPG::CustomRP::ToneMappingMethodParameter* Tonemapping; // 0x38
    ::UnityEngine::Rendering::FloatParameter* BlueCorrection; // 0x40
    ::UnityEngine::Rendering::FloatParameter* ExpandGamut; // 0x48
    ::UnityEngine::Rendering::BoolParameter* ForceDisableToneMapping; // 0x50
    ::UnityEngine::Rendering::FloatParameter* Slope; // 0x58
    ::UnityEngine::Rendering::FloatParameter* Toe; // 0x60
    ::UnityEngine::Rendering::FloatParameter* Shoulder; // 0x68
    ::UnityEngine::Rendering::FloatParameter* BlackClip; // 0x70
    ::UnityEngine::Rendering::FloatParameter* WhiteClip; // 0x78
    ::UnityEngine::Rendering::FloatParameter* ToneCurveToeStrength; // 0x80
    ::UnityEngine::Rendering::FloatParameter* ToneCurveToeLength; // 0x88
    ::UnityEngine::Rendering::FloatParameter* ToneCurveShoulderStrength; // 0x90
    ::UnityEngine::Rendering::FloatParameter* ToneCurveShoulderLength; // 0x98
    ::UnityEngine::Rendering::FloatParameter* ToneCurveShoulderAngle; // 0xA0
    ::UnityEngine::Rendering::FloatParameter* ToneCurveGamma; // 0xA8
    ::UnityEngine::Rendering::FloatParameter* ACES_A; // 0xB0
    ::UnityEngine::Rendering::FloatParameter* ACES_B; // 0xB8
    ::UnityEngine::Rendering::FloatParameter* ACES_C; // 0xC0
    ::UnityEngine::Rendering::FloatParameter* ACES_D; // 0xC8
    ::UnityEngine::Rendering::FloatParameter* ACES_E; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC72230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGTONEMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGTONEMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGTonemapping) == 0xD8, "RPGTonemapping size mismatch");
static_assert(offsetof(RPGTonemapping, Tonemapping) == 0x38, "RPGTonemapping.Tonemapping offset mismatch");
static_assert(offsetof(RPGTonemapping, BlueCorrection) == 0x40, "RPGTonemapping.BlueCorrection offset mismatch");
static_assert(offsetof(RPGTonemapping, ExpandGamut) == 0x48, "RPGTonemapping.ExpandGamut offset mismatch");
static_assert(offsetof(RPGTonemapping, ForceDisableToneMapping) == 0x50, "RPGTonemapping.ForceDisableToneMapping offset mismatch");
static_assert(offsetof(RPGTonemapping, Slope) == 0x58, "RPGTonemapping.Slope offset mismatch");
static_assert(offsetof(RPGTonemapping, Toe) == 0x60, "RPGTonemapping.Toe offset mismatch");
static_assert(offsetof(RPGTonemapping, Shoulder) == 0x68, "RPGTonemapping.Shoulder offset mismatch");
static_assert(offsetof(RPGTonemapping, BlackClip) == 0x70, "RPGTonemapping.BlackClip offset mismatch");
static_assert(offsetof(RPGTonemapping, WhiteClip) == 0x78, "RPGTonemapping.WhiteClip offset mismatch");
static_assert(offsetof(RPGTonemapping, ToneCurveToeStrength) == 0x80, "RPGTonemapping.ToneCurveToeStrength offset mismatch");
static_assert(offsetof(RPGTonemapping, ToneCurveToeLength) == 0x88, "RPGTonemapping.ToneCurveToeLength offset mismatch");
static_assert(offsetof(RPGTonemapping, ToneCurveShoulderStrength) == 0x90, "RPGTonemapping.ToneCurveShoulderStrength offset mismatch");
static_assert(offsetof(RPGTonemapping, ToneCurveShoulderLength) == 0x98, "RPGTonemapping.ToneCurveShoulderLength offset mismatch");
static_assert(offsetof(RPGTonemapping, ToneCurveShoulderAngle) == 0xA0, "RPGTonemapping.ToneCurveShoulderAngle offset mismatch");
static_assert(offsetof(RPGTonemapping, ToneCurveGamma) == 0xA8, "RPGTonemapping.ToneCurveGamma offset mismatch");
static_assert(offsetof(RPGTonemapping, ACES_A) == 0xB0, "RPGTonemapping.ACES_A offset mismatch");
static_assert(offsetof(RPGTonemapping, ACES_B) == 0xB8, "RPGTonemapping.ACES_B offset mismatch");
static_assert(offsetof(RPGTonemapping, ACES_C) == 0xC0, "RPGTonemapping.ACES_C offset mismatch");
static_assert(offsetof(RPGTonemapping, ACES_D) == 0xC8, "RPGTonemapping.ACES_D offset mismatch");
static_assert(offsetof(RPGTonemapping, ACES_E) == 0xD0, "RPGTonemapping.ACES_E offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
