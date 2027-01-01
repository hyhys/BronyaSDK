#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0D02E0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_ISJUMPING_OFFSET UNITYSDK_OFFSET(0xF0CF4B0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_CAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xF0CF500)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_INFOPANELANCHOR_OFFSET UNITYSDK_OFFSET(0xF0CF620)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_TALKPANELANCHOR_OFFSET UNITYSDK_OFFSET(0xF0CF630)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_AUDIOSOURCEOBJECT_OFFSET UNITYSDK_OFFSET(0xF0CF640)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF0CF690)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF0CF7F0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_PROJECTPIVOTPOSITION_OFFSET UNITYSDK_OFFSET(0xF0CFAF0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_RELOAD_OFFSET UNITYSDK_OFFSET(0xF0CFD90)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_SETCAMERATRANSFORM_OFFSET UNITYSDK_OFFSET(0xF0CFDF0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_SETVISIBILITY_OFFSET UNITYSDK_OFFSET(0xF0CFE40)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_SETCOLLIDERENABLED_OFFSET UNITYSDK_OFFSET(0xF0CFEB0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_STARTDITHERSHOW_OFFSET UNITYSDK_OFFSET(0xF0CFF10)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_REACTDITHERHIDE_OFFSET UNITYSDK_OFFSET(0xF0D0020)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_STARTMOVEANIMATION_OFFSET UNITYSDK_OFFSET(0xF0D0130)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_STOPMOVEANIMATION_OFFSET UNITYSDK_OFFSET(0xF0D0190)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_TRYTRIGGERJUMPANIMATION_OFFSET UNITYSDK_OFFSET(0xF0D01F0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraNewMembersModelInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83129u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Builder = 0x18u;
    static constexpr ::std::size_t kField_m_DitherCtrl = 0x20u;
    static constexpr ::std::size_t kField_m_Animator = 0x28u;
    static constexpr ::std::size_t kField_m_AnimParamMove = 0x30u;
    static constexpr ::std::size_t kField_m_AnimParamJump = 0x38u;
    static constexpr ::std::size_t kField_m_InfoPanelProjPivot = 0x40u;
    static constexpr ::std::size_t kField_m_InfoPanelProjOffset = 0x48u;
    static constexpr ::std::size_t kField_m_TalkPanelProjPivot = 0x58u;
    static constexpr ::std::size_t kField_m_TalkPanelProjOffset = 0x60u;
    static constexpr ::std::size_t kField_m_Collider = 0x70u;
    static constexpr ::std::size_t kField_m_LastTriggerBlockTime = 0x78u;
    static constexpr ::std::size_t kField_m_OriginalInfoPanelProjPivotLocalPosition = 0x7Cu;
    static constexpr ::std::size_t kField_m_OriginalTalkPanelProjPivotLocalPosition = 0x88u;
    static constexpr ::std::size_t kField_m_CameraTransform = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0D02E0u;
    static constexpr ::std::uintptr_t kRva_get_IsJumping = 0xF0CF4B0u;
    static constexpr ::std::uintptr_t kRva_get_u_CameraPosition = 0xF0CF500u;
    static constexpr ::std::uintptr_t kRva_get_InfoPanelAnchor = 0xF0CF620u;
    static constexpr ::std::uintptr_t kRva_get_TalkPanelAnchor = 0xF0CF630u;
    static constexpr ::std::uintptr_t kRva_get_AudioSourceObject = 0xF0CF640u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF0CF690u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF0CF7F0u;
    static constexpr ::std::uintptr_t kRva_m_ProjectPivotPosition = 0xF0CFAF0u;
    static constexpr ::std::uintptr_t kRva_Reload = 0xF0CFD90u;
    static constexpr ::std::uintptr_t kRva_SetCameraTransform = 0xF0CFDF0u;
    static constexpr ::std::uintptr_t kRva_SetVisibility = 0xF0CFE40u;
    static constexpr ::std::uintptr_t kRva_SetColliderEnabled = 0xF0CFEB0u;
    static constexpr ::std::uintptr_t kRva_StartDitherShow = 0xF0CFF10u;
    static constexpr ::std::uintptr_t kRva_ReactDitherHide = 0xF0D0020u;
    static constexpr ::std::uintptr_t kRva_StartMoveAnimation = 0xF0D0130u;
    static constexpr ::std::uintptr_t kRva_StopMoveAnimation = 0xF0D0190u;
    static constexpr ::std::uintptr_t kRva_TryTriggerJumpAnimation = 0xF0D01F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraNewMembersModelInstance_TypeDefinitionIndex = 83129u;
