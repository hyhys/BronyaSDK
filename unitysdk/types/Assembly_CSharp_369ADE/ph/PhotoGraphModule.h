#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/em/EmotionID.h"

#define RPG_CLIENT_PHOTOGRAPHMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEF0C790)
#define RPG_CLIENT_PHOTOGRAPHMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEF0C990)
#define RPG_CLIENT_PHOTOGRAPHMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEF0C9E0)
#define RPG_CLIENT_PHOTOGRAPHMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEF0CB20)
#define RPG_CLIENT_PHOTOGRAPHMODULE_GETAVATAREMOTIONDATALIST_OFFSET UNITYSDK_OFFSET(0xEF0CC80)
#define RPG_CLIENT_PHOTOGRAPHMODULE_GETAVATAREMOTION_OFFSET UNITYSDK_OFFSET(0xEF0CD10)
#define RPG_CLIENT_PHOTOGRAPHMODULE_UPDATESETTINGDATA_OFFSET UNITYSDK_OFFSET(0xEF0CD80)
#define RPG_CLIENT_PHOTOGRAPHMODULE_GETSETTINGDATA_OFFSET UNITYSDK_OFFSET(0xEF0D470)
#define RPG_CLIENT_PHOTOGRAPHMODULE_INITBYSETTINGDATA_OFFSET UNITYSDK_OFFSET(0xEF0D520)
#define RPG_CLIENT_PHOTOGRAPHMODULE_RESETSETTINGDATA_OFFSET UNITYSDK_OFFSET(0xEF0D670)
#define RPG_CLIENT_PHOTOGRAPHMODULE_GETROAMINGCONFIG_OFFSET UNITYSDK_OFFSET(0xEF0D7F0)
#define RPG_CLIENT_PHOTOGRAPHMODULE_GETLOGOCONFIG_OFFSET UNITYSDK_OFFSET(0xEF0D8C0)
#define RPG_CLIENT_PHOTOGRAPHMODULE_SETLOOKATCAMERA_OFFSET UNITYSDK_OFFSET(0xEF0DA70)
#define RPG_CLIENT_PHOTOGRAPHMODULE_ONSHOWLOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xEF0DB10)
#define RPG_CLIENT_PHOTOGRAPHMODULE_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xEF0E010)
#define RPG_CLIENT_PHOTOGRAPHMODULE_LOADPHOTOGRAPHCONFIG_OFFSET UNITYSDK_OFFSET(0xEF0DB80)
#define RPG_CLIENT_PHOTOGRAPHMODULE_UNLOADPHOTOGRAPHCONFIG_OFFSET UNITYSDK_OFFSET(0xEF0CA30)
#define RPG_CLIENT_PHOTOGRAPHMODULE_LOADPLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xEF0DDA0)
#define RPG_CLIENT_PHOTOGRAPHMODULE_PROCESSSETTINGCHANGE_OFFSET UNITYSDK_OFFSET(0xEF0D150)
#define RPG_CLIENT_PHOTOGRAPHMODULE_GET_PHOTOGRAPHSETTINGCONFIG_OFFSET UNITYSDK_OFFSET(0xEF03D60)
#define RPG_CLIENT_PHOTOGRAPHMODULE_GET_PHOTOGRAPHSETTINGS_OFFSET UNITYSDK_OFFSET(0xEF0E510)
#define RPG_CLIENT_PHOTOGRAPHMODULE_GET_FREESTYLECONFIG_OFFSET UNITYSDK_OFFSET(0xEF0E550)
#define RPG_CLIENT_PHOTOGRAPHMODULE_GET_FILTERCONFIG_OFFSET UNITYSDK_OFFSET(0xEF0E5A0)
#define RPG_CLIENT_PHOTOGRAPHMODULE_GET_INLOOKATCAMERA_OFFSET UNITYSDK_OFFSET(0xEF0E640)
#define RPG_CLIENT_PHOTOGRAPHMODULE_SET_INLOOKATCAMERA_OFFSET UNITYSDK_OFFSET(0xEF0E650)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69586u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhotoGraphSettings = 0x10u;
    static constexpr ::std::size_t kField_FovLevelToRatio = 0x18u;
    static constexpr ::std::size_t kField_m_PhotoGraphSettingConfig = 0x20u;
    static constexpr ::std::size_t kField_m_FilterConfig = 0x28u;
    static constexpr ::std::size_t kField_CurFreeStyleKey = 0x30u;
    static constexpr ::std::size_t kField_m_FreeStyleConfig = 0x38u;
    static constexpr ::std::size_t kField_m_EmotionRepository = 0x40u;
    static constexpr ::std::size_t kField_CurFOVRatio = 0x48u;
    static constexpr ::std::size_t kField_IsShareEnable = 0x4Cu;
    static constexpr ::std::size_t kField_m_InLookAtCamera_k_u_BackingField = 0x4Du;
    static constexpr ::std::size_t kField_m_IsConfigLoaded = 0x4Eu;
    static constexpr ::std::size_t kField_m_IsPlayerConfigLoaded = 0x4Fu;
    static constexpr ::std::size_t kField_CurEmotionID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF0C790u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF0C990u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEF0C9E0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEF0CB20u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_GetAvatarEmotionDataList = 0xEF0CC80u;
    static constexpr ::std::uintptr_t kRva_GetAvatarEmotion = 0xEF0CD10u;
    static constexpr ::std::uintptr_t kRva_UpdateSettingData = 0xEF0CD80u;
    static constexpr ::std::uintptr_t kRva_GetSettingData = 0xEF0D470u;
    static constexpr ::std::uintptr_t kRva_InitBySettingData = 0xEF0D520u;
    static constexpr ::std::uintptr_t kRva_ResetSettingData = 0xEF0D670u;
    static constexpr ::std::uintptr_t kRva_GetRoamingConfig = 0xEF0D7F0u;
    static constexpr ::std::uintptr_t kRva_GetLogoConfig = 0xEF0D8C0u;
    static constexpr ::std::uintptr_t kRva_SetLookAtCamera = 0xEF0DA70u;
    static constexpr ::std::uintptr_t kRva_m_OnShowLoadingPage = 0xEF0DB10u;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xEF0E010u;
    static constexpr ::std::uintptr_t kRva_m_LoadPhotoGraphConfig = 0xEF0DB80u;
    static constexpr ::std::uintptr_t kRva_m_UnloadPhotoGraphConfig = 0xEF0CA30u;
    static constexpr ::std::uintptr_t kRva_m_LoadPlayerConfig = 0xEF0DDA0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessSettingChange = 0xEF0D150u;
    static constexpr ::std::uintptr_t kRva_get_PhotoGraphSettingConfig = 0xEF03D60u;
    static constexpr ::std::uintptr_t kRva_get_PhotoGraphSettings = 0xEF0E510u;
    static constexpr ::std::uintptr_t kRva_get_FreeStyleConfig = 0xEF0E550u;
    static constexpr ::std::uintptr_t kRva_get_FilterConfig = 0xEF0E5A0u;
    static constexpr ::std::uintptr_t kRva_get_InLookAtCamera = 0xEF0E640u;
    static constexpr ::std::uintptr_t kRva_set_InLookAtCamera = 0xEF0E650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphModule_TypeDefinitionIndex = 69586u;
