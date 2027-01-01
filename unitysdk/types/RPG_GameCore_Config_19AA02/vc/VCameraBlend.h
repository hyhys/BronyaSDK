#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraBlendType.h"

#define RPG_GAMECORE_VCAMERABLEND_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD36990)
#define RPG_GAMECORE_VCAMERABLEND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD364F0)

namespace RPG::GameCore {
namespace offsets {
struct VCameraBlend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17017u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_BlendType = 0x14u;
    static constexpr ::std::size_t kField_UseDefaultBlendCurve = 0x18u;
    static constexpr ::std::size_t kField_CustomCurveName = 0x20u;
    static constexpr ::std::size_t kField_CustomCurveData = 0x28u;
    static constexpr ::std::size_t kField_BlendTime = 0x30u;
    static constexpr ::std::size_t kField_FOVSmoothDampTime = 0x34u;
    static constexpr ::std::size_t kField_FrameBlendSwitch = 0x38u;
    static constexpr ::std::size_t kField_FrameBlendDelay = 0x3Cu;
    static constexpr ::std::size_t kField_FrameBlendWeightStart = 0x40u;
    static constexpr ::std::size_t kField_FrameBlendDuration = 0x44u;
    static constexpr ::std::size_t kField_RadialAimAndLinearDistance = 0x48u;
    static constexpr ::std::size_t kField_DisableCinemachineFoVBlendAdjust = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD36990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD364F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraBlend_TypeDefinitionIndex = 17017u;
#pragma pack(push, 1)
class VCameraBlend : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::VCameraBlendType BlendType; // 0x14
    ::System::Boolean UseDefaultBlendCurve; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* CustomCurveName; // 0x20
    ::RPG::GameCore::FloatCurve* CustomCurveData; // 0x28
    ::System::Single BlendTime; // 0x30
    ::System::Single FOVSmoothDampTime; // 0x34
    ::System::Boolean FrameBlendSwitch; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single FrameBlendDelay; // 0x3C
    ::System::Single FrameBlendWeightStart; // 0x40
    ::System::Single FrameBlendDuration; // 0x44
    ::System::Boolean RadialAimAndLinearDistance; // 0x48
    ::System::Boolean DisableCinemachineFoVBlendAdjust; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD36990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERABLEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERABLEND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraBlend**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD364F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraBlend** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERABLEND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraBlend**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERABLEND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraBlend) == 0x50, "VCameraBlend size mismatch");
static_assert(offsetof(VCameraBlend, ExportToJson) == 0x10, "VCameraBlend.ExportToJson offset mismatch");
static_assert(offsetof(VCameraBlend, BlendType) == 0x14, "VCameraBlend.BlendType offset mismatch");
static_assert(offsetof(VCameraBlend, UseDefaultBlendCurve) == 0x18, "VCameraBlend.UseDefaultBlendCurve offset mismatch");
static_assert(offsetof(VCameraBlend, CustomCurveName) == 0x20, "VCameraBlend.CustomCurveName offset mismatch");
static_assert(offsetof(VCameraBlend, CustomCurveData) == 0x28, "VCameraBlend.CustomCurveData offset mismatch");
static_assert(offsetof(VCameraBlend, BlendTime) == 0x30, "VCameraBlend.BlendTime offset mismatch");
static_assert(offsetof(VCameraBlend, FOVSmoothDampTime) == 0x34, "VCameraBlend.FOVSmoothDampTime offset mismatch");
static_assert(offsetof(VCameraBlend, FrameBlendSwitch) == 0x38, "VCameraBlend.FrameBlendSwitch offset mismatch");
static_assert(offsetof(VCameraBlend, FrameBlendDelay) == 0x3C, "VCameraBlend.FrameBlendDelay offset mismatch");
static_assert(offsetof(VCameraBlend, FrameBlendWeightStart) == 0x40, "VCameraBlend.FrameBlendWeightStart offset mismatch");
static_assert(offsetof(VCameraBlend, FrameBlendDuration) == 0x44, "VCameraBlend.FrameBlendDuration offset mismatch");
static_assert(offsetof(VCameraBlend, RadialAimAndLinearDistance) == 0x48, "VCameraBlend.RadialAimAndLinearDistance offset mismatch");
static_assert(offsetof(VCameraBlend, DisableCinemachineFoVBlendAdjust) == 0x49, "VCameraBlend.DisableCinemachineFoVBlendAdjust offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