#pragma pack(push, 1)
class ChimeraNewMembersModelInstance : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::Prop::ChimeraGameObjectBuilder* m_Builder; // 0x18
    ::RPG::Client::BaseShaderPropertyTransition* m_DitherCtrl; // 0x20
    ::UnityEngine::Animator* m_Animator; // 0x28
    ::System::String* m_AnimParamMove; // 0x30
    ::System::String* m_AnimParamJump; // 0x38
    ::UnityEngine::Transform* m_InfoPanelProjPivot; // 0x40
    ::UnityEngine::Vector3 m_InfoPanelProjOffset; // 0x48
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::Transform* m_TalkPanelProjPivot; // 0x58
    ::UnityEngine::Vector3 m_TalkPanelProjOffset; // 0x60
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::Collider* m_Collider; // 0x70
    ::System::Single m_LastTriggerBlockTime; // 0x78
    ::UnityEngine::Vector3 m_OriginalInfoPanelProjPivotLocalPosition; // 0x7C
    ::UnityEngine::Vector3 m_OriginalTalkPanelProjPivotLocalPosition; // 0x88
    ::std::uint8_t _pad_0x94[0x4];
    ::UnityEngine::Transform* m_CameraTransform; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0D02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsJumping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsJumping { static constexpr ::std::uintptr_t rva = 0xF0CF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsJumping"; using Fn = Fn_get_IsJumping; };
    ::System::Boolean get_IsJumping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_ISJUMPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_ISJUMPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CameraPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CameraPosition { static constexpr ::std::uintptr_t rva = 0xF0CF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CameraPosition"; using Fn = Fn_get_u_CameraPosition; };
    ::UnityEngine::Vector3 get_u_CameraPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_CAMERAPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_CAMERAPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InfoPanelAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InfoPanelAnchor { static constexpr ::std::uintptr_t rva = 0xF0CF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InfoPanelAnchor"; using Fn = Fn_get_InfoPanelAnchor; };
    ::UnityEngine::Transform* get_InfoPanelAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_INFOPANELANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_INFOPANELANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkPanelAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkPanelAnchor { static constexpr ::std::uintptr_t rva = 0xF0CF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkPanelAnchor"; using Fn = Fn_get_TalkPanelAnchor; };
    ::UnityEngine::Transform* get_TalkPanelAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_TALKPANELANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_TALKPANELANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudioSourceObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioSourceObject { static constexpr ::std::uintptr_t rva = 0xF0CF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioSourceObject"; using Fn = Fn_get_AudioSourceObject; };
    ::UnityEngine::GameObject* get_AudioSourceObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_AUDIOSOURCEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_GET_AUDIOSOURCEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF0CF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF0CF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProjectPivotPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_ProjectPivotPosition { static constexpr ::std::uintptr_t rva = 0xF0CFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProjectPivotPosition"; using Fn = Fn_m_ProjectPivotPosition; };
    static ::UnityEngine::Vector3 m_ProjectPivotPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_PROJECTPIVOTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_PROJECTPIVOTPOSITION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Reload = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Reload { static constexpr ::std::uintptr_t rva = 0xF0CFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reload"; using Fn = Fn_Reload; };
    ::System::Void Reload(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_RELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_RELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCameraTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetCameraTransform { static constexpr ::std::uintptr_t rva = 0xF0CFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraTransform"; using Fn = Fn_SetCameraTransform; };
    ::System::Void SetCameraTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_SETCAMERATRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_SETCAMERATRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisibility = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisibility { static constexpr ::std::uintptr_t rva = 0xF0CFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisibility"; using Fn = Fn_SetVisibility; };
    ::System::Void SetVisibility(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_SETVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_SETVISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColliderEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColliderEnabled { static constexpr ::std::uintptr_t rva = 0xF0CFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColliderEnabled"; using Fn = Fn_SetColliderEnabled; };
    ::System::Void SetColliderEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_SETCOLLIDERENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_SETCOLLIDERENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartDitherShow = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartDitherShow { static constexpr ::std::uintptr_t rva = 0xF0CFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDitherShow"; using Fn = Fn_StartDitherShow; };
    ::System::Void StartDitherShow(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_STARTDITHERSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_STARTDITHERSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReactDitherHide = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ReactDitherHide { static constexpr ::std::uintptr_t rva = 0xF0D0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactDitherHide"; using Fn = Fn_ReactDitherHide; };
    ::System::Void ReactDitherHide(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_REACTDITHERHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_REACTDITHERHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartMoveAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartMoveAnimation { static constexpr ::std::uintptr_t rva = 0xF0D0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMoveAnimation"; using Fn = Fn_StartMoveAnimation; };
    ::System::Void StartMoveAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_STARTMOVEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_STARTMOVEANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopMoveAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopMoveAnimation { static constexpr ::std::uintptr_t rva = 0xF0D0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopMoveAnimation"; using Fn = Fn_StopMoveAnimation; };
    ::System::Void StopMoveAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_STOPMOVEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_STOPMOVEANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryTriggerJumpAnimation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TryTriggerJumpAnimation { static constexpr ::std::uintptr_t rva = 0xF0D01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTriggerJumpAnimation"; using Fn = Fn_TryTriggerJumpAnimation; };
    ::System::Void TryTriggerJumpAnimation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_TRYTRIGGERJUMPANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSMODELINSTANCE_TRYTRIGGERJUMPANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraNewMembersModelInstance) == 0xA0, "ChimeraNewMembersModelInstance size mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_Builder) == 0x18, "ChimeraNewMembersModelInstance.m_Builder offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_DitherCtrl) == 0x20, "ChimeraNewMembersModelInstance.m_DitherCtrl offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_Animator) == 0x28, "ChimeraNewMembersModelInstance.m_Animator offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_AnimParamMove) == 0x30, "ChimeraNewMembersModelInstance.m_AnimParamMove offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_AnimParamJump) == 0x38, "ChimeraNewMembersModelInstance.m_AnimParamJump offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_InfoPanelProjPivot) == 0x40, "ChimeraNewMembersModelInstance.m_InfoPanelProjPivot offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_InfoPanelProjOffset) == 0x48, "ChimeraNewMembersModelInstance.m_InfoPanelProjOffset offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_TalkPanelProjPivot) == 0x58, "ChimeraNewMembersModelInstance.m_TalkPanelProjPivot offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_TalkPanelProjOffset) == 0x60, "ChimeraNewMembersModelInstance.m_TalkPanelProjOffset offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_Collider) == 0x70, "ChimeraNewMembersModelInstance.m_Collider offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_LastTriggerBlockTime) == 0x78, "ChimeraNewMembersModelInstance.m_LastTriggerBlockTime offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_OriginalInfoPanelProjPivotLocalPosition) == 0x7C, "ChimeraNewMembersModelInstance.m_OriginalInfoPanelProjPivotLocalPosition offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_OriginalTalkPanelProjPivotLocalPosition) == 0x88, "ChimeraNewMembersModelInstance.m_OriginalTalkPanelProjPivotLocalPosition offset mismatch");
static_assert(offsetof(ChimeraNewMembersModelInstance, m_CameraTransform) == 0x98, "ChimeraNewMembersModelInstance.m_CameraTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