#pragma pack(push, 1)
class PhotoGraphModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::PhotoGraphModule__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::PhotoGraphModule__u_u_c_u_DisplayClass11_0;
    ::Il2CppDictionary<::RPG::GameCore::PhotoGraphSettingItemType, ::RPG::Client::PhotoGraphSettingData*>* m_PhotoGraphSettings; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::PhotoGraphFovLevel, ::System::Single>* FovLevelToRatio; // 0x18
    ::RPG::GameCore::PhotoGraphSettingConfig* m_PhotoGraphSettingConfig; // 0x20
    ::RPG::Client::PhotoGraphFilterConfigAsset* m_FilterConfig; // 0x28
    ::System::String* CurFreeStyleKey; // 0x30
    ::RPG::GameCore::PhotoGraphFreeStyleConfig* m_FreeStyleConfig; // 0x38
    ::MHMLBEJKFDE* m_EmotionRepository; // 0x40
    ::System::Single CurFOVRatio; // 0x48
    ::System::Boolean IsShareEnable; // 0x4C
    ::System::Boolean m_InLookAtCamera_k_u_BackingField; // 0x4D
    ::System::Boolean m_IsConfigLoaded; // 0x4E
    ::System::Boolean m_IsPlayerConfigLoaded; // 0x4F
    ::RPG::GameCore::EmotionID CurEmotionID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF0C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF0C990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEF0C9E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEF0CB20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetAvatarEmotionDataList = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarEmotionDataList { static constexpr ::std::uintptr_t rva = 0xEF0CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarEmotionDataList"; using Fn = Fn_GetAvatarEmotionDataList; };
    ::Il2CppObject* GetAvatarEmotionDataList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_GETAVATAREMOTIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_GETAVATAREMOTIONDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarEmotion = ::RPG::Client::EmotionData* (*)(void*, ::System::UInt32, ::RPG::GameCore::EmotionID, const ::MethodInfo*);
    struct Hook_GetAvatarEmotion { static constexpr ::std::uintptr_t rva = 0xEF0CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarEmotion"; using Fn = Fn_GetAvatarEmotion; };
    ::RPG::Client::EmotionData* GetAvatarEmotion(::System::UInt32 a1, ::RPG::GameCore::EmotionID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_GETAVATAREMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EmotionData* (*)(void*, ::System::UInt32, ::RPG::GameCore::EmotionID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_GETAVATAREMOTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateSettingData = ::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphSettingItemType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateSettingData { static constexpr ::std::uintptr_t rva = 0xEF0CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSettingData"; using Fn = Fn_UpdateSettingData; };
    ::System::Void UpdateSettingData(::RPG::GameCore::PhotoGraphSettingItemType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_UPDATESETTINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphSettingItemType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_UPDATESETTINGDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSettingData = ::RPG::Client::PhotoGraphSettingData* (*)(void*, ::RPG::GameCore::PhotoGraphSettingItemType, const ::MethodInfo*);
    struct Hook_GetSettingData { static constexpr ::std::uintptr_t rva = 0xEF0D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSettingData"; using Fn = Fn_GetSettingData; };
    ::RPG::Client::PhotoGraphSettingData* GetSettingData(::RPG::GameCore::PhotoGraphSettingItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_GETSETTINGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhotoGraphSettingData* (*)(void*, ::RPG::GameCore::PhotoGraphSettingItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_GETSETTINGDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitBySettingData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitBySettingData { static constexpr ::std::uintptr_t rva = 0xEF0D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBySettingData"; using Fn = Fn_InitBySettingData; };
    ::System::Void InitBySettingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_INITBYSETTINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_INITBYSETTINGDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSettingData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSettingData { static constexpr ::std::uintptr_t rva = 0xEF0D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSettingData"; using Fn = Fn_ResetSettingData; };
    ::System::Void ResetSettingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_RESETSETTINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_RESETSETTINGDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoamingConfig = ::RPG::GameCore::PhotoGraphRoamingConfig* (*)(void*, ::RPG::Client::CameraDataAndFlags__RoamingStyle, const ::MethodInfo*);
    struct Hook_GetRoamingConfig { static constexpr ::std::uintptr_t rva = 0xEF0D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoamingConfig"; using Fn = Fn_GetRoamingConfig; };
    ::RPG::GameCore::PhotoGraphRoamingConfig* GetRoamingConfig(::RPG::Client::CameraDataAndFlags__RoamingStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_GETROAMINGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PhotoGraphRoamingConfig* (*)(void*, ::RPG::Client::CameraDataAndFlags__RoamingStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_GETROAMINGCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLogoConfig = ::RPG::GameCore::PhotoGraphLogoConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLogoConfig { static constexpr ::std::uintptr_t rva = 0xEF0D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLogoConfig"; using Fn = Fn_GetLogoConfig; };
    ::RPG::GameCore::PhotoGraphLogoConfig* GetLogoConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_GETLOGOCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PhotoGraphLogoConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_GETLOGOCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLookAtCamera = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLookAtCamera { static constexpr ::std::uintptr_t rva = 0xEF0DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAtCamera"; using Fn = Fn_SetLookAtCamera; };
    ::System::Void SetLookAtCamera(::RPG::GameCore::GameWorld* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_SETLOOKATCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_SETLOOKATCAMERA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnShowLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShowLoadingPage { static constexpr ::std::uintptr_t rva = 0xEF0DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowLoadingPage"; using Fn = Fn_m_OnShowLoadingPage; };
    ::System::Void m_OnShowLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_ONSHOWLOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_ONSHOWLOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xEF0E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadPhotoGraphConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadPhotoGraphConfig { static constexpr ::std::uintptr_t rva = 0xEF0DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadPhotoGraphConfig"; using Fn = Fn_m_LoadPhotoGraphConfig; };
    ::System::Void m_LoadPhotoGraphConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_LOADPHOTOGRAPHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_LOADPHOTOGRAPHCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnloadPhotoGraphConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnloadPhotoGraphConfig { static constexpr ::std::uintptr_t rva = 0xEF0CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadPhotoGraphConfig"; using Fn = Fn_m_UnloadPhotoGraphConfig; };
    ::System::Void m_UnloadPhotoGraphConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_UNLOADPHOTOGRAPHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_UNLOADPHOTOGRAPHCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadPlayerConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadPlayerConfig { static constexpr ::std::uintptr_t rva = 0xEF0DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadPlayerConfig"; using Fn = Fn_m_LoadPlayerConfig; };
    ::System::Void m_LoadPlayerConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_LOADPLAYERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_LOADPLAYERCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessSettingChange = ::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphSettingItemType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ProcessSettingChange { static constexpr ::std::uintptr_t rva = 0xEF0D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessSettingChange"; using Fn = Fn_m_ProcessSettingChange; };
    ::System::Void m_ProcessSettingChange(::RPG::GameCore::PhotoGraphSettingItemType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_PROCESSSETTINGCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphSettingItemType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_PROCESSSETTINGCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PhotoGraphSettingConfig = ::RPG::GameCore::PhotoGraphSettingConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhotoGraphSettingConfig { static constexpr ::std::uintptr_t rva = 0xEF03D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhotoGraphSettingConfig"; using Fn = Fn_get_PhotoGraphSettingConfig; };
    ::RPG::GameCore::PhotoGraphSettingConfig* get_PhotoGraphSettingConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_GET_PHOTOGRAPHSETTINGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PhotoGraphSettingConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_GET_PHOTOGRAPHSETTINGCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhotoGraphSettings = ::Il2CppDictionary<::RPG::GameCore::PhotoGraphSettingItemType, ::RPG::Client::PhotoGraphSettingData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhotoGraphSettings { static constexpr ::std::uintptr_t rva = 0xEF0E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhotoGraphSettings"; using Fn = Fn_get_PhotoGraphSettings; };
    ::Il2CppDictionary<::RPG::GameCore::PhotoGraphSettingItemType, ::RPG::Client::PhotoGraphSettingData*>* get_PhotoGraphSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_GET_PHOTOGRAPHSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::PhotoGraphSettingItemType, ::RPG::Client::PhotoGraphSettingData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_GET_PHOTOGRAPHSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FreeStyleConfig = ::Il2CppArray<::RPG::GameCore::PhotoGraphFreeStyleDataConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeStyleConfig { static constexpr ::std::uintptr_t rva = 0xEF0E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeStyleConfig"; using Fn = Fn_get_FreeStyleConfig; };
    ::Il2CppArray<::RPG::GameCore::PhotoGraphFreeStyleDataConfig*>* get_FreeStyleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_GET_FREESTYLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::PhotoGraphFreeStyleDataConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_GET_FREESTYLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilterConfig = ::Il2CppList<::RPG::Client::PhotoGraphFilterConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilterConfig { static constexpr ::std::uintptr_t rva = 0xEF0E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilterConfig"; using Fn = Fn_get_FilterConfig; };
    ::Il2CppList<::RPG::Client::PhotoGraphFilterConfig*>* get_FilterConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_GET_FILTERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PhotoGraphFilterConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_GET_FILTERCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InLookAtCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InLookAtCamera { static constexpr ::std::uintptr_t rva = 0xEF0E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InLookAtCamera"; using Fn = Fn_get_InLookAtCamera; };
    ::System::Boolean get_InLookAtCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_GET_INLOOKATCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_GET_INLOOKATCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InLookAtCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InLookAtCamera { static constexpr ::std::uintptr_t rva = 0xEF0E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InLookAtCamera"; using Fn = Fn_set_InLookAtCamera; };
    ::System::Void set_InLookAtCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_SET_INLOOKATCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_SET_INLOOKATCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphModule) == 0x58, "PhotoGraphModule size mismatch");
static_assert(offsetof(PhotoGraphModule, m_PhotoGraphSettings) == 0x10, "PhotoGraphModule.m_PhotoGraphSettings offset mismatch");
static_assert(offsetof(PhotoGraphModule, FovLevelToRatio) == 0x18, "PhotoGraphModule.FovLevelToRatio offset mismatch");
static_assert(offsetof(PhotoGraphModule, m_PhotoGraphSettingConfig) == 0x20, "PhotoGraphModule.m_PhotoGraphSettingConfig offset mismatch");
static_assert(offsetof(PhotoGraphModule, m_FilterConfig) == 0x28, "PhotoGraphModule.m_FilterConfig offset mismatch");
static_assert(offsetof(PhotoGraphModule, CurFreeStyleKey) == 0x30, "PhotoGraphModule.CurFreeStyleKey offset mismatch");
static_assert(offsetof(PhotoGraphModule, m_FreeStyleConfig) == 0x38, "PhotoGraphModule.m_FreeStyleConfig offset mismatch");
static_assert(offsetof(PhotoGraphModule, m_EmotionRepository) == 0x40, "PhotoGraphModule.m_EmotionRepository offset mismatch");
static_assert(offsetof(PhotoGraphModule, CurFOVRatio) == 0x48, "PhotoGraphModule.CurFOVRatio offset mismatch");
static_assert(offsetof(PhotoGraphModule, IsShareEnable) == 0x4C, "PhotoGraphModule.IsShareEnable offset mismatch");
static_assert(offsetof(PhotoGraphModule, m_InLookAtCamera_k_u_BackingField) == 0x4D, "PhotoGraphModule.m_InLookAtCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphModule, m_IsConfigLoaded) == 0x4E, "PhotoGraphModule.m_IsConfigLoaded offset mismatch");
static_assert(offsetof(PhotoGraphModule, m_IsPlayerConfigLoaded) == 0x4F, "PhotoGraphModule.m_IsPlayerConfigLoaded offset mismatch");
static_assert(offsetof(PhotoGraphModule, CurEmotionID) == 0x50, "PhotoGraphModule.CurEmotionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
