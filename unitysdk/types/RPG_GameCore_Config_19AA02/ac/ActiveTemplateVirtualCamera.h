#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ACTIVETEMPLATEVIRTUALCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F4160)
#define RPG_GAMECORE_ACTIVETEMPLATEVIRTUALCAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3F4120)
#define RPG_GAMECORE_ACTIVETEMPLATEVIRTUALCAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3F4170)

namespace RPG::GameCore {
namespace offsets {
struct ActiveTemplateVirtualCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21811u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TemplateName = 0x18u;
    static constexpr ::std::size_t kField_FollowOffset = 0x20u;
    static constexpr ::std::size_t kField_CameraRotation = 0x24u;
    static constexpr ::std::size_t kField_CameraRotationOffset = 0x30u;
    static constexpr ::std::size_t kField_IsActive = 0x34u;
    static constexpr ::std::size_t kField_FollowTargetAnchorName = 0x38u;
    static constexpr ::std::size_t kField_LookAtTargetAnchorName = 0x40u;
    static constexpr ::std::size_t kField_FollowTargetGroupID = 0x48u;
    static constexpr ::std::size_t kField_FollowTargetEntityID = 0x4Cu;
    static constexpr ::std::size_t kField_LookAtTargetGroupID = 0x50u;
    static constexpr ::std::size_t kField_LookAtTargetEntityID = 0x54u;
    static constexpr ::std::size_t kField_AreaName = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F4160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3F4120u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3F4170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveTemplateVirtualCamera_TypeDefinitionIndex = 21811u;
#pragma pack(push, 1)
class ActiveTemplateVirtualCamera : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* TemplateName; // 0x18
    ::System::Single FollowOffset; // 0x20
    ::RPG::MVector3 CameraRotation; // 0x24
    ::System::Single CameraRotationOffset; // 0x30
    ::System::Boolean IsActive; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::String* FollowTargetAnchorName; // 0x38
    ::System::String* LookAtTargetAnchorName; // 0x40
    ::System::UInt32 FollowTargetGroupID; // 0x48
    ::System::UInt32 FollowTargetEntityID; // 0x4C
    ::System::UInt32 LookAtTargetGroupID; // 0x50
    ::System::UInt32 LookAtTargetEntityID; // 0x54
    ::System::String* AreaName; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVETEMPLATEVIRTUALCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVETEMPLATEVIRTUALCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveTemplateVirtualCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3F4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveTemplateVirtualCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVETEMPLATEVIRTUALCAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveTemplateVirtualCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVETEMPLATEVIRTUALCAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveTemplateVirtualCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3F4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveTemplateVirtualCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVETEMPLATEVIRTUALCAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveTemplateVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVETEMPLATEVIRTUALCAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveTemplateVirtualCamera) == 0x60, "ActiveTemplateVirtualCamera size mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, TemplateName) == 0x18, "ActiveTemplateVirtualCamera.TemplateName offset mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, FollowOffset) == 0x20, "ActiveTemplateVirtualCamera.FollowOffset offset mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, CameraRotation) == 0x24, "ActiveTemplateVirtualCamera.CameraRotation offset mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, CameraRotationOffset) == 0x30, "ActiveTemplateVirtualCamera.CameraRotationOffset offset mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, IsActive) == 0x34, "ActiveTemplateVirtualCamera.IsActive offset mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, FollowTargetAnchorName) == 0x38, "ActiveTemplateVirtualCamera.FollowTargetAnchorName offset mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, LookAtTargetAnchorName) == 0x40, "ActiveTemplateVirtualCamera.LookAtTargetAnchorName offset mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, FollowTargetGroupID) == 0x48, "ActiveTemplateVirtualCamera.FollowTargetGroupID offset mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, FollowTargetEntityID) == 0x4C, "ActiveTemplateVirtualCamera.FollowTargetEntityID offset mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, LookAtTargetGroupID) == 0x50, "ActiveTemplateVirtualCamera.LookAtTargetGroupID offset mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, LookAtTargetEntityID) == 0x54, "ActiveTemplateVirtualCamera.LookAtTargetEntityID offset mismatch");
static_assert(offsetof(ActiveTemplateVirtualCamera, AreaName) == 0x58, "ActiveTemplateVirtualCamera.AreaName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
