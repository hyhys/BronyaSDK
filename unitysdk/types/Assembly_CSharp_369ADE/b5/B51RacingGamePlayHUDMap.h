#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_CTOR_OFFSET UNITYSDK_OFFSET(0xD999AF0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD997E20)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_INITVIEW_OFFSET UNITYSDK_OFFSET(0xD998660)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_GETROTATIONCOSSIN_OFFSET UNITYSDK_OFFSET(0xD9980F0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ROTATE_OFFSET UNITYSDK_OFFSET(0xD9987A0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TOZROTATION_OFFSET UNITYSDK_OFFSET(0xD998840)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_UPDATE_OFFSET UNITYSDK_OFFSET(0xD9988C0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYGETPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xD998000)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_APPLYMAPTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD998180)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPPLAYERMARKER_OFFSET UNITYSDK_OFFSET(0xD998400)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPENEMYMARKERS_OFFSET UNITYSDK_OFFSET(0xD9984A0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPENEMYMARKER_OFFSET UNITYSDK_OFFSET(0xD999180)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPMARKERVIEW_OFFSET UNITYSDK_OFFSET(0xD998C80)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETMARKERTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD998DA0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ENSUREENEMYMARKERCOUNT_OFFSET UNITYSDK_OFFSET(0xD999050)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_GETORCREATEPLAYERMARKER_OFFSET UNITYSDK_OFFSET(0xD998BD0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_FINDEXISTINGMARKER_OFFSET UNITYSDK_OFFSET(0xD9995A0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_CREATEMARKER_OFFSET UNITYSDK_OFFSET(0xD999440)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_INITIALIZEPLAYERMARKER_OFFSET UNITYSDK_OFFSET(0xD999700)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_HIDEENEMYMARKERSFROM_OFFSET UNITYSDK_OFFSET(0xD998EE0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYRESOLVESERVICES_OFFSET UNITYSDK_OFFSET(0xD998A10)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYREGISTERUISHOWADAPTER_OFFSET UNITYSDK_OFFSET(0xD999790)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYLOADMINIMAPSPRITE_OFFSET UNITYSDK_OFFSET(0xD9986C0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9998C0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD999A10)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_GET_ENEMYCARINFOLIST_OFFSET UNITYSDK_OFFSET(0xD999AD0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SET_ENEMYCARINFOLIST_OFFSET UNITYSDK_OFFSET(0xD999AE0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYREGISTERUISHOWADAPTER_B_20_0_OFFSET UNITYSDK_OFFSET(0xD999B60)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingGamePlayHUDMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87341u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyCarInfoList_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EnemyMarkers = 0x48u;
    static constexpr ::std::size_t kField_m_HudService = 0x50u;
    static constexpr ::std::size_t kField_m_UIShowService = 0x58u;
    static constexpr ::std::size_t kField_m_ShowAdapter = 0x60u;
    static constexpr ::std::size_t kField_m_MapImageRect = 0x68u;
    static constexpr ::std::size_t kField_m_MapImage = 0x70u;
    static constexpr ::std::size_t kField_m_CarContainer = 0x78u;
    static constexpr ::std::size_t kField_m_CarPrefabLoadMeta = 0x80u;
    static constexpr ::std::size_t kField_m_PlayerMarker = 0x88u;
    static constexpr ::std::size_t kField_m_PlayerMarkerInitialized = 0x90u;
    static constexpr ::std::size_t kField_m_MapImageLoaded = 0x91u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD999AF0u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD997E20u;
    static constexpr ::std::uintptr_t kRva_InitView = 0xD998660u;
    static constexpr ::std::uintptr_t kRva_m_GetRotationCosSin = 0xD9980F0u;
    static constexpr ::std::uintptr_t kRva_m_Rotate = 0xD9987A0u;
    static constexpr ::std::uintptr_t kRva_m_ToZRotation = 0xD998840u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD9988C0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetPlayerInfo = 0xD998000u;
    static constexpr ::std::uintptr_t kRva_m_ApplyMapTransform = 0xD998180u;
    static constexpr ::std::uintptr_t kRva_m_SetupPlayerMarker = 0xD998400u;
    static constexpr ::std::uintptr_t kRva_m_SetupEnemyMarkers = 0xD9984A0u;
    static constexpr ::std::uintptr_t kRva_m_SetupEnemyMarker = 0xD999180u;
    static constexpr ::std::uintptr_t kRva_m_SetupMarkerView = 0xD998C80u;
    static constexpr ::std::uintptr_t kRva_m_SetMarkerTransform = 0xD998DA0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureEnemyMarkerCount = 0xD999050u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreatePlayerMarker = 0xD998BD0u;
    static constexpr ::std::uintptr_t kRva_m_FindExistingMarker = 0xD9995A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateMarker = 0xD999440u;
    static constexpr ::std::uintptr_t kRva_m_InitializePlayerMarker = 0xD999700u;
    static constexpr ::std::uintptr_t kRva_m_HideEnemyMarkersFrom = 0xD998EE0u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveServices = 0xD998A10u;
    static constexpr ::std::uintptr_t kRva_m_TryRegisterUIShowAdapter = 0xD999790u;
    static constexpr ::std::uintptr_t kRva_m_TryLoadMinimapSprite = 0xD9986C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9998C0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD999A10u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_get_EnemyCarInfoList = 0xD999AD0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyCarInfoList = 0xD999AE0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRegisterUIShowAdapter_b_u_20_0 = 0xD999B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingGamePlayHUDMap_TypeDefinitionIndex = 87341u;
