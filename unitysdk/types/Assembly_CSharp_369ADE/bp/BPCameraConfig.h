#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD63960)

namespace RPGTools::Timeline::BattlePerform {
namespace offsets {
struct BPCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50699u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::size_t kField_FollowTargetUniqueName = 0x20u;
    static constexpr ::std::size_t kField_FollowTargetAttachPoint = 0x28u;
    static constexpr ::std::size_t kField_LookAtTargetUniqueName = 0x30u;
    static constexpr ::std::size_t kField_LookAtTargetAttachPoint = 0x38u;
    static constexpr ::std::size_t kField_LookAtTargetAnchorName = 0x40u;
    static constexpr ::std::size_t kField_BlendConfig = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD63960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCameraConfig_TypeDefinitionIndex = 50699u;
#pragma pack(push, 1)
class BPCameraConfig : public ::Il2CppObject {
public:
    ::System::String* AreaName; // 0x10
    ::System::String* AnchorName; // 0x18
    ::System::String* FollowTargetUniqueName; // 0x20
    ::System::String* FollowTargetAttachPoint; // 0x28
    ::System::String* LookAtTargetUniqueName; // 0x30
    ::System::String* LookAtTargetAttachPoint; // 0x38
    ::System::String* LookAtTargetAnchorName; // 0x40
    ::RPGTools::Timeline::BattlePerform::BPCameraBlendConfig* BlendConfig; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD63960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCameraConfig) == 0x50, "BPCameraConfig size mismatch");
static_assert(offsetof(BPCameraConfig, AreaName) == 0x10, "BPCameraConfig.AreaName offset mismatch");
static_assert(offsetof(BPCameraConfig, AnchorName) == 0x18, "BPCameraConfig.AnchorName offset mismatch");
static_assert(offsetof(BPCameraConfig, FollowTargetUniqueName) == 0x20, "BPCameraConfig.FollowTargetUniqueName offset mismatch");
static_assert(offsetof(BPCameraConfig, FollowTargetAttachPoint) == 0x28, "BPCameraConfig.FollowTargetAttachPoint offset mismatch");
static_assert(offsetof(BPCameraConfig, LookAtTargetUniqueName) == 0x30, "BPCameraConfig.LookAtTargetUniqueName offset mismatch");
static_assert(offsetof(BPCameraConfig, LookAtTargetAttachPoint) == 0x38, "BPCameraConfig.LookAtTargetAttachPoint offset mismatch");
static_assert(offsetof(BPCameraConfig, LookAtTargetAnchorName) == 0x40, "BPCameraConfig.LookAtTargetAnchorName offset mismatch");
static_assert(offsetof(BPCameraConfig, BlendConfig) == 0x48, "BPCameraConfig.BlendConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::BattlePerform
