#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F5A80)
#define RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3F5AA0)
#define RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3F5AF0)
#define RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_ANOCEFPFCJK_OFFSET UNITYSDK_OFFSET(0x1F3F6100)

namespace RPG::GameCore {
namespace offsets {
struct ActiveVirtualCamera_PerformanceTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22898u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::size_t kField_LevelAreaCameraKey = 0x28u;
    static constexpr ::std::size_t kField_IsEntryPointCamera = 0x30u;
    static constexpr ::std::size_t kField_IsActive = 0x31u;
    static constexpr ::std::size_t kField_FollowTargetUniqueName = 0x38u;
    static constexpr ::std::size_t kField_FollowTargetAttachPoint = 0x40u;
    static constexpr ::std::size_t kField_FollowTargetAnchorName = 0x48u;
    static constexpr ::std::size_t kField_LookAtTargetUniqueName = 0x50u;
    static constexpr ::std::size_t kField_LookAtTargetAnchorName = 0x58u;
    static constexpr ::std::size_t kField_LevelAreaLookAtKey = 0x60u;
    static constexpr ::std::size_t kField_WaitBlendFinish = 0x68u;
    static constexpr ::std::size_t kField_BlendConfig = 0x70u;
    static constexpr ::std::size_t kField_VCameraDitherNPCOn = 0x78u;
    static constexpr ::std::size_t kField_VCameraDitherMaxDistance = 0x7Cu;
    static constexpr ::std::size_t kField_VCameraDitherAlphaMin = 0x80u;
    static constexpr ::std::size_t kField_KeepMainCameraRotation = 0x84u;
    static constexpr ::std::size_t kField_CenterPosX = 0x88u;
    static constexpr ::std::size_t kField_CenterPosY = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F5A80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3F5AA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3F5AF0u;
    static constexpr ::std::uintptr_t kRva_ANOCEFPFCJK = 0x1F3F6100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveVirtualCamera_PerformanceTransition_TypeDefinitionIndex = 22898u;
#pragma pack(push, 1)
class ActiveVirtualCamera_PerformanceTransition : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AreaName; // 0x18
    ::System::String* AnchorName; // 0x20
    ::RPG::GameCore::DynamicString* LevelAreaCameraKey; // 0x28
    ::System::Boolean IsEntryPointCamera; // 0x30
    ::System::Boolean IsActive; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::System::String* FollowTargetUniqueName; // 0x38
    ::System::String* FollowTargetAttachPoint; // 0x40
    ::System::String* FollowTargetAnchorName; // 0x48
    ::System::String* LookAtTargetUniqueName; // 0x50
    ::System::String* LookAtTargetAnchorName; // 0x58
    ::RPG::GameCore::DynamicString* LevelAreaLookAtKey; // 0x60
    ::System::Boolean WaitBlendFinish; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::RPG::GameCore::VCameraBlend_PerformanceTransition* BlendConfig; // 0x70
    ::System::Boolean VCameraDitherNPCOn; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single VCameraDitherMaxDistance; // 0x7C
    ::System::Single VCameraDitherAlphaMin; // 0x80
    ::System::Boolean KeepMainCameraRotation; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::System::Single CenterPosX; // 0x88
    ::System::Single CenterPosY; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3F5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3F5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ANOCEFPFCJK = ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ANOCEFPFCJK { static constexpr ::std::uintptr_t rva = 0x1F3F6100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANOCEFPFCJK"; using Fn = Fn_ANOCEFPFCJK; };
    ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* ANOCEFPFCJK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_ANOCEFPFCJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVEVIRTUALCAMERA_PERFORMANCETRANSITION_ANOCEFPFCJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveVirtualCamera_PerformanceTransition) == 0x90, "ActiveVirtualCamera_PerformanceTransition size mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, AreaName) == 0x18, "ActiveVirtualCamera_PerformanceTransition.AreaName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, AnchorName) == 0x20, "ActiveVirtualCamera_PerformanceTransition.AnchorName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, LevelAreaCameraKey) == 0x28, "ActiveVirtualCamera_PerformanceTransition.LevelAreaCameraKey offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, IsEntryPointCamera) == 0x30, "ActiveVirtualCamera_PerformanceTransition.IsEntryPointCamera offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, IsActive) == 0x31, "ActiveVirtualCamera_PerformanceTransition.IsActive offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, FollowTargetUniqueName) == 0x38, "ActiveVirtualCamera_PerformanceTransition.FollowTargetUniqueName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, FollowTargetAttachPoint) == 0x40, "ActiveVirtualCamera_PerformanceTransition.FollowTargetAttachPoint offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, FollowTargetAnchorName) == 0x48, "ActiveVirtualCamera_PerformanceTransition.FollowTargetAnchorName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, LookAtTargetUniqueName) == 0x50, "ActiveVirtualCamera_PerformanceTransition.LookAtTargetUniqueName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, LookAtTargetAnchorName) == 0x58, "ActiveVirtualCamera_PerformanceTransition.LookAtTargetAnchorName offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, LevelAreaLookAtKey) == 0x60, "ActiveVirtualCamera_PerformanceTransition.LevelAreaLookAtKey offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, WaitBlendFinish) == 0x68, "ActiveVirtualCamera_PerformanceTransition.WaitBlendFinish offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, BlendConfig) == 0x70, "ActiveVirtualCamera_PerformanceTransition.BlendConfig offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, VCameraDitherNPCOn) == 0x78, "ActiveVirtualCamera_PerformanceTransition.VCameraDitherNPCOn offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, VCameraDitherMaxDistance) == 0x7C, "ActiveVirtualCamera_PerformanceTransition.VCameraDitherMaxDistance offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, VCameraDitherAlphaMin) == 0x80, "ActiveVirtualCamera_PerformanceTransition.VCameraDitherAlphaMin offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, KeepMainCameraRotation) == 0x84, "ActiveVirtualCamera_PerformanceTransition.KeepMainCameraRotation offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, CenterPosX) == 0x88, "ActiveVirtualCamera_PerformanceTransition.CenterPosX offset mismatch");
static_assert(offsetof(ActiveVirtualCamera_PerformanceTransition, CenterPosY) == 0x8C, "ActiveVirtualCamera_PerformanceTransition.CenterPosY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
