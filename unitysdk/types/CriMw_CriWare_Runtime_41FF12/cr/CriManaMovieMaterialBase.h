#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriManaMovieMaterialBase__MaxFrameDrop.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriManaMovieMaterialBase__RenderMode.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/pl/Player__TimerType.h"

#define CRIWARE_CRIMANAMOVIEMATERIALBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E6B8A0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_MAXFRAMEDROP_OFFSET UNITYSDK_OFFSET(0x17E6B8E0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_MAXFRAMEDROP_OFFSET UNITYSDK_OFFSET(0x17E6B8F0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_ISMATERIALAVAILABLE_OFFSET UNITYSDK_OFFSET(0x17E6B910)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_ISMATERIALAVAILABLE_OFFSET UNITYSDK_OFFSET(0x17E6B920)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0x17E6B930)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_PLAYER_OFFSET UNITYSDK_OFFSET(0x17E6B940)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x17E6B950)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x17E6B960)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_DESTROYOWNMATERIAL_OFFSET UNITYSDK_OFFSET(0x17E6B9D0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_TIMERTYPE_OFFSET UNITYSDK_OFFSET(0x17E6BA10)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_TIMERTYPE_OFFSET UNITYSDK_OFFSET(0x17E6BA20)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_HAVERENDEREROWNER_OFFSET UNITYSDK_OFFSET(0x17E6BBD0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_HAVERENDEREROWNER_OFFSET UNITYSDK_OFFSET(0x17E6BBE0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_ISRENDEREROWNERISTARGET_OFFSET UNITYSDK_OFFSET(0x17E6BBF0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_ISRENDEREROWNERISTARGET_OFFSET UNITYSDK_OFFSET(0x17E6BC00)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAY_OFFSET UNITYSDK_OFFSET(0x17E6BC10)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_STOP_OFFSET UNITYSDK_OFFSET(0x17E6BCB0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_PAUSE_OFFSET UNITYSDK_OFFSET(0x17E6BD60)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_ONMATERIALAVAILABLECHANGED_OFFSET UNITYSDK_OFFSET(0x17E6BF10)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_ONMATERIALUPDATED_OFFSET UNITYSDK_OFFSET(0x17E6BF20)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALINITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E6BF30)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALFINALIZE_OFFSET UNITYSDK_OFFSET(0x17E6C1B0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALSETUP_OFFSET UNITYSDK_OFFSET(0x17E6C260)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_RENDERTARGETMANUALSETUP_OFFSET UNITYSDK_OFFSET(0x17E6C570)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_RENDERTARGETMANUALFINALIZE_OFFSET UNITYSDK_OFFSET(0x17E6C580)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E6C590)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E6A660)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E6C760)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_RESTARTPLAYERROUTINE_OFFSET UNITYSDK_OFFSET(0x17E6C9A0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17E6CA00)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E6CD00)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_START_OFFSET UNITYSDK_OFFSET(0x17E6CE30)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E6A140)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_RENDERMOVIE_OFFSET UNITYSDK_OFFSET(0x17E6CED0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E6CEF0)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_ONWILLRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0x17E6CF20)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x17E6CF50)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_PROCESSAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x17E6CF60)
#define CRIWARE_CRIMANAMOVIEMATERIALBASE_CREATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x17E6C350)

