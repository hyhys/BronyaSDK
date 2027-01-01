#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MANIKINCHARAHOLOMAT_CTOR_OFFSET UNITYSDK_OFFSET(0xE924D80)
#define RPG_CLIENT_MANIKINCHARAHOLOMAT_AWAKE_OFFSET UNITYSDK_OFFSET(0xE923CC0)
#define RPG_CLIENT_MANIKINCHARAHOLOMAT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE923D80)
#define RPG_CLIENT_MANIKINCHARAHOLOMAT_UPDATEUIHOLOPROPERTY_OFFSET UNITYSDK_OFFSET(0xE9247D0)
#define RPG_CLIENT_MANIKINCHARAHOLOMAT_INITSETMAT_OFFSET UNITYSDK_OFFSET(0xE924740)

namespace RPG::Client {
namespace offsets {
struct ManikinCharaHoloMat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76114u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_holoBodyShader = 0x18u;
    static constexpr ::std::size_t kField_holoFaceShader = 0x20u;
    static constexpr ::std::size_t kField_holoHairShader = 0x28u;
    static constexpr ::std::size_t kField_m_HoloBaseColor = 0x30u;
    static constexpr ::std::size_t kField_m_GrayWeight = 0x40u;
    static constexpr ::std::size_t kField_m_Opacity = 0x44u;
    static constexpr ::std::size_t kField_m_OffsetDirtection = 0x48u;
    static constexpr ::std::size_t kField_m_OffsetSize = 0x58u;
    static constexpr ::std::size_t kField_m_OffsetSpeed = 0x5Cu;
    static constexpr ::std::size_t kField_m_OffsetMaskSize = 0x60u;
    static constexpr ::std::size_t kField_m_OffsetMaskSpeed = 0x64u;
    static constexpr ::std::size_t kField_m_OffsetMaskRange = 0x68u;
    static constexpr ::std::size_t kField_m_OffsetIntensity = 0x6Cu;
    static constexpr ::std::size_t kField_m_OffsetFrequency = 0x70u;
    static constexpr ::std::size_t kField_m_OffsetDuration = 0x74u;
    static constexpr ::std::size_t kField_m_ScanTex = 0x78u;
    static constexpr ::std::size_t kField_m_ScanColor = 0x80u;
    static constexpr ::std::size_t kField_m_ScanIntensity = 0x90u;
    static constexpr ::std::size_t kField_m_ScanDirection = 0x94u;
    static constexpr ::std::size_t kField_m_ScanTiling = 0xA4u;
    static constexpr ::std::size_t kField_m_ScanSpeed = 0xA8u;
    static constexpr ::std::size_t kField_m_ScanLineAlpha = 0xACu;
    static constexpr ::std::size_t kField_m_ScanDisturbance = 0xB0u;
    static constexpr ::std::size_t kField_m_GlowTiling = 0xB4u;
    static constexpr ::std::size_t kField_m_GlowSpeed = 0xB8u;
    static constexpr ::std::size_t kField_m_GlowDuration = 0xBCu;
    static constexpr ::std::size_t kField_m_HoloFresnelColor = 0xC0u;
    static constexpr ::std::size_t kField_m_HoloFresnelScale = 0xD0u;
    static constexpr ::std::size_t kField_m_HoloFresnelBias = 0xD4u;
    static constexpr ::std::size_t kField_m_HoloFresnelPower = 0xD8u;
    static constexpr ::std::size_t kField_m_TransparentAlphaControlID = 0xDCu;
    static constexpr ::std::size_t kField_m_HoloBaseColorID = 0xE0u;
    static constexpr ::std::size_t kField_m_GrayWeightID = 0xE4u;
    static constexpr ::std::size_t kField_m_OpacityID = 0xE8u;
    static constexpr ::std::size_t kField_m_OffsetDirtectionID = 0xECu;
    static constexpr ::std::size_t kField_m_OffsetSizeID = 0xF0u;
    static constexpr ::std::size_t kField_m_OffsetSpeedID = 0xF4u;
    static constexpr ::std::size_t kField_m_OffsetMaskSizeID = 0xF8u;
    static constexpr ::std::size_t kField_m_OffsetMaskSpeedID = 0xFCu;
    static constexpr ::std::size_t kField_m_OffsetMaskRangeID = 0x100u;
    static constexpr ::std::size_t kField_m_OffsetIntensityID = 0x104u;
    static constexpr ::std::size_t kField_m_OffsetFrequencyID = 0x108u;
    static constexpr ::std::size_t kField_m_OffsetDurationID = 0x10Cu;
    static constexpr ::std::size_t kField_m_ScanTexID = 0x110u;
    static constexpr ::std::size_t kField_m_ScanColorID = 0x114u;
    static constexpr ::std::size_t kField_m_ScanIntensityID = 0x118u;
    static constexpr ::std::size_t kField_m_ScanDirectionID = 0x11Cu;
    static constexpr ::std::size_t kField_m_ScanTilingID = 0x120u;
    static constexpr ::std::size_t kField_m_ScanSpeedID = 0x124u;
    static constexpr ::std::size_t kField_m_ScanLineAlphaID = 0x128u;
    static constexpr ::std::size_t kField_m_ScanDisturbanceID = 0x12Cu;
    static constexpr ::std::size_t kField_m_GlowTilingID = 0x130u;
    static constexpr ::std::size_t kField_m_GlowSpeedID = 0x134u;
    static constexpr ::std::size_t kField_m_GlowDurationID = 0x138u;
    static constexpr ::std::size_t kField_m_HoloFresnelColorID = 0x13Cu;
    static constexpr ::std::size_t kField_m_HoloFresnelScaleID = 0x140u;
    static constexpr ::std::size_t kField_m_HoloFresnelBiasID = 0x144u;
    static constexpr ::std::size_t kField_m_HoloFresnelPowerID = 0x148u;
    static constexpr ::std::size_t kField_m_SrcBlendID = 0x14Cu;
    static constexpr ::std::size_t kField_m_DstBlendID = 0x150u;
    static constexpr ::std::size_t kField_TargetChara = 0x158u;
    static constexpr ::std::size_t kField_materialList = 0x160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE924D80u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE923CC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE923D80u;
    static constexpr ::std::uintptr_t kRva_UpdateUIHoloProperty = 0xE9247D0u;
    static constexpr ::std::uintptr_t kRva_InitSetMat = 0xE924740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManikinCharaHoloMat_TypeDefinitionIndex = 76114u;
#pragma pack(push, 1)
class ManikinCharaHoloMat : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Shader* holoBodyShader; // 0x18
    ::UnityEngine::Shader* holoFaceShader; // 0x20
    ::UnityEngine::Shader* holoHairShader; // 0x28
    ::UnityEngine::Color m_HoloBaseColor; // 0x30
    ::System::Single m_GrayWeight; // 0x40
    ::System::Single m_Opacity; // 0x44
    ::UnityEngine::Vector4 m_OffsetDirtection; // 0x48
    ::System::Single m_OffsetSize; // 0x58
    ::System::Single m_OffsetSpeed; // 0x5C
    ::System::Single m_OffsetMaskSize; // 0x60
    ::System::Single m_OffsetMaskSpeed; // 0x64
    ::System::Single m_OffsetMaskRange; // 0x68
    ::System::Single m_OffsetIntensity; // 0x6C
    ::System::Single m_OffsetFrequency; // 0x70
    ::System::Single m_OffsetDuration; // 0x74
    ::UnityEngine::Texture2D* m_ScanTex; // 0x78
    ::UnityEngine::Color m_ScanColor; // 0x80
    ::System::Single m_ScanIntensity; // 0x90
    ::UnityEngine::Vector4 m_ScanDirection; // 0x94
    ::System::Single m_ScanTiling; // 0xA4
    ::System::Single m_ScanSpeed; // 0xA8
    ::System::Single m_ScanLineAlpha; // 0xAC
    ::System::Single m_ScanDisturbance; // 0xB0
    ::System::Single m_GlowTiling; // 0xB4
    ::System::Single m_GlowSpeed; // 0xB8
    ::System::Single m_GlowDuration; // 0xBC
    ::UnityEngine::Color m_HoloFresnelColor; // 0xC0
    ::System::Single m_HoloFresnelScale; // 0xD0
    ::System::Single m_HoloFresnelBias; // 0xD4
    ::System::Single m_HoloFresnelPower; // 0xD8
    ::System::Int32 m_TransparentAlphaControlID; // 0xDC
    ::System::Int32 m_HoloBaseColorID; // 0xE0
    ::System::Int32 m_GrayWeightID; // 0xE4
    ::System::Int32 m_OpacityID; // 0xE8
    ::System::Int32 m_OffsetDirtectionID; // 0xEC
    ::System::Int32 m_OffsetSizeID; // 0xF0
    ::System::Int32 m_OffsetSpeedID; // 0xF4
    ::System::Int32 m_OffsetMaskSizeID; // 0xF8
    ::System::Int32 m_OffsetMaskSpeedID; // 0xFC
    ::System::Int32 m_OffsetMaskRangeID; // 0x100
    ::System::Int32 m_OffsetIntensityID; // 0x104
    ::System::Int32 m_OffsetFrequencyID; // 0x108
    ::System::Int32 m_OffsetDurationID; // 0x10C
    ::System::Int32 m_ScanTexID; // 0x110
    ::System::Int32 m_ScanColorID; // 0x114
    ::System::Int32 m_ScanIntensityID; // 0x118
    ::System::Int32 m_ScanDirectionID; // 0x11C
    ::System::Int32 m_ScanTilingID; // 0x120
    ::System::Int32 m_ScanSpeedID; // 0x124
    ::System::Int32 m_ScanLineAlphaID; // 0x128
    ::System::Int32 m_ScanDisturbanceID; // 0x12C
    ::System::Int32 m_GlowTilingID; // 0x130
    ::System::Int32 m_GlowSpeedID; // 0x134
    ::System::Int32 m_GlowDurationID; // 0x138
    ::System::Int32 m_HoloFresnelColorID; // 0x13C
    ::System::Int32 m_HoloFresnelScaleID; // 0x140
    ::System::Int32 m_HoloFresnelBiasID; // 0x144
    ::System::Int32 m_HoloFresnelPowerID; // 0x148
    ::System::Int32 m_SrcBlendID; // 0x14C
    ::System::Int32 m_DstBlendID; // 0x150
    ::std::uint8_t _pad_0x154[0x4];
    ::UnityEngine::GameObject* TargetChara; // 0x158
    ::Il2CppList<::UnityEngine::Material*>* materialList; // 0x160
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE924D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINCHARAHOLOMAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINCHARAHOLOMAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE923CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINCHARAHOLOMAT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINCHARAHOLOMAT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE923D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINCHARAHOLOMAT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINCHARAHOLOMAT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateUIHoloProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_UpdateUIHoloProperty { static constexpr ::std::uintptr_t rva = 0xE9247D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUIHoloProperty"; using Fn = Fn_UpdateUIHoloProperty; };
    ::System::Void UpdateUIHoloProperty(::Il2CppList<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINCHARAHOLOMAT_UPDATEUIHOLOPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINCHARAHOLOMAT_UPDATEUIHOLOPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitSetMat = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_InitSetMat { static constexpr ::std::uintptr_t rva = 0xE924740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSetMat"; using Fn = Fn_InitSetMat; };
    ::System::Void InitSetMat(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINCHARAHOLOMAT_INITSETMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINCHARAHOLOMAT_INITSETMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManikinCharaHoloMat) == 0x168, "ManikinCharaHoloMat size mismatch");
static_assert(offsetof(ManikinCharaHoloMat, holoBodyShader) == 0x18, "ManikinCharaHoloMat.holoBodyShader offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, holoFaceShader) == 0x20, "ManikinCharaHoloMat.holoFaceShader offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, holoHairShader) == 0x28, "ManikinCharaHoloMat.holoHairShader offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_HoloBaseColor) == 0x30, "ManikinCharaHoloMat.m_HoloBaseColor offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_GrayWeight) == 0x40, "ManikinCharaHoloMat.m_GrayWeight offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_Opacity) == 0x44, "ManikinCharaHoloMat.m_Opacity offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetDirtection) == 0x48, "ManikinCharaHoloMat.m_OffsetDirtection offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetSize) == 0x58, "ManikinCharaHoloMat.m_OffsetSize offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetSpeed) == 0x5C, "ManikinCharaHoloMat.m_OffsetSpeed offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetMaskSize) == 0x60, "ManikinCharaHoloMat.m_OffsetMaskSize offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetMaskSpeed) == 0x64, "ManikinCharaHoloMat.m_OffsetMaskSpeed offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetMaskRange) == 0x68, "ManikinCharaHoloMat.m_OffsetMaskRange offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetIntensity) == 0x6C, "ManikinCharaHoloMat.m_OffsetIntensity offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetFrequency) == 0x70, "ManikinCharaHoloMat.m_OffsetFrequency offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetDuration) == 0x74, "ManikinCharaHoloMat.m_OffsetDuration offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanTex) == 0x78, "ManikinCharaHoloMat.m_ScanTex offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanColor) == 0x80, "ManikinCharaHoloMat.m_ScanColor offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanIntensity) == 0x90, "ManikinCharaHoloMat.m_ScanIntensity offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanDirection) == 0x94, "ManikinCharaHoloMat.m_ScanDirection offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanTiling) == 0xA4, "ManikinCharaHoloMat.m_ScanTiling offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanSpeed) == 0xA8, "ManikinCharaHoloMat.m_ScanSpeed offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanLineAlpha) == 0xAC, "ManikinCharaHoloMat.m_ScanLineAlpha offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanDisturbance) == 0xB0, "ManikinCharaHoloMat.m_ScanDisturbance offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_GlowTiling) == 0xB4, "ManikinCharaHoloMat.m_GlowTiling offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_GlowSpeed) == 0xB8, "ManikinCharaHoloMat.m_GlowSpeed offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_GlowDuration) == 0xBC, "ManikinCharaHoloMat.m_GlowDuration offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_HoloFresnelColor) == 0xC0, "ManikinCharaHoloMat.m_HoloFresnelColor offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_HoloFresnelScale) == 0xD0, "ManikinCharaHoloMat.m_HoloFresnelScale offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_HoloFresnelBias) == 0xD4, "ManikinCharaHoloMat.m_HoloFresnelBias offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_HoloFresnelPower) == 0xD8, "ManikinCharaHoloMat.m_HoloFresnelPower offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_TransparentAlphaControlID) == 0xDC, "ManikinCharaHoloMat.m_TransparentAlphaControlID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_HoloBaseColorID) == 0xE0, "ManikinCharaHoloMat.m_HoloBaseColorID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_GrayWeightID) == 0xE4, "ManikinCharaHoloMat.m_GrayWeightID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OpacityID) == 0xE8, "ManikinCharaHoloMat.m_OpacityID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetDirtectionID) == 0xEC, "ManikinCharaHoloMat.m_OffsetDirtectionID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetSizeID) == 0xF0, "ManikinCharaHoloMat.m_OffsetSizeID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetSpeedID) == 0xF4, "ManikinCharaHoloMat.m_OffsetSpeedID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetMaskSizeID) == 0xF8, "ManikinCharaHoloMat.m_OffsetMaskSizeID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetMaskSpeedID) == 0xFC, "ManikinCharaHoloMat.m_OffsetMaskSpeedID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetMaskRangeID) == 0x100, "ManikinCharaHoloMat.m_OffsetMaskRangeID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetIntensityID) == 0x104, "ManikinCharaHoloMat.m_OffsetIntensityID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetFrequencyID) == 0x108, "ManikinCharaHoloMat.m_OffsetFrequencyID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_OffsetDurationID) == 0x10C, "ManikinCharaHoloMat.m_OffsetDurationID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanTexID) == 0x110, "ManikinCharaHoloMat.m_ScanTexID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanColorID) == 0x114, "ManikinCharaHoloMat.m_ScanColorID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanIntensityID) == 0x118, "ManikinCharaHoloMat.m_ScanIntensityID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanDirectionID) == 0x11C, "ManikinCharaHoloMat.m_ScanDirectionID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanTilingID) == 0x120, "ManikinCharaHoloMat.m_ScanTilingID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanSpeedID) == 0x124, "ManikinCharaHoloMat.m_ScanSpeedID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanLineAlphaID) == 0x128, "ManikinCharaHoloMat.m_ScanLineAlphaID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_ScanDisturbanceID) == 0x12C, "ManikinCharaHoloMat.m_ScanDisturbanceID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_GlowTilingID) == 0x130, "ManikinCharaHoloMat.m_GlowTilingID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_GlowSpeedID) == 0x134, "ManikinCharaHoloMat.m_GlowSpeedID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_GlowDurationID) == 0x138, "ManikinCharaHoloMat.m_GlowDurationID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_HoloFresnelColorID) == 0x13C, "ManikinCharaHoloMat.m_HoloFresnelColorID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_HoloFresnelScaleID) == 0x140, "ManikinCharaHoloMat.m_HoloFresnelScaleID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_HoloFresnelBiasID) == 0x144, "ManikinCharaHoloMat.m_HoloFresnelBiasID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_HoloFresnelPowerID) == 0x148, "ManikinCharaHoloMat.m_HoloFresnelPowerID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_SrcBlendID) == 0x14C, "ManikinCharaHoloMat.m_SrcBlendID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, m_DstBlendID) == 0x150, "ManikinCharaHoloMat.m_DstBlendID offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, TargetChara) == 0x158, "ManikinCharaHoloMat.TargetChara offset mismatch");
static_assert(offsetof(ManikinCharaHoloMat, materialList) == 0x160, "ManikinCharaHoloMat.materialList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
