#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHANGETRACKVIRTUALCAMERAFOLLOWANDAIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F628A00)
#define RPG_GAMECORE_CHANGETRACKVIRTUALCAMERAFOLLOWANDAIM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6289D0)
#define RPG_GAMECORE_CHANGETRACKVIRTUALCAMERAFOLLOWANDAIM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F628A10)

namespace RPG::GameCore {
namespace offsets {
struct ChangeTrackVirtualCameraFollowAndAim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22730u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_TrackName = 0x20u;
    static constexpr ::std::size_t kField_CameraName = 0x28u;
    static constexpr ::std::size_t kField_TargetAreaName = 0x30u;
    static constexpr ::std::size_t kField_FollowTargetAnchorName = 0x38u;
    static constexpr ::std::size_t kField_LookAtTargetAnchorName = 0x40u;
    static constexpr ::std::size_t kField_FollowTargetGroupID = 0x48u;
    static constexpr ::std::size_t kField_FollowTargetEntityID = 0x4Cu;
    static constexpr ::std::size_t kField_LookAtTargetGroupID = 0x50u;
    static constexpr ::std::size_t kField_LookAtTargetEntityID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F628A00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6289D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F628A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangeTrackVirtualCameraFollowAndAim_TypeDefinitionIndex = 22730u;
#pragma pack(push, 1)
class ChangeTrackVirtualCameraFollowAndAim : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AreaName; // 0x18
    ::System::String* TrackName; // 0x20
    ::System::String* CameraName; // 0x28
    ::System::String* TargetAreaName; // 0x30
    ::System::String* FollowTargetAnchorName; // 0x38
    ::System::String* LookAtTargetAnchorName; // 0x40
    ::System::UInt32 FollowTargetGroupID; // 0x48
    ::System::UInt32 FollowTargetEntityID; // 0x4C
    ::System::UInt32 LookAtTargetGroupID; // 0x50
    ::System::UInt32 LookAtTargetEntityID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F628A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGETRACKVIRTUALCAMERAFOLLOWANDAIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGETRACKVIRTUALCAMERAFOLLOWANDAIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeTrackVirtualCameraFollowAndAim**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6289D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeTrackVirtualCameraFollowAndAim** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGETRACKVIRTUALCAMERAFOLLOWANDAIM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeTrackVirtualCameraFollowAndAim**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGETRACKVIRTUALCAMERAFOLLOWANDAIM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeTrackVirtualCameraFollowAndAim*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F628A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeTrackVirtualCameraFollowAndAim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGETRACKVIRTUALCAMERAFOLLOWANDAIM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeTrackVirtualCameraFollowAndAim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGETRACKVIRTUALCAMERAFOLLOWANDAIM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangeTrackVirtualCameraFollowAndAim) == 0x58, "ChangeTrackVirtualCameraFollowAndAim size mismatch");
static_assert(offsetof(ChangeTrackVirtualCameraFollowAndAim, AreaName) == 0x18, "ChangeTrackVirtualCameraFollowAndAim.AreaName offset mismatch");
static_assert(offsetof(ChangeTrackVirtualCameraFollowAndAim, TrackName) == 0x20, "ChangeTrackVirtualCameraFollowAndAim.TrackName offset mismatch");
static_assert(offsetof(ChangeTrackVirtualCameraFollowAndAim, CameraName) == 0x28, "ChangeTrackVirtualCameraFollowAndAim.CameraName offset mismatch");
static_assert(offsetof(ChangeTrackVirtualCameraFollowAndAim, TargetAreaName) == 0x30, "ChangeTrackVirtualCameraFollowAndAim.TargetAreaName offset mismatch");
static_assert(offsetof(ChangeTrackVirtualCameraFollowAndAim, FollowTargetAnchorName) == 0x38, "ChangeTrackVirtualCameraFollowAndAim.FollowTargetAnchorName offset mismatch");
static_assert(offsetof(ChangeTrackVirtualCameraFollowAndAim, LookAtTargetAnchorName) == 0x40, "ChangeTrackVirtualCameraFollowAndAim.LookAtTargetAnchorName offset mismatch");
static_assert(offsetof(ChangeTrackVirtualCameraFollowAndAim, FollowTargetGroupID) == 0x48, "ChangeTrackVirtualCameraFollowAndAim.FollowTargetGroupID offset mismatch");
static_assert(offsetof(ChangeTrackVirtualCameraFollowAndAim, FollowTargetEntityID) == 0x4C, "ChangeTrackVirtualCameraFollowAndAim.FollowTargetEntityID offset mismatch");
static_assert(offsetof(ChangeTrackVirtualCameraFollowAndAim, LookAtTargetGroupID) == 0x50, "ChangeTrackVirtualCameraFollowAndAim.LookAtTargetGroupID offset mismatch");
static_assert(offsetof(ChangeTrackVirtualCameraFollowAndAim, LookAtTargetEntityID) == 0x54, "ChangeTrackVirtualCameraFollowAndAim.LookAtTargetEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
