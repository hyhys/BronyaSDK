#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define ENVIROMENTSYSTEMV2SPACE_ENVATMOSPHEREQUALITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17027330)

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvAtmosphereQualityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51230u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transmittanceLutWidth = 0x18u;
    static constexpr ::std::size_t kField_transmittanceLutHeight = 0x20u;
    static constexpr ::std::size_t kField_transmittanceSampleCount = 0x28u;
    static constexpr ::std::size_t kField_skyViewLutWidth = 0x30u;
    static constexpr ::std::size_t kField_skyViewLutHeight = 0x38u;
    static constexpr ::std::size_t kField_asFastSkySampleCountMin = 0x40u;
    static constexpr ::std::size_t kField_asFastSkySampleCountMax = 0x48u;
    static constexpr ::std::size_t kField_apVolumeWidth = 0x50u;
    static constexpr ::std::size_t kField_apVolumeHeight = 0x58u;
    static constexpr ::std::size_t kField_apVolumeDepth = 0x60u;
    static constexpr ::std::size_t kField_cameraAerialPerspectiveSampleCountPerSlice = 0x68u;
    static constexpr ::std::size_t kField_skyAtmosphereDistanceToSampleCountMax = 0x70u;
    static constexpr ::std::size_t kField_multiScatteredLuminanceLutSizeWidth = 0x78u;
    static constexpr ::std::size_t kField_multiScatteredLuminanceLutSizeHeight = 0x80u;
    static constexpr ::std::size_t kField_multiScatteringSampleCount = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17027330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvAtmosphereQualityConfig_TypeDefinitionIndex = 51230u;
#pragma pack(push, 1)
class EnvAtmosphereQualityConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppArray<::System::Int32>* transmittanceLutWidth; // 0x18
    ::Il2CppArray<::System::Int32>* transmittanceLutHeight; // 0x20
    ::Il2CppArray<::System::Int32>* transmittanceSampleCount; // 0x28
    ::Il2CppArray<::System::Int32>* skyViewLutWidth; // 0x30
    ::Il2CppArray<::System::Int32>* skyViewLutHeight; // 0x38
    ::Il2CppArray<::System::Single>* asFastSkySampleCountMin; // 0x40
    ::Il2CppArray<::System::Single>* asFastSkySampleCountMax; // 0x48
    ::Il2CppArray<::System::Int32>* apVolumeWidth; // 0x50
    ::Il2CppArray<::System::Int32>* apVolumeHeight; // 0x58
    ::Il2CppArray<::System::Int32>* apVolumeDepth; // 0x60
    ::Il2CppArray<::System::Single>* cameraAerialPerspectiveSampleCountPerSlice; // 0x68
    ::Il2CppArray<::System::Single>* skyAtmosphereDistanceToSampleCountMax; // 0x70
    ::Il2CppArray<::System::Int32>* multiScatteredLuminanceLutSizeWidth; // 0x78
    ::Il2CppArray<::System::Int32>* multiScatteredLuminanceLutSizeHeight; // 0x80
    ::Il2CppArray<::System::Int32>* multiScatteringSampleCount; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17027330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVATMOSPHEREQUALITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVATMOSPHEREQUALITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvAtmosphereQualityConfig) == 0x90, "EnvAtmosphereQualityConfig size mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, transmittanceLutWidth) == 0x18, "EnvAtmosphereQualityConfig.transmittanceLutWidth offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, transmittanceLutHeight) == 0x20, "EnvAtmosphereQualityConfig.transmittanceLutHeight offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, transmittanceSampleCount) == 0x28, "EnvAtmosphereQualityConfig.transmittanceSampleCount offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, skyViewLutWidth) == 0x30, "EnvAtmosphereQualityConfig.skyViewLutWidth offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, skyViewLutHeight) == 0x38, "EnvAtmosphereQualityConfig.skyViewLutHeight offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, asFastSkySampleCountMin) == 0x40, "EnvAtmosphereQualityConfig.asFastSkySampleCountMin offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, asFastSkySampleCountMax) == 0x48, "EnvAtmosphereQualityConfig.asFastSkySampleCountMax offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, apVolumeWidth) == 0x50, "EnvAtmosphereQualityConfig.apVolumeWidth offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, apVolumeHeight) == 0x58, "EnvAtmosphereQualityConfig.apVolumeHeight offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, apVolumeDepth) == 0x60, "EnvAtmosphereQualityConfig.apVolumeDepth offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, cameraAerialPerspectiveSampleCountPerSlice) == 0x68, "EnvAtmosphereQualityConfig.cameraAerialPerspectiveSampleCountPerSlice offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, skyAtmosphereDistanceToSampleCountMax) == 0x70, "EnvAtmosphereQualityConfig.skyAtmosphereDistanceToSampleCountMax offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, multiScatteredLuminanceLutSizeWidth) == 0x78, "EnvAtmosphereQualityConfig.multiScatteredLuminanceLutSizeWidth offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, multiScatteredLuminanceLutSizeHeight) == 0x80, "EnvAtmosphereQualityConfig.multiScatteredLuminanceLutSizeHeight offset mismatch");
static_assert(offsetof(EnvAtmosphereQualityConfig, multiScatteringSampleCount) == 0x88, "EnvAtmosphereQualityConfig.multiScatteringSampleCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
