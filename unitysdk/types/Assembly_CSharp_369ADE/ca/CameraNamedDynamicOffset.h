#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraActiveTeam.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ul/UltraDistanceCameraPrority.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ul/UltraDistanceGlobalDynamicOffsetMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERANAMEDDYNAMICOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD48B0)

namespace RPG::Client {
namespace offsets {
struct CameraNamedDynamicOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72893u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicOffsetName = 0x10u;
    static constexpr ::std::size_t kField_AnchorOffset = 0x18u;
    static constexpr ::std::size_t kField_AimOffset = 0x24u;
    static constexpr ::std::size_t kField_SelectDarkAnchorOffset = 0x30u;
    static constexpr ::std::size_t kField_SelectDarkAimOffset = 0x3Cu;
    static constexpr ::std::size_t kField_ActiveTeamType = 0x48u;
    static constexpr ::std::size_t kField_IsUltraDistance = 0x4Cu;
    static constexpr ::std::size_t kField_CameraPriority = 0x50u;
    static constexpr ::std::size_t kField_UltraDistanceMode = 0x54u;
    static constexpr ::std::size_t kField_UltraDistanceBlendDuration = 0x58u;
    static constexpr ::std::size_t kField_UltraDistanceRestrictAlpha = 0x5Cu;
    static constexpr ::std::size_t kField_UseSkillPerformAnchorOffsetAtUltraDistance = 0x60u;
    static constexpr ::std::size_t kField_UseSkillPerformAimOffsetAtUltraDistance = 0x6Cu;
    static constexpr ::std::size_t kField_BlendConfigToReplaceCutAtUltraDistance = 0x78u;
    static constexpr ::std::size_t kField_HideTeamMembers = 0x80u;
    static constexpr ::std::size_t kField_Caster = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD48B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraNamedDynamicOffset_TypeDefinitionIndex = 72893u;
#pragma pack(push, 1)
class CameraNamedDynamicOffset : public ::Il2CppObject {
public:
    ::System::String* DynamicOffsetName; // 0x10
    ::UnityEngine::Vector3 AnchorOffset; // 0x18
    ::UnityEngine::Vector3 AimOffset; // 0x24
    ::UnityEngine::Vector3 SelectDarkAnchorOffset; // 0x30
    ::UnityEngine::Vector3 SelectDarkAimOffset; // 0x3C
    ::RPG::Client::CameraActiveTeam ActiveTeamType; // 0x48
    ::System::Boolean IsUltraDistance; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::RPG::Client::UltraDistanceCameraPrority CameraPriority; // 0x50
    ::RPG::Client::UltraDistanceGlobalDynamicOffsetMode UltraDistanceMode; // 0x54
    ::System::Single UltraDistanceBlendDuration; // 0x58
    ::System::Single UltraDistanceRestrictAlpha; // 0x5C
    ::UnityEngine::Vector3 UseSkillPerformAnchorOffsetAtUltraDistance; // 0x60
    ::UnityEngine::Vector3 UseSkillPerformAimOffsetAtUltraDistance; // 0x6C
    ::RPG::GameCore::VCameraBlend* BlendConfigToReplaceCutAtUltraDistance; // 0x78
    ::System::Boolean HideTeamMembers; // 0x80
    ::std::uint8_t _pad_0x81[0x7];
    ::RPG::GameCore::GameEntity* Caster; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERANAMEDDYNAMICOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERANAMEDDYNAMICOFFSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraNamedDynamicOffset) == 0x90, "CameraNamedDynamicOffset size mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, DynamicOffsetName) == 0x10, "CameraNamedDynamicOffset.DynamicOffsetName offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, AnchorOffset) == 0x18, "CameraNamedDynamicOffset.AnchorOffset offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, AimOffset) == 0x24, "CameraNamedDynamicOffset.AimOffset offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, SelectDarkAnchorOffset) == 0x30, "CameraNamedDynamicOffset.SelectDarkAnchorOffset offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, SelectDarkAimOffset) == 0x3C, "CameraNamedDynamicOffset.SelectDarkAimOffset offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, ActiveTeamType) == 0x48, "CameraNamedDynamicOffset.ActiveTeamType offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, IsUltraDistance) == 0x4C, "CameraNamedDynamicOffset.IsUltraDistance offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, CameraPriority) == 0x50, "CameraNamedDynamicOffset.CameraPriority offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, UltraDistanceMode) == 0x54, "CameraNamedDynamicOffset.UltraDistanceMode offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, UltraDistanceBlendDuration) == 0x58, "CameraNamedDynamicOffset.UltraDistanceBlendDuration offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, UltraDistanceRestrictAlpha) == 0x5C, "CameraNamedDynamicOffset.UltraDistanceRestrictAlpha offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, UseSkillPerformAnchorOffsetAtUltraDistance) == 0x60, "CameraNamedDynamicOffset.UseSkillPerformAnchorOffsetAtUltraDistance offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, UseSkillPerformAimOffsetAtUltraDistance) == 0x6C, "CameraNamedDynamicOffset.UseSkillPerformAimOffsetAtUltraDistance offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, BlendConfigToReplaceCutAtUltraDistance) == 0x78, "CameraNamedDynamicOffset.BlendConfigToReplaceCutAtUltraDistance offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, HideTeamMembers) == 0x80, "CameraNamedDynamicOffset.HideTeamMembers offset mismatch");
static_assert(offsetof(CameraNamedDynamicOffset, Caster) == 0x88, "CameraNamedDynamicOffset.Caster offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