#pragma pack(push, 1)
class B51RacingGamePlayHUDMap : public ::Sofa::BaseSofaControl {
public:
    ::Il2CppList<::GAOBMNLLPEM*>* m_EnemyCarInfoList_k_u_BackingField; // 0x40
    ::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl*>* m_EnemyMarkers; // 0x48
    ::HIJPIJFOOCN* m_HudService; // 0x50
    ::EILKAMDFJPI* m_UIShowService; // 0x58
    ::HFGEKEIELBI* m_ShowAdapter; // 0x60
    ::UnityEngine::RectTransform* m_MapImageRect; // 0x68
    ::UnityEngine::UI::Image* m_MapImage; // 0x70
    ::UnityEngine::RectTransform* m_CarContainer; // 0x78
    ::RPG::Client::PrefabLoadMeta* m_CarPrefabLoadMeta; // 0x80
    ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* m_PlayerMarker; // 0x88
    ::System::Boolean m_PlayerMarkerInitialized; // 0x90
    ::System::Boolean m_MapImageLoaded; // 0x91
    ::std::uint8_t _tail_pad_0x92[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD999AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD997E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitView = ::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*);
    struct Hook_InitView { static constexpr ::std::uintptr_t rva = 0xD998660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitView"; using Fn = Fn_InitView; };
    ::System::Void InitView(::HIJPIJFOOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_INITVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRotationCosSin = ::UnityEngine::Vector2 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_GetRotationCosSin { static constexpr ::std::uintptr_t rva = 0xD9980F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRotationCosSin"; using Fn = Fn_m_GetRotationCosSin; };
    static ::UnityEngine::Vector2 m_GetRotationCosSin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_GETROTATIONCOSSIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_GETROTATIONCOSSIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Rotate = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_Rotate { static constexpr ::std::uintptr_t rva = 0xD9987A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Rotate"; using Fn = Fn_m_Rotate; };
    static ::UnityEngine::Vector2 m_Rotate(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ROTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ToZRotation = ::UnityEngine::Vector3 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_ToZRotation { static constexpr ::std::uintptr_t rva = 0xD998840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToZRotation"; using Fn = Fn_m_ToZRotation; };
    static ::UnityEngine::Vector3 m_ToZRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TOZROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TOZROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD9988C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetPlayerInfo = ::System::Boolean (*)(void*, ::GAOBMNLLPEM**, const ::MethodInfo*);
    struct Hook_m_TryGetPlayerInfo { static constexpr ::std::uintptr_t rva = 0xD998000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetPlayerInfo"; using Fn = Fn_m_TryGetPlayerInfo; };
    ::System::Boolean m_TryGetPlayerInfo(::GAOBMNLLPEM** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYGETPLAYERINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GAOBMNLLPEM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYGETPLAYERINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyMapTransform = ::System::Void (*)(void*, ::GAOBMNLLPEM*, ::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_ApplyMapTransform { static constexpr ::std::uintptr_t rva = 0xD998180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyMapTransform"; using Fn = Fn_m_ApplyMapTransform; };
    ::System::Void m_ApplyMapTransform(::GAOBMNLLPEM* a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_APPLYMAPTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAOBMNLLPEM*, ::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_APPLYMAPTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetupPlayerMarker = ::System::Void (*)(void*, ::GAOBMNLLPEM*, const ::MethodInfo*);
    struct Hook_m_SetupPlayerMarker { static constexpr ::std::uintptr_t rva = 0xD998400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupPlayerMarker"; using Fn = Fn_m_SetupPlayerMarker; };
    ::System::Void m_SetupPlayerMarker(::GAOBMNLLPEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPPLAYERMARKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAOBMNLLPEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPPLAYERMARKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupEnemyMarkers = ::System::Void (*)(void*, ::GAOBMNLLPEM*, ::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_SetupEnemyMarkers { static constexpr ::std::uintptr_t rva = 0xD9984A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupEnemyMarkers"; using Fn = Fn_m_SetupEnemyMarkers; };
    ::System::Void m_SetupEnemyMarkers(::GAOBMNLLPEM* a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPENEMYMARKERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAOBMNLLPEM*, ::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPENEMYMARKERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetupEnemyMarker = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl*, ::GAOBMNLLPEM*, ::GAOBMNLLPEM*, ::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_SetupEnemyMarker { static constexpr ::std::uintptr_t rva = 0xD999180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupEnemyMarker"; using Fn = Fn_m_SetupEnemyMarker; };
    ::System::Void m_SetupEnemyMarker(::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* a1, ::GAOBMNLLPEM* a2, ::GAOBMNLLPEM* a3, ::UnityEngine::Rect a4, ::UnityEngine::Vector2 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPENEMYMARKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl*, ::GAOBMNLLPEM*, ::GAOBMNLLPEM*, ::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPENEMYMARKER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_SetupMarkerView = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl*, ::GAOBMNLLPEM*, const ::MethodInfo*);
    struct Hook_m_SetupMarkerView { static constexpr ::std::uintptr_t rva = 0xD998C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupMarkerView"; using Fn = Fn_m_SetupMarkerView; };
    ::System::Void m_SetupMarkerView(::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* a1, ::GAOBMNLLPEM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPMARKERVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl*, ::GAOBMNLLPEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETUPMARKERVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetMarkerTransform = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl*, ::UnityEngine::Vector2, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_SetMarkerTransform { static constexpr ::std::uintptr_t rva = 0xD998DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMarkerTransform"; using Fn = Fn_m_SetMarkerTransform; };
    ::System::Void m_SetMarkerTransform(::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETMARKERTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl*, ::UnityEngine::Vector2, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SETMARKERTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EnsureEnemyMarkerCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_EnsureEnemyMarkerCount { static constexpr ::std::uintptr_t rva = 0xD999050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureEnemyMarkerCount"; using Fn = Fn_m_EnsureEnemyMarkerCount; };
    ::System::Void m_EnsureEnemyMarkerCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ENSUREENEMYMARKERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ENSUREENEMYMARKERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrCreatePlayerMarker = ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOrCreatePlayerMarker { static constexpr ::std::uintptr_t rva = 0xD998BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreatePlayerMarker"; using Fn = Fn_m_GetOrCreatePlayerMarker; };
    ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* m_GetOrCreatePlayerMarker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_GETORCREATEPLAYERMARKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_GETORCREATEPLAYERMARKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindExistingMarker = ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FindExistingMarker { static constexpr ::std::uintptr_t rva = 0xD9995A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindExistingMarker"; using Fn = Fn_m_FindExistingMarker; };
    ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* m_FindExistingMarker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_FINDEXISTINGMARKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_FINDEXISTINGMARKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateMarker = ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateMarker { static constexpr ::std::uintptr_t rva = 0xD999440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateMarker"; using Fn = Fn_m_CreateMarker; };
    ::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* m_CreateMarker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_CREATEMARKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplayMapCarItemControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_CREATEMARKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializePlayerMarker = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializePlayerMarker { static constexpr ::std::uintptr_t rva = 0xD999700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializePlayerMarker"; using Fn = Fn_m_InitializePlayerMarker; };
    ::System::Void m_InitializePlayerMarker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_INITIALIZEPLAYERMARKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_INITIALIZEPLAYERMARKER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideEnemyMarkersFrom = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_HideEnemyMarkersFrom { static constexpr ::std::uintptr_t rva = 0xD998EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideEnemyMarkersFrom"; using Fn = Fn_m_HideEnemyMarkersFrom; };
    ::System::Void m_HideEnemyMarkersFrom(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_HIDEENEMYMARKERSFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_HIDEENEMYMARKERSFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryResolveServices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResolveServices { static constexpr ::std::uintptr_t rva = 0xD998A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveServices"; using Fn = Fn_m_TryResolveServices; };
    ::System::Void m_TryResolveServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYRESOLVESERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYRESOLVESERVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRegisterUIShowAdapter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRegisterUIShowAdapter { static constexpr ::std::uintptr_t rva = 0xD999790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRegisterUIShowAdapter"; using Fn = Fn_m_TryRegisterUIShowAdapter; };
    ::System::Void m_TryRegisterUIShowAdapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYREGISTERUISHOWADAPTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYREGISTERUISHOWADAPTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryLoadMinimapSprite = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryLoadMinimapSprite { static constexpr ::std::uintptr_t rva = 0xD9986C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryLoadMinimapSprite"; using Fn = Fn_m_TryLoadMinimapSprite; };
    ::System::Void m_TryLoadMinimapSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYLOADMINIMAPSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYLOADMINIMAPSPRITE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9998C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD999A10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_EnemyCarInfoList = ::Il2CppList<::GAOBMNLLPEM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyCarInfoList { static constexpr ::std::uintptr_t rva = 0xD999AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyCarInfoList"; using Fn = Fn_get_EnemyCarInfoList; };
    ::Il2CppList<::GAOBMNLLPEM*>* get_EnemyCarInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_GET_ENEMYCARINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GAOBMNLLPEM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_GET_ENEMYCARINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyCarInfoList = ::System::Void (*)(void*, ::Il2CppList<::GAOBMNLLPEM*>*, const ::MethodInfo*);
    struct Hook_set_EnemyCarInfoList { static constexpr ::std::uintptr_t rva = 0xD999AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyCarInfoList"; using Fn = Fn_set_EnemyCarInfoList; };
    ::System::Void set_EnemyCarInfoList(::Il2CppList<::GAOBMNLLPEM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SET_ENEMYCARINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GAOBMNLLPEM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_SET_ENEMYCARINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRegisterUIShowAdapter_b_u_20_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_TryRegisterUIShowAdapter_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xD999B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRegisterUIShowAdapter>b__20_0"; using Fn = Fn_u_u_TryRegisterUIShowAdapter_b_u_20_0; };
    ::System::Void u_u_TryRegisterUIShowAdapter_b_u_20_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYREGISTERUISHOWADAPTER_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDMAP_TRYREGISTERUISHOWADAPTER_B_20_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingGamePlayHUDMap) == 0x98, "B51RacingGamePlayHUDMap size mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_EnemyCarInfoList_k_u_BackingField) == 0x40, "B51RacingGamePlayHUDMap.m_EnemyCarInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_EnemyMarkers) == 0x48, "B51RacingGamePlayHUDMap.m_EnemyMarkers offset mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_HudService) == 0x50, "B51RacingGamePlayHUDMap.m_HudService offset mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_UIShowService) == 0x58, "B51RacingGamePlayHUDMap.m_UIShowService offset mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_ShowAdapter) == 0x60, "B51RacingGamePlayHUDMap.m_ShowAdapter offset mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_MapImageRect) == 0x68, "B51RacingGamePlayHUDMap.m_MapImageRect offset mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_MapImage) == 0x70, "B51RacingGamePlayHUDMap.m_MapImage offset mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_CarContainer) == 0x78, "B51RacingGamePlayHUDMap.m_CarContainer offset mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_CarPrefabLoadMeta) == 0x80, "B51RacingGamePlayHUDMap.m_CarPrefabLoadMeta offset mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_PlayerMarker) == 0x88, "B51RacingGamePlayHUDMap.m_PlayerMarker offset mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_PlayerMarkerInitialized) == 0x90, "B51RacingGamePlayHUDMap.m_PlayerMarkerInitialized offset mismatch");
static_assert(offsetof(B51RacingGamePlayHUDMap, m_MapImageLoaded) == 0x91, "B51RacingGamePlayHUDMap.m_MapImageLoaded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
