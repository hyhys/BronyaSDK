#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraBlendType.h"

#define RPGTOOLS_TIMELINE_CAMERABLENDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD70B30)
#define RPGTOOLS_TIMELINE_CAMERABLENDCONFIG_MAEIHBIOGDD_OFFSET UNITYSDK_OFFSET(0xFD70AA0)

namespace RPGTools::Timeline {
namespace offsets {
struct CameraBlendConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49695u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendType = 0x10u;
    static constexpr ::std::size_t kField_UseDefaultBlendCurve = 0x14u;
    static constexpr ::std::size_t kField_CustomCurveName = 0x18u;
    static constexpr ::std::size_t kField_BlendTime = 0x20u;
    static constexpr ::std::size_t kField_FOVSmoothDampTime = 0x24u;
    static constexpr ::std::size_t kField_FrameBlendSwitch = 0x28u;
    static constexpr ::std::size_t kField_FrameBlendDelay = 0x2Cu;
    static constexpr ::std::size_t kField_FrameBlendWeightStart = 0x30u;
    static constexpr ::std::size_t kField_FrameBlendDuration = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD70B30u;
    static constexpr ::std::uintptr_t kRva_MAEIHBIOGDD = 0xFD70AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraBlendConfig_TypeDefinitionIndex = 49695u;
#pragma pack(push, 1)
class CameraBlendConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::VCameraBlendType BlendType; // 0x10
    ::System::Boolean UseDefaultBlendCurve; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::String* CustomCurveName; // 0x18
    ::System::Single BlendTime; // 0x20
    ::System::Single FOVSmoothDampTime; // 0x24
    ::System::Boolean FrameBlendSwitch; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single FrameBlendDelay; // 0x2C
    ::System::Single FrameBlendWeightStart; // 0x30
    ::System::Single FrameBlendDuration; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD70B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERABLENDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERABLENDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAEIHBIOGDD = ::RPG::GameCore::VCameraBlend* (*)(void*, const ::MethodInfo*);
    struct Hook_MAEIHBIOGDD { static constexpr ::std::uintptr_t rva = 0xFD70AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEIHBIOGDD"; using Fn = Fn_MAEIHBIOGDD; };
    ::RPG::GameCore::VCameraBlend* MAEIHBIOGDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERABLENDCONFIG_MAEIHBIOGDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraBlend* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERABLENDCONFIG_MAEIHBIOGDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraBlendConfig) == 0x38, "CameraBlendConfig size mismatch");
static_assert(offsetof(CameraBlendConfig, BlendType) == 0x10, "CameraBlendConfig.BlendType offset mismatch");
static_assert(offsetof(CameraBlendConfig, UseDefaultBlendCurve) == 0x14, "CameraBlendConfig.UseDefaultBlendCurve offset mismatch");
static_assert(offsetof(CameraBlendConfig, CustomCurveName) == 0x18, "CameraBlendConfig.CustomCurveName offset mismatch");
static_assert(offsetof(CameraBlendConfig, BlendTime) == 0x20, "CameraBlendConfig.BlendTime offset mismatch");
static_assert(offsetof(CameraBlendConfig, FOVSmoothDampTime) == 0x24, "CameraBlendConfig.FOVSmoothDampTime offset mismatch");
static_assert(offsetof(CameraBlendConfig, FrameBlendSwitch) == 0x28, "CameraBlendConfig.FrameBlendSwitch offset mismatch");
static_assert(offsetof(CameraBlendConfig, FrameBlendDelay) == 0x2C, "CameraBlendConfig.FrameBlendDelay offset mismatch");
static_assert(offsetof(CameraBlendConfig, FrameBlendWeightStart) == 0x30, "CameraBlendConfig.FrameBlendWeightStart offset mismatch");
static_assert(offsetof(CameraBlendConfig, FrameBlendDuration) == 0x34, "CameraBlendConfig.FrameBlendDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