namespace CriWare {
namespace offsets {
struct CriManaMovieMaterialBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41763u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playOnStart = 0x28u;
    static constexpr ::std::size_t kField_restartOnEnable = 0x29u;
    static constexpr ::std::size_t kField__isMaterialAvailable_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField__player_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_renderMode = 0x38u;
    static constexpr ::std::size_t kField_onApplicationPauseCallback = 0x40u;
    static constexpr ::std::size_t kField__timerType = 0x48u;
    static constexpr ::std::size_t kField__material = 0x50u;
    static constexpr ::std::size_t kField__maxFrameDrop = 0x58u;
    static constexpr ::std::size_t kField_materialOwn = 0x5Cu;
    static constexpr ::std::size_t kField_isMonoBehaviourStartCalled = 0x5Du;
    static constexpr ::std::size_t kField_wasDisabled = 0x5Eu;
    static constexpr ::std::size_t kField_wasPausedOnDisable = 0x5Fu;
    static constexpr ::std::size_t kField_previousOnApplicationPauseStatus = 0x60u;
    static constexpr ::std::size_t kField_frameEnd = 0x68u;
    static constexpr ::std::size_t kField_unpauseOnApplicationUnpause = 0x70u;
    static constexpr ::std::size_t kField_m_HaveRendererOwner_k_u_BackingField = 0x71u;
    static constexpr ::std::size_t kField_m_IsRendererOwnerIsTarget_k_u_BackingField = 0x72u;
    static constexpr ::std::size_t kField_playerHolder = 0x78u;
    static constexpr ::std::size_t kField__recordUserTimer = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E6B8A0u;
    static constexpr ::std::uintptr_t kRva_get_maxFrameDrop = 0x17E6B8E0u;
    static constexpr ::std::uintptr_t kRva_set_maxFrameDrop = 0x17E6B8F0u;
    static constexpr ::std::uintptr_t kRva_get_isMaterialAvailable = 0x17E6B910u;
    static constexpr ::std::uintptr_t kRva_set_isMaterialAvailable = 0x17E6B920u;
    static constexpr ::std::uintptr_t kRva_get_player = 0x17E6B930u;
    static constexpr ::std::uintptr_t kRva_set_player = 0x17E6B940u;
    static constexpr ::std::uintptr_t kRva_get_material = 0x17E6B950u;
    static constexpr ::std::uintptr_t kRva_set_material = 0x17E6B960u;
    static constexpr ::std::uintptr_t kRva_DestroyOwnMaterial = 0x17E6B9D0u;
    static constexpr ::std::uintptr_t kRva_get_timerType = 0x17E6BA10u;
    static constexpr ::std::uintptr_t kRva_set_timerType = 0x17E6BA20u;
    static constexpr ::std::uintptr_t kRva_get_HaveRendererOwner = 0x17E6BBD0u;
    static constexpr ::std::uintptr_t kRva_set_HaveRendererOwner = 0x17E6BBE0u;
    static constexpr ::std::uintptr_t kRva_get_IsRendererOwnerIsTarget = 0x17E6BBF0u;
    static constexpr ::std::uintptr_t kRva_set_IsRendererOwnerIsTarget = 0x17E6BC00u;
    static constexpr ::std::uintptr_t kRva_Play = 0x17E6BC10u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E6BCB0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x17E6BD60u;
    static constexpr ::std::uintptr_t kRva_OnMaterialAvailableChanged = 0x17E6BF10u;
    static constexpr int kSlot_OnMaterialAvailableChanged = 12;
    static constexpr ::std::uintptr_t kRva_OnMaterialUpdated = 0x17E6BF20u;
    static constexpr int kSlot_OnMaterialUpdated = 13;
    static constexpr ::std::uintptr_t kRva_PlayerManualInitialize = 0x17E6BF30u;
    static constexpr ::std::uintptr_t kRva_PlayerManualFinalize = 0x17E6C1B0u;
    static constexpr ::std::uintptr_t kRva_PlayerManualSetup = 0x17E6C260u;
    static constexpr ::std::uintptr_t kRva_RenderTargetManualSetup = 0x17E6C570u;
    static constexpr int kSlot_RenderTargetManualSetup = 14;
    static constexpr ::std::uintptr_t kRva_RenderTargetManualFinalize = 0x17E6C580u;
    static constexpr int kSlot_RenderTargetManualFinalize = 15;
    static constexpr ::std::uintptr_t kRva_PlayerManualUpdate = 0x17E6C590u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E6A660u;
    static constexpr int kSlot_Awake = 16;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E6C760u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_RestartPlayerRoutine = 0x17E6C9A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17E6CA00u;
    static constexpr int kSlot_OnDisable = 5;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E6CD00u;
    static constexpr int kSlot_OnDestroy = 17;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E6CE30u;
    static constexpr int kSlot_Start = 18;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E6A140u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_RenderMovie = 0x17E6CED0u;
    static constexpr int kSlot_RenderMovie = 19;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E6CEF0u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_OnWillRenderObject = 0x17E6CF20u;
    static constexpr int kSlot_OnWillRenderObject = 20;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0x17E6CF50u;
    static constexpr ::std::uintptr_t kRva_ProcessApplicationPause = 0x17E6CF60u;
    static constexpr ::std::uintptr_t kRva_CreateMaterial = 0x17E6C350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaMovieMaterialBase_TypeDefinitionIndex = 41763u;
#pragma pack(push, 1)
class CriManaMovieMaterialBase : public ::CriWare::CriMonoBehaviour {
public:
    using MaxFrameDrop = ::CriWare::CriManaMovieMaterialBase__MaxFrameDrop;
    using RenderMode = ::CriWare::CriManaMovieMaterialBase__RenderMode;
    using OnApplicationPauseCallback = ::CriWare::CriManaMovieMaterialBase__OnApplicationPauseCallback;
    using m_RestartPlayerRoutine_d_u_65 = ::CriWare::CriManaMovieMaterialBase__m_RestartPlayerRoutine_d_u_65;
    ::System::Boolean playOnStart; // 0x28
    ::System::Boolean restartOnEnable; // 0x29
    ::System::Boolean _isMaterialAvailable_k_u_BackingField; // 0x2A
    ::std::uint8_t _pad_0x2B[0x5];
    ::CriWare::CriMana::Player* _player_k_u_BackingField; // 0x30
    ::CriWare::CriManaMovieMaterialBase__RenderMode renderMode; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::CriWare::CriManaMovieMaterialBase__OnApplicationPauseCallback* onApplicationPauseCallback; // 0x40
    ::CriWare::CriMana::Player__TimerType _timerType; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Material* _material; // 0x50
    ::CriWare::CriManaMovieMaterialBase__MaxFrameDrop _maxFrameDrop; // 0x58
    ::System::Boolean materialOwn; // 0x5C
    ::System::Boolean isMonoBehaviourStartCalled; // 0x5D
    ::System::Boolean wasDisabled; // 0x5E
    ::System::Boolean wasPausedOnDisable; // 0x5F
    ::System::Boolean previousOnApplicationPauseStatus; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::UnityEngine::WaitForEndOfFrame* frameEnd; // 0x68
    ::System::Boolean unpauseOnApplicationUnpause; // 0x70
    ::System::Boolean m_HaveRendererOwner_k_u_BackingField; // 0x71
    ::System::Boolean m_IsRendererOwnerIsTarget_k_u_BackingField; // 0x72
    ::std::uint8_t _pad_0x73[0x5];
    ::CriWare::CriManaMoviePlayerHolder* playerHolder; // 0x78
    ::System::UInt64 _recordUserTimer; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E6B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxFrameDrop = ::CriWare::CriManaMovieMaterialBase__MaxFrameDrop (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxFrameDrop { static constexpr ::std::uintptr_t rva = 0x17E6B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxFrameDrop"; using Fn = Fn_get_maxFrameDrop; };
    ::CriWare::CriManaMovieMaterialBase__MaxFrameDrop get_maxFrameDrop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_MAXFRAMEDROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriManaMovieMaterialBase__MaxFrameDrop (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_MAXFRAMEDROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxFrameDrop = ::System::Void (*)(void*, ::CriWare::CriManaMovieMaterialBase__MaxFrameDrop, const ::MethodInfo*);
    struct Hook_set_maxFrameDrop { static constexpr ::std::uintptr_t rva = 0x17E6B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxFrameDrop"; using Fn = Fn_set_maxFrameDrop; };
    ::System::Void set_maxFrameDrop(::CriWare::CriManaMovieMaterialBase__MaxFrameDrop a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_MAXFRAMEDROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriManaMovieMaterialBase__MaxFrameDrop, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_MAXFRAMEDROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isMaterialAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isMaterialAvailable { static constexpr ::std::uintptr_t rva = 0x17E6B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isMaterialAvailable"; using Fn = Fn_get_isMaterialAvailable; };
    ::System::Boolean get_isMaterialAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_ISMATERIALAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_ISMATERIALAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isMaterialAvailable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isMaterialAvailable { static constexpr ::std::uintptr_t rva = 0x17E6B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isMaterialAvailable"; using Fn = Fn_set_isMaterialAvailable; };
    ::System::Void set_isMaterialAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_ISMATERIALAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_ISMATERIALAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_player = ::CriWare::CriMana::Player* (*)(void*, const ::MethodInfo*);
    struct Hook_get_player { static constexpr ::std::uintptr_t rva = 0x17E6B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_player"; using Fn = Fn_get_player; };
    ::CriWare::CriMana::Player* get_player(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_PLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMana::Player* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_PLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_player = ::System::Void (*)(void*, ::CriWare::CriMana::Player*, const ::MethodInfo*);
    struct Hook_set_player { static constexpr ::std::uintptr_t rva = 0x17E6B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_player"; using Fn = Fn_set_player; };
    ::System::Void set_player(::CriWare::CriMana::Player* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_PLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_PLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0x17E6B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_material = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_material { static constexpr ::std::uintptr_t rva = 0x17E6B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_material"; using Fn = Fn_set_material; };
    ::System::Void set_material(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyOwnMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyOwnMaterial { static constexpr ::std::uintptr_t rva = 0x17E6B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyOwnMaterial"; using Fn = Fn_DestroyOwnMaterial; };
    ::System::Void DestroyOwnMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_DESTROYOWNMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_DESTROYOWNMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_timerType = ::CriWare::CriMana::Player__TimerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_timerType { static constexpr ::std::uintptr_t rva = 0x17E6BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timerType"; using Fn = Fn_get_timerType; };
    ::CriWare::CriMana::Player__TimerType get_timerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_TIMERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMana::Player__TimerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_TIMERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_timerType = ::System::Void (*)(void*, ::CriWare::CriMana::Player__TimerType, const ::MethodInfo*);
    struct Hook_set_timerType { static constexpr ::std::uintptr_t rva = 0x17E6BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_timerType"; using Fn = Fn_set_timerType; };
    ::System::Void set_timerType(::CriWare::CriMana::Player__TimerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_TIMERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player__TimerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_TIMERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HaveRendererOwner = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveRendererOwner { static constexpr ::std::uintptr_t rva = 0x17E6BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveRendererOwner"; using Fn = Fn_get_HaveRendererOwner; };
    ::System::Boolean get_HaveRendererOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_HAVERENDEREROWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_HAVERENDEREROWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HaveRendererOwner = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HaveRendererOwner { static constexpr ::std::uintptr_t rva = 0x17E6BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HaveRendererOwner"; using Fn = Fn_set_HaveRendererOwner; };
    ::System::Void set_HaveRendererOwner(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_HAVERENDEREROWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_HAVERENDEREROWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRendererOwnerIsTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRendererOwnerIsTarget { static constexpr ::std::uintptr_t rva = 0x17E6BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRendererOwnerIsTarget"; using Fn = Fn_get_IsRendererOwnerIsTarget; };
    ::System::Boolean get_IsRendererOwnerIsTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_ISRENDEREROWNERISTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_GET_ISRENDEREROWNERISTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRendererOwnerIsTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRendererOwnerIsTarget { static constexpr ::std::uintptr_t rva = 0x17E6BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRendererOwnerIsTarget"; using Fn = Fn_set_IsRendererOwnerIsTarget; };
    ::System::Void set_IsRendererOwnerIsTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_ISRENDEREROWNERISTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_SET_ISRENDEREROWNERISTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x17E6BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E6BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x17E6BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_PAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMaterialAvailableChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMaterialAvailableChanged { static constexpr ::std::uintptr_t rva = 0x17E6BF10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnMaterialAvailableChanged"; using Fn = Fn_OnMaterialAvailableChanged; };
    ::System::Void OnMaterialAvailableChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_ONMATERIALAVAILABLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_ONMATERIALAVAILABLECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMaterialAvailableChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnMaterialUpdated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMaterialUpdated { static constexpr ::std::uintptr_t rva = 0x17E6BF20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnMaterialUpdated"; using Fn = Fn_OnMaterialUpdated; };
    ::System::Void OnMaterialUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_ONMATERIALUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_ONMATERIALUPDATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMaterialUpdated() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_PlayerManualInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayerManualInitialize { static constexpr ::std::uintptr_t rva = 0x17E6BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayerManualInitialize"; using Fn = Fn_PlayerManualInitialize; };
    ::System::Void PlayerManualInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayerManualFinalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayerManualFinalize { static constexpr ::std::uintptr_t rva = 0x17E6C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayerManualFinalize"; using Fn = Fn_PlayerManualFinalize; };
    ::System::Void PlayerManualFinalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALFINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayerManualSetup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayerManualSetup { static constexpr ::std::uintptr_t rva = 0x17E6C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayerManualSetup"; using Fn = Fn_PlayerManualSetup; };
    ::System::Void PlayerManualSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALSETUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RenderTargetManualSetup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RenderTargetManualSetup { static constexpr ::std::uintptr_t rva = 0x17E6C570u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RenderTargetManualSetup"; using Fn = Fn_RenderTargetManualSetup; };
    ::System::Boolean RenderTargetManualSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_RENDERTARGETMANUALSETUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_RENDERTARGETMANUALSETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RenderTargetManualSetup() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RenderTargetManualFinalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RenderTargetManualFinalize { static constexpr ::std::uintptr_t rva = 0x17E6C580u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RenderTargetManualFinalize"; using Fn = Fn_RenderTargetManualFinalize; };
    ::System::Void RenderTargetManualFinalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_RENDERTARGETMANUALFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_RENDERTARGETMANUALFINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RenderTargetManualFinalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_PlayerManualUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayerManualUpdate { static constexpr ::std::uintptr_t rva = 0x17E6C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayerManualUpdate"; using Fn = Fn_PlayerManualUpdate; };
    ::System::Void PlayerManualUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_PLAYERMANUALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E6A660u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E6C760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RestartPlayerRoutine = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_RestartPlayerRoutine { static constexpr ::std::uintptr_t rva = 0x17E6C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartPlayerRoutine"; using Fn = Fn_RestartPlayerRoutine; };
    ::System::Collections::IEnumerator* RestartPlayerRoutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_RESTARTPLAYERROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_RESTARTPLAYERROUTINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17E6CA00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E6CD00u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E6CE30u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E6A140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RenderMovie = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RenderMovie { static constexpr ::std::uintptr_t rva = 0x17E6CED0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "RenderMovie"; using Fn = Fn_RenderMovie; };
    ::System::Void RenderMovie(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_RENDERMOVIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_RENDERMOVIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RenderMovie() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E6CEF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnWillRenderObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWillRenderObject { static constexpr ::std::uintptr_t rva = 0x17E6CF20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnWillRenderObject"; using Fn = Fn_OnWillRenderObject; };
    ::System::Void OnWillRenderObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_ONWILLRENDEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_ONWILLRENDEROBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWillRenderObject() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0x17E6CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ProcessApplicationPause { static constexpr ::std::uintptr_t rva = 0x17E6CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessApplicationPause"; using Fn = Fn_ProcessApplicationPause; };
    ::System::Void ProcessApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_PROCESSAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_PROCESSAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateMaterial { static constexpr ::std::uintptr_t rva = 0x17E6C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMaterial"; using Fn = Fn_CreateMaterial; };
    ::System::Void CreateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIALBASE_CREATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIALBASE_CREATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaMovieMaterialBase) == 0x88, "CriManaMovieMaterialBase size mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, playOnStart) == 0x28, "CriManaMovieMaterialBase.playOnStart offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, restartOnEnable) == 0x29, "CriManaMovieMaterialBase.restartOnEnable offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, _isMaterialAvailable_k_u_BackingField) == 0x2A, "CriManaMovieMaterialBase._isMaterialAvailable_k_u_BackingField offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, _player_k_u_BackingField) == 0x30, "CriManaMovieMaterialBase._player_k_u_BackingField offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, renderMode) == 0x38, "CriManaMovieMaterialBase.renderMode offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, onApplicationPauseCallback) == 0x40, "CriManaMovieMaterialBase.onApplicationPauseCallback offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, _timerType) == 0x48, "CriManaMovieMaterialBase._timerType offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, _material) == 0x50, "CriManaMovieMaterialBase._material offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, _maxFrameDrop) == 0x58, "CriManaMovieMaterialBase._maxFrameDrop offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, materialOwn) == 0x5C, "CriManaMovieMaterialBase.materialOwn offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, isMonoBehaviourStartCalled) == 0x5D, "CriManaMovieMaterialBase.isMonoBehaviourStartCalled offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, wasDisabled) == 0x5E, "CriManaMovieMaterialBase.wasDisabled offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, wasPausedOnDisable) == 0x5F, "CriManaMovieMaterialBase.wasPausedOnDisable offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, previousOnApplicationPauseStatus) == 0x60, "CriManaMovieMaterialBase.previousOnApplicationPauseStatus offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, frameEnd) == 0x68, "CriManaMovieMaterialBase.frameEnd offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, unpauseOnApplicationUnpause) == 0x70, "CriManaMovieMaterialBase.unpauseOnApplicationUnpause offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, m_HaveRendererOwner_k_u_BackingField) == 0x71, "CriManaMovieMaterialBase.m_HaveRendererOwner_k_u_BackingField offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, m_IsRendererOwnerIsTarget_k_u_BackingField) == 0x72, "CriManaMovieMaterialBase.m_IsRendererOwnerIsTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, playerHolder) == 0x78, "CriManaMovieMaterialBase.playerHolder offset mismatch");
static_assert(offsetof(CriManaMovieMaterialBase, _recordUserTimer) == 0x80, "CriManaMovieMaterialBase._recordUserTimer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
