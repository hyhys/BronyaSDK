#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActiveVirtualCameraTargetSelectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ACTIVEVIRTUALCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F3EA0)
#define RPG_GAMECORE_ACTIVEVIRTUALCAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3F4C10)
#define RPG_GAMECORE_ACTIVEVIRTUALCAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3F4DA0)
#define RPG_GAMECORE_ACTIVEVIRTUALCAMERA_AFHAEPJKJNO_OFFSET UNITYSDK_OFFSET(0x1F3F58C0)

namespace RPG::GameCore {
namespace offsets {
struct ActiveVirtualCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21821u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::size_t kField_LevelAreaCameraKey = 0x28u;
    static constexpr ::std::size_t kField_IsEntryPointCamera = 0x30u;
    static constexpr ::std::size_t kField_IsActive = 0x31u;
    static constexpr ::std::size_t kField_SelectFollowTargetType = 0x34u;
    static constexpr ::std::size_t kField_FollowTargetUniqueName = 0x38u;
    static constexpr ::std::size_t kField_FollowTargetAnchorName = 0x40u;
    static constexpr ::std::size_t kField_LevelAreaFollowKey = 0x48u;
    static constexpr ::std::size_t kField_FollowTarget = 0x50u;
    static constexpr ::std::size_t kField_FollowTargetAttachPoint = 0x58u;
    static constexpr ::std::size_t kField_SelectLookAtTargetType = 0x60u;
    static constexpr ::std::size_t kField_LookAtTargetUniqueName = 0x68u;
    static constexpr ::std::size_t kField_LookAtTargetAnchorName = 0x70u;
    static constexpr ::std::size_t kField_LevelAreaLookAtKey = 0x78u;
    static constexpr ::std::size_t kField_LookAtTarget = 0x80u;
    static constexpr ::std::size_t kField_LookAtTargetAttachPoint = 0x88u;
    static constexpr ::std::size_t kField_WaitBlendFinish = 0x90u;
    static constexpr ::std::size_t kField_BlockInputWhenBlending = 0x91u;
    static constexpr ::std::size_t kField_BlendConfig = 0x98u;
    static constexpr ::std::size_t kField_VCameraDitherNPCOn = 0xA0u;
    static constexpr ::std::size_t kField_VCameraDitherMaxDistance = 0xA4u;
    static constexpr ::std::size_t kField_VCameraDitherAlphaMin = 0xA8u;
    static constexpr ::std::size_t kField_KeepMainCameraRotation = 0xACu;
    static constexpr ::std::size_t kField_CenterPosX = 0xB0u;
    static constexpr ::std::size_t kField_CenterPosY = 0xB4u;
    static constexpr ::std::size_t kField_OrthoGraphicSize = 0xB8u;
    static constexpr ::std::size_t kField_DisableProtectWhenBlending = 0xC0u;
    static constexpr ::std::size_t kField_DynamicParams = 0xC8u;
    static constexpr ::std::size_t kField_ImmediatelyRefresh = 0xD0u;
    static constexpr ::std::size_t kField_OverrideBlendConfig = 0xD1u;
    static constexpr ::std::size_t kField_OverrideBlendCurveName = 0xD8u;
    static constexpr ::std::size_t kField_OverrideBlendTime = 0xE0u;
    static constexpr ::std::size_t kField_EnableCameraProtectAfterBlendOut = 0xE8u;
    static constexpr ::std::size_t kField_EnableDragCamera = 0xE9u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F3EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3F4C10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3F4DA0u;
    static constexpr ::std::uintptr_t kRva_AFHAEPJKJNO = 0x1F3F58C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveVirtualCamera_TypeDefinitionIndex = 21821u;
#pragma pack(push, 1)
class ActiveVirtualCamera : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AreaName; // 0x18
    ::System::String* AnchorName; // 0x20
    ::RPG::GameCore::DynamicString* LevelAreaCameraKey; // 0x28
    ::System::Boolean IsEntryPointCamera; // 0x30
    ::System::Boolean IsActive; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::RPG::GameCore::ActiveVirtualCameraTargetSelectType SelectFollowTargetType; // 0x34
    ::System::String* FollowTargetUniqueName; // 0x38
    ::System::String* FollowTargetAnchorName; // 0x40
    ::RPG::GameCore::DynamicString* LevelAreaFollowKey; // 0x48
    ::RPG::GameCore::TargetEvaluator* FollowTarget; // 0x50
    ::System::String* FollowTargetAttachPoint; // 0x58
    ::RPG::GameCore::ActiveVirtualCameraTargetSelectType SelectLookAtTargetType; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* LookAtTargetUniqueName; // 0x68
    ::System::String* LookAtTargetAnchorName; // 0x70
    ::RPG::GameCore::DynamicString* LevelAreaLookAtKey; // 0x78
    ::RPG::GameCore::TargetEvaluator* LookAtTarget; // 0x80
    ::System::String* LookAtTargetAttachPoint; // 0x88
    ::System::Boolean WaitBlendFinish; // 0x90
    ::System::Boolean BlockInputWhenBlending; // 0x91
    ::std::uint8_t _pad_0x92[0x6];
    ::RPG::GameCore::VCameraBlend* BlendConfig; // 0x98
    ::System::Boolean VCameraDitherNPCOn; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single VCameraDitherMaxDistance; // 0xA4
    ::System::Single VCameraDitherAlphaMin; // 0xA8
    ::System::Boolean KeepMainCameraRotation; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::System::Single CenterPosX; // 0xB0
    ::System::Single CenterPosY; // 0xB4
    ::RPG::GameCore::DynamicFloat* OrthoGraphicSize; // 0xB8
    ::System::Boolean DisableProtectWhenBlending; // 0xC0
    ::std::uint8_t _pad_0xC1[0x7];
    ::RPG::GameCore::VirtualCameraModeDynamicParam* DynamicParams; // 0xC8
    ::System::Boolean ImmediatelyRefresh; // 0xD0
    ::System::Boolean OverrideBlendConfig; // 0xD1
    ::std::uint8_t _pad_0xD2[0x6];
    ::RPG::GameCore::DynamicString* OverrideBlendCurveName; // 0xD8
    ::RPG::GameCore::DynamicFloat* OverrideBlendTime; // 0xE0
    ::System::Boolean EnableCameraProtectAfterBlendOut; // 0xE8
    ::System::Boolean EnableDragCamera; // 0xE9
    ::std::uint8_t _tail_pad_0xEA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVEVIRTUALCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVEVIRTUALCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveVirtualCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3F4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveVirtualCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVEVIRTUALCAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveVirtualCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVEVIRTUALCAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveVirtualCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3F4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveVirtualCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVEVIRTUALCAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVEVIRTUALCAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AFHAEPJKJNO = ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AFHAEPJKJNO { static constexpr ::std::uintptr_t rva = 0x1F3F58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFHAEPJKJNO"; using Fn = Fn_AFHAEPJKJNO; };
    ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* AFHAEPJKJNO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVEVIRTUALCAMERA_AFHAEPJKJNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVEVIRTUALCAMERA_AFHAEPJKJNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveVirtualCamera) == 0xF0, "ActiveVirtualCamera size mismatch");
static_assert(offsetof(ActiveVirtualCamera, AreaName) == 0x18, "ActiveVirtualCamera.AreaName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, AnchorName) == 0x20, "ActiveVirtualCamera.AnchorName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, LevelAreaCameraKey) == 0x28, "ActiveVirtualCamera.LevelAreaCameraKey offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, IsEntryPointCamera) == 0x30, "ActiveVirtualCamera.IsEntryPointCamera offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, IsActive) == 0x31, "ActiveVirtualCamera.IsActive offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, SelectFollowTargetType) == 0x34, "ActiveVirtualCamera.SelectFollowTargetType offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, FollowTargetUniqueName) == 0x38, "ActiveVirtualCamera.FollowTargetUniqueName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, FollowTargetAnchorName) == 0x40, "ActiveVirtualCamera.FollowTargetAnchorName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, LevelAreaFollowKey) == 0x48, "ActiveVirtualCamera.LevelAreaFollowKey offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, FollowTarget) == 0x50, "ActiveVirtualCamera.FollowTarget offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, FollowTargetAttachPoint) == 0x58, "ActiveVirtualCamera.FollowTargetAttachPoint offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, SelectLookAtTargetType) == 0x60, "ActiveVirtualCamera.SelectLookAtTargetType offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, LookAtTargetUniqueName) == 0x68, "ActiveVirtualCamera.LookAtTargetUniqueName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, LookAtTargetAnchorName) == 0x70, "ActiveVirtualCamera.LookAtTargetAnchorName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, LevelAreaLookAtKey) == 0x78, "ActiveVirtualCamera.LevelAreaLookAtKey offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, LookAtTarget) == 0x80, "ActiveVirtualCamera.LookAtTarget offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, LookAtTargetAttachPoint) == 0x88, "ActiveVirtualCamera.LookAtTargetAttachPoint offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, WaitBlendFinish) == 0x90, "ActiveVirtualCamera.WaitBlendFinish offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, BlockInputWhenBlending) == 0x91, "ActiveVirtualCamera.BlockInputWhenBlending offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, BlendConfig) == 0x98, "ActiveVirtualCamera.BlendConfig offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, VCameraDitherNPCOn) == 0xA0, "ActiveVirtualCamera.VCameraDitherNPCOn offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, VCameraDitherMaxDistance) == 0xA4, "ActiveVirtualCamera.VCameraDitherMaxDistance offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, VCameraDitherAlphaMin) == 0xA8, "ActiveVirtualCamera.VCameraDitherAlphaMin offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, KeepMainCameraRotation) == 0xAC, "ActiveVirtualCamera.KeepMainCameraRotation offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, CenterPosX) == 0xB0, "ActiveVirtualCamera.CenterPosX offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, CenterPosY) == 0xB4, "ActiveVirtualCamera.CenterPosY offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, OrthoGraphicSize) == 0xB8, "ActiveVirtualCamera.OrthoGraphicSize offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, DisableProtectWhenBlending) == 0xC0, "ActiveVirtualCamera.DisableProtectWhenBlending offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, DynamicParams) == 0xC8, "ActiveVirtualCamera.DynamicParams offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, ImmediatelyRefresh) == 0xD0, "ActiveVirtualCamera.ImmediatelyRefresh offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, OverrideBlendConfig) == 0xD1, "ActiveVirtualCamera.OverrideBlendConfig offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, OverrideBlendCurveName) == 0xD8, "ActiveVirtualCamera.OverrideBlendCurveName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, OverrideBlendTime) == 0xE0, "ActiveVirtualCamera.OverrideBlendTime offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, EnableCameraProtectAfterBlendOut) == 0xE8, "ActiveVirtualCamera.EnableCameraProtectAfterBlendOut offset mismatch");
static_assert(offsetof(ActiveVirtualCamera, EnableDragCamera) == 0xE9, "ActiveVirtualCamera.EnableDragCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
