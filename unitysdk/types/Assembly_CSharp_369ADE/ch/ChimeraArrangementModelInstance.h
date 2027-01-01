#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF09B770)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_AUDIOSOURCEOBJECT_OFFSET UNITYSDK_OFFSET(0xF09A6A0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_DRAGHANDLEPOSITION_OFFSET UNITYSDK_OFFSET(0xF09A6F0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_DRAGHANDLERELATIVEPOSITION_OFFSET UNITYSDK_OFFSET(0xF09A790)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_SWAPMOTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xF09A890)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xF09A8E0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF09A930)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_RESET_OFFSET UNITYSDK_OFFSET(0xF09ABF0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_RELOAD_OFFSET UNITYSDK_OFFSET(0xF09B000)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_SETVISIBILITY_OFFSET UNITYSDK_OFFSET(0xF09AE80)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_SETDIMMED_OFFSET UNITYSDK_OFFSET(0xF09AEF0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_PLAYDITHERFALL_OFFSET UNITYSDK_OFFSET(0xF09B060)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_REACTDITHERSHOW_OFFSET UNITYSDK_OFFSET(0xF09B0E0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_SETSCALED_OFFSET UNITYSDK_OFFSET(0xF09B1F0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_RESETSCALE_OFFSET UNITYSDK_OFFSET(0xF09AD20)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_PLACEAT_OFFSET UNITYSDK_OFFSET(0xF09B280)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_DRAG_OFFSET UNITYSDK_OFFSET(0xF09B370)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_STARTMOTION_OFFSET UNITYSDK_OFFSET(0xF09B5D0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_FINISHMOTION_OFFSET UNITYSDK_OFFSET(0xF09ADA0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_TICKMOTION_OFFSET UNITYSDK_OFFSET(0xF09A980)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraArrangementModelInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83100u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Builder = 0x18u;
    static constexpr ::std::size_t kField_m_DragHandle = 0x20u;
    static constexpr ::std::size_t kField_NewMemberBillboardAnchor = 0x28u;
    static constexpr ::std::size_t kField_TeamMemberBillboardAnchor = 0x30u;
    static constexpr ::std::size_t kField_TalkPopupAnchorOffset = 0x38u;
    static constexpr ::std::size_t kField_m_DitherCtrl = 0x48u;
    static constexpr ::std::size_t kField_m_Animator = 0x50u;
    static constexpr ::std::size_t kField_m_FallAnimTrigger = 0x58u;
    static constexpr ::std::size_t kField_m_Config = 0x60u;
    static constexpr ::std::size_t kField_m_Motion = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF09B770u;
    static constexpr ::std::uintptr_t kRva_get_AudioSourceObject = 0xF09A6A0u;
    static constexpr ::std::uintptr_t kRva_get_DragHandlePosition = 0xF09A6F0u;
    static constexpr ::std::uintptr_t kRva_get_u_DragHandleRelativePosition = 0xF09A790u;
    static constexpr ::std::uintptr_t kRva_get_SwapMotionConfig = 0xF09A890u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xF09A8E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF09A930u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF09ABF0u;
    static constexpr ::std::uintptr_t kRva_Reload = 0xF09B000u;
    static constexpr ::std::uintptr_t kRva_SetVisibility = 0xF09AE80u;
    static constexpr ::std::uintptr_t kRva_SetDimmed = 0xF09AEF0u;
    static constexpr ::std::uintptr_t kRva_PlayDitherFall = 0xF09B060u;
    static constexpr ::std::uintptr_t kRva_ReactDitherShow = 0xF09B0E0u;
    static constexpr ::std::uintptr_t kRva_SetScaled = 0xF09B1F0u;
    static constexpr ::std::uintptr_t kRva_ResetScale = 0xF09AD20u;
    static constexpr ::std::uintptr_t kRva_PlaceAt = 0xF09B280u;
    static constexpr ::std::uintptr_t kRva_Drag = 0xF09B370u;
    static constexpr ::std::uintptr_t kRva_StartMotion = 0xF09B5D0u;
    static constexpr ::std::uintptr_t kRva_FinishMotion = 0xF09ADA0u;
    static constexpr ::std::uintptr_t kRva_m_TickMotion = 0xF09A980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementModelInstance_TypeDefinitionIndex = 83100u;
