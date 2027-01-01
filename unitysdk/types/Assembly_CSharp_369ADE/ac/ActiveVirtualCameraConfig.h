#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD584B0)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACONFIG_ANMBPLNMBML_OFFSET UNITYSDK_OFFSET(0xFD58370)

namespace RPGTools::Timeline {
namespace offsets {
struct ActiveVirtualCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49694u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x10u;
    static constexpr ::std::size_t kField_IsActive = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::size_t kField_FollowTargetUniqueName = 0x28u;
    static constexpr ::std::size_t kField_FollowTargetAttachPoint = 0x30u;
    static constexpr ::std::size_t kField_LookAtTargetUniqueName = 0x38u;
    static constexpr ::std::size_t kField_LookAtTargetAttachPoint = 0x40u;
    static constexpr ::std::size_t kField_LookAtTargetAnchorName = 0x48u;
    static constexpr ::std::size_t kField_WaitBlendFinish = 0x50u;
    static constexpr ::std::size_t kField_BlendConfig = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD584B0u;
    static constexpr ::std::uintptr_t kRva_ANMBPLNMBML = 0xFD58370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveVirtualCameraConfig_TypeDefinitionIndex = 49694u;
#pragma pack(push, 1)
class ActiveVirtualCameraConfig : public ::Il2CppObject {
public:
    ::System::String* AreaName; // 0x10
    ::System::Boolean IsActive; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* AnchorName; // 0x20
    ::System::String* FollowTargetUniqueName; // 0x28
    ::System::String* FollowTargetAttachPoint; // 0x30
    ::System::String* LookAtTargetUniqueName; // 0x38
    ::System::String* LookAtTargetAttachPoint; // 0x40
    ::System::String* LookAtTargetAnchorName; // 0x48
    ::System::Boolean WaitBlendFinish; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPGTools::Timeline::CameraBlendConfig* BlendConfig; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD584B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANMBPLNMBML = ::RPG::GameCore::ActiveVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_ANMBPLNMBML { static constexpr ::std::uintptr_t rva = 0xFD58370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANMBPLNMBML"; using Fn = Fn_ANMBPLNMBML; };
    ::RPG::GameCore::ActiveVirtualCamera* ANMBPLNMBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACONFIG_ANMBPLNMBML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActiveVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERACONFIG_ANMBPLNMBML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveVirtualCameraConfig) == 0x60, "ActiveVirtualCameraConfig size mismatch");
static_assert(offsetof(ActiveVirtualCameraConfig, AreaName) == 0x10, "ActiveVirtualCameraConfig.AreaName offset mismatch");
static_assert(offsetof(ActiveVirtualCameraConfig, IsActive) == 0x18, "ActiveVirtualCameraConfig.IsActive offset mismatch");
static_assert(offsetof(ActiveVirtualCameraConfig, AnchorName) == 0x20, "ActiveVirtualCameraConfig.AnchorName offset mismatch");
static_assert(offsetof(ActiveVirtualCameraConfig, FollowTargetUniqueName) == 0x28, "ActiveVirtualCameraConfig.FollowTargetUniqueName offset mismatch");
static_assert(offsetof(ActiveVirtualCameraConfig, FollowTargetAttachPoint) == 0x30, "ActiveVirtualCameraConfig.FollowTargetAttachPoint offset mismatch");
static_assert(offsetof(ActiveVirtualCameraConfig, LookAtTargetUniqueName) == 0x38, "ActiveVirtualCameraConfig.LookAtTargetUniqueName offset mismatch");
static_assert(offsetof(ActiveVirtualCameraConfig, LookAtTargetAttachPoint) == 0x40, "ActiveVirtualCameraConfig.LookAtTargetAttachPoint offset mismatch");
static_assert(offsetof(ActiveVirtualCameraConfig, LookAtTargetAnchorName) == 0x48, "ActiveVirtualCameraConfig.LookAtTargetAnchorName offset mismatch");
static_assert(offsetof(ActiveVirtualCameraConfig, WaitBlendFinish) == 0x50, "ActiveVirtualCameraConfig.WaitBlendFinish offset mismatch");
static_assert(offsetof(ActiveVirtualCameraConfig, BlendConfig) == 0x58, "ActiveVirtualCameraConfig.BlendConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