#pragma pack(push, 1)
class ChimeraArrangementModelInstance : public ::UnityEngine::MonoBehaviour {
public:
    using Config = ::RPG::Client::Prop::ChimeraArrangementModelInstance__Config;
    using MotionConfig = ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig;
    using MotionData = ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionData;
    ::RPG::Client::Prop::ChimeraGameObjectBuilder* m_Builder; // 0x18
    ::UnityEngine::Transform* m_DragHandle; // 0x20
    ::UnityEngine::Transform* NewMemberBillboardAnchor; // 0x28
    ::UnityEngine::Transform* TeamMemberBillboardAnchor; // 0x30
    ::UnityEngine::Vector3 TalkPopupAnchorOffset; // 0x38
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::BaseShaderPropertyTransition* m_DitherCtrl; // 0x48
    ::UnityEngine::Animator* m_Animator; // 0x50
    ::System::String* m_FallAnimTrigger; // 0x58
    ::RPG::Client::Prop::ChimeraArrangementModelInstance__Config* m_Config; // 0x60
    ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionData* m_Motion; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF09B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudioSourceObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioSourceObject { static constexpr ::std::uintptr_t rva = 0xF09A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioSourceObject"; using Fn = Fn_get_AudioSourceObject; };
    ::UnityEngine::GameObject* get_AudioSourceObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_AUDIOSOURCEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_AUDIOSOURCEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DragHandlePosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DragHandlePosition { static constexpr ::std::uintptr_t rva = 0xF09A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DragHandlePosition"; using Fn = Fn_get_DragHandlePosition; };
    ::UnityEngine::Vector3 get_DragHandlePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_DRAGHANDLEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_DRAGHANDLEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DragHandleRelativePosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DragHandleRelativePosition { static constexpr ::std::uintptr_t rva = 0xF09A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DragHandleRelativePosition"; using Fn = Fn_get_u_DragHandleRelativePosition; };
    ::UnityEngine::Vector3 get_u_DragHandleRelativePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_DRAGHANDLERELATIVEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_DRAGHANDLERELATIVEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SwapMotionConfig = ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwapMotionConfig { static constexpr ::std::uintptr_t rva = 0xF09A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwapMotionConfig"; using Fn = Fn_get_SwapMotionConfig; };
    ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig* get_SwapMotionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_SWAPMOTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_GET_SWAPMOTIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance__Config*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xF09A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::RPG::Client::Prop::ChimeraArrangementModelInstance__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF09A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF09ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reload = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Reload { static constexpr ::std::uintptr_t rva = 0xF09B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reload"; using Fn = Fn_Reload; };
    ::System::Void Reload(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_RELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_RELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisibility = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisibility { static constexpr ::std::uintptr_t rva = 0xF09AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisibility"; using Fn = Fn_SetVisibility; };
    ::System::Void SetVisibility(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_SETVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_SETVISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDimmed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDimmed { static constexpr ::std::uintptr_t rva = 0xF09AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDimmed"; using Fn = Fn_SetDimmed; };
    ::System::Void SetDimmed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_SETDIMMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_SETDIMMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayDitherFall = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayDitherFall { static constexpr ::std::uintptr_t rva = 0xF09B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDitherFall"; using Fn = Fn_PlayDitherFall; };
    ::System::Void PlayDitherFall(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_PLAYDITHERFALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_PLAYDITHERFALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReactDitherShow = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ReactDitherShow { static constexpr ::std::uintptr_t rva = 0xF09B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactDitherShow"; using Fn = Fn_ReactDitherShow; };
    ::System::Void ReactDitherShow(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_REACTDITHERSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_REACTDITHERSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetScaled = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetScaled { static constexpr ::std::uintptr_t rva = 0xF09B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScaled"; using Fn = Fn_SetScaled; };
    ::System::Void SetScaled(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_SETSCALED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_SETSCALED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetScale { static constexpr ::std::uintptr_t rva = 0xF09AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetScale"; using Fn = Fn_ResetScale; };
    ::System::Void ResetScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_RESETSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_RESETSCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlaceAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PlaceAt { static constexpr ::std::uintptr_t rva = 0xF09B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaceAt"; using Fn = Fn_PlaceAt; };
    ::System::Void PlaceAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_PLACEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_PLACEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Drag = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Drag { static constexpr ::std::uintptr_t rva = 0xF09B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Drag"; using Fn = Fn_Drag; };
    ::System::Void Drag(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_DRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_DRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartMotion = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartMotion { static constexpr ::std::uintptr_t rva = 0xF09B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMotion"; using Fn = Fn_StartMotion; };
    ::System::Void StartMotion(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_STARTMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_STARTMOTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FinishMotion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishMotion { static constexpr ::std::uintptr_t rva = 0xF09ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishMotion"; using Fn = Fn_FinishMotion; };
    ::System::Void FinishMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_FINISHMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_FINISHMOTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickMotion = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickMotion { static constexpr ::std::uintptr_t rva = 0xF09A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickMotion"; using Fn = Fn_m_TickMotion; };
    ::System::Void m_TickMotion(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_TICKMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_TICKMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementModelInstance) == 0x70, "ChimeraArrangementModelInstance size mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance, m_Builder) == 0x18, "ChimeraArrangementModelInstance.m_Builder offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance, m_DragHandle) == 0x20, "ChimeraArrangementModelInstance.m_DragHandle offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance, NewMemberBillboardAnchor) == 0x28, "ChimeraArrangementModelInstance.NewMemberBillboardAnchor offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance, TeamMemberBillboardAnchor) == 0x30, "ChimeraArrangementModelInstance.TeamMemberBillboardAnchor offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance, TalkPopupAnchorOffset) == 0x38, "ChimeraArrangementModelInstance.TalkPopupAnchorOffset offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance, m_DitherCtrl) == 0x48, "ChimeraArrangementModelInstance.m_DitherCtrl offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance, m_Animator) == 0x50, "ChimeraArrangementModelInstance.m_Animator offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance, m_FallAnimTrigger) == 0x58, "ChimeraArrangementModelInstance.m_FallAnimTrigger offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance, m_Config) == 0x60, "ChimeraArrangementModelInstance.m_Config offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance, m_Motion) == 0x68, "ChimeraArrangementModelInstance.m_Motion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
