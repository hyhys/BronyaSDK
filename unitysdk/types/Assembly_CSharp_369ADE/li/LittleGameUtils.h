#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAMEUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8BC360)
#define RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE8BA1D0)
#define RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMEINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0xE8BA240)
#define RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMEMANAGER_OFFSET UNITYSDK_OFFSET(0xE8A9510)
#define RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMELEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xE8BA380)
#define RPG_CLIENT_LITTLEGAMEUTILS_INITGAMEWITHLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xE8BA560)
#define RPG_CLIENT_LITTLEGAMEUTILS_INITDICECOMBATGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE8BAB70)
#define RPG_CLIENT_LITTLEGAMEUTILS_STOPCURRENTGAME_OFFSET UNITYSDK_OFFSET(0xE8BAC20)
#define RPG_CLIENT_LITTLEGAMEUTILS_HASCURRENTGAME_OFFSET UNITYSDK_OFFSET(0xE8BACD0)
#define RPG_CLIENT_LITTLEGAMEUTILS_DESTROYGAMEINSTANCEENTITY_OFFSET UNITYSDK_OFFSET(0xE8BAD70)
#define RPG_CLIENT_LITTLEGAMEUTILS_UNLOADGAMECONFIG_OFFSET UNITYSDK_OFFSET(0xE8BAEE0)
#define RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xE8BAF20)
#define RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESET_OFFSET UNITYSDK_OFFSET(0xE8BB2A0)
#define RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESETCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xE8BB110)
#define RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESETCONFIGPATH_OFFSET_2 UNITYSDK_OFFSET(0xE8BB3D0)
#define RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xE8BB450)
#define RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET_2 UNITYSDK_OFFSET(0xE8BB510)
#define RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET_3 UNITYSDK_OFFSET(0xE8BB5E0)
#define RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET_4 UNITYSDK_OFFSET(0xE8BB6B0)
#define RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xE8BB790)
#define RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET_2 UNITYSDK_OFFSET(0xE8BB860)
#define RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET_3 UNITYSDK_OFFSET(0xE8BB940)
#define RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET_4 UNITYSDK_OFFSET(0xE8BBA20)
#define RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xE8BBB00)
#define RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET_2 UNITYSDK_OFFSET(0xE8BBBD0)
#define RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET_3 UNITYSDK_OFFSET(0xE8BBCB0)
#define RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET_4 UNITYSDK_OFFSET(0xE8BBD90)
#define RPG_CLIENT_LITTLEGAMEUTILS_SETLITTLEGAMECAMERAMODE_OFFSET UNITYSDK_OFFSET(0xE8BBE70)
#define RPG_CLIENT_LITTLEGAMEUTILS_ISLITTLEGAMEPREFER4X3VCAMERA_OFFSET UNITYSDK_OFFSET(0xE8BC2C0)
#define RPG_CLIENT_LITTLEGAMEUTILS_CLEARCACHEDCONFIGS_OFFSET UNITYSDK_OFFSET(0xE8B9320)

namespace RPG::Client {
namespace offsets {
struct LittleGameUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62850u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_GameConfigs = 0x45E80u;
    static constexpr ::std::uint32_t kStatic_m_PresetConfigs = 0x45E88u;
    static constexpr ::std::uint32_t kStatic_m_IsLittleGameCameraModeOn = 0x101E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8BC360u;
    static constexpr ::std::uintptr_t kRva_GetLittleGameInstance = 0xE8BA1D0u;
    static constexpr ::std::uintptr_t kRva_GetLittleGameInstance_2 = 0xE8BA240u;
    static constexpr ::std::uintptr_t kRva_GetLittleGameManager = 0xE8A9510u;
    static constexpr ::std::uintptr_t kRva_GetLittleGameLevelConfig = 0xE8BA380u;
    static constexpr ::std::uintptr_t kRva_InitGameWithLevelConfig = 0xE8BA560u;
    static constexpr ::std::uintptr_t kRva_InitDiceCombatGameInstance = 0xE8BAB70u;
    static constexpr ::std::uintptr_t kRva_StopCurrentGame = 0xE8BAC20u;
    static constexpr ::std::uintptr_t kRva_HasCurrentGame = 0xE8BACD0u;
    static constexpr ::std::uintptr_t kRva_DestroyGameInstanceEntity = 0xE8BAD70u;
    static constexpr ::std::uintptr_t kRva_UnloadGameConfig = 0xE8BAEE0u;
    static constexpr ::std::uintptr_t kRva_GetEntityPresetConfig = 0xE8BAF20u;
    static constexpr ::std::uintptr_t kRva_GetEntityPreset = 0xE8BB2A0u;
    static constexpr ::std::uintptr_t kRva_GetEntityPresetConfigPath = 0xE8BB110u;
    static constexpr ::std::uintptr_t kRva_GetEntityPresetConfigPath_2 = 0xE8BB3D0u;
    static constexpr ::std::uintptr_t kRva_TriggerLittleGameCustomEvent = 0xE8BB450u;
    static constexpr ::std::uintptr_t kRva_TriggerLittleGameCustomEvent_2 = 0xE8BB510u;
    static constexpr ::std::uintptr_t kRva_TriggerLittleGameCustomEvent_3 = 0xE8BB5E0u;
    static constexpr ::std::uintptr_t kRva_TriggerLittleGameCustomEvent_4 = 0xE8BB6B0u;
    static constexpr ::std::uintptr_t kRva_AddLittleGameCustomEventListener = 0xE8BB790u;
    static constexpr ::std::uintptr_t kRva_AddLittleGameCustomEventListener_2 = 0xE8BB860u;
    static constexpr ::std::uintptr_t kRva_AddLittleGameCustomEventListener_3 = 0xE8BB940u;
    static constexpr ::std::uintptr_t kRva_AddLittleGameCustomEventListener_4 = 0xE8BBA20u;
    static constexpr ::std::uintptr_t kRva_RemoveLittleGameCustomEventListener = 0xE8BBB00u;
    static constexpr ::std::uintptr_t kRva_RemoveLittleGameCustomEventListener_2 = 0xE8BBBD0u;
    static constexpr ::std::uintptr_t kRva_RemoveLittleGameCustomEventListener_3 = 0xE8BBCB0u;
    static constexpr ::std::uintptr_t kRva_RemoveLittleGameCustomEventListener_4 = 0xE8BBD90u;
    static constexpr ::std::uintptr_t kRva_SetLittleGameCameraMode = 0xE8BBE70u;
    static constexpr ::std::uintptr_t kRva_IsLittleGamePrefer4x3VCamera = 0xE8BC2C0u;
    static constexpr ::std::uintptr_t kRva_ClearCachedConfigs = 0xE8B9320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameUtils_TypeDefinitionIndex = 62850u;
#pragma pack(push, 1)
class LittleGameUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::LittleGameType, ::RPG::GameCore::LittleGameConstConfig*>** StaticGet_m_GameConfigs() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::LittleGameType, ::RPG::GameCore::LittleGameConstConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(LittleGameUtils_TypeDefinitionIndex, 0x45E80u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::LittleGameType, ::RPG::GameCore::LittleGamePresetConfigs*>** StaticGet_m_PresetConfigs() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::LittleGameType, ::RPG::GameCore::LittleGamePresetConfigs*>**>(::Il2CppClass::GetStaticFieldFromIndex(LittleGameUtils_TypeDefinitionIndex, 0x45E88u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsLittleGameCameraModeOn() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LittleGameUtils_TypeDefinitionIndex, 0x101E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8BC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetLittleGameInstance = ::HCLPKMIIANI* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetLittleGameInstance { static constexpr ::std::uintptr_t rva = 0xE8BA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLittleGameInstance"; using Fn = Fn_GetLittleGameInstance; };
    static ::HCLPKMIIANI* GetLittleGameInstance(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCLPKMIIANI* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMEINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLittleGameInstance_2 = ::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::HCLPKMIIANI**, const ::MethodInfo*);
    struct Hook_GetLittleGameInstance_2 { static constexpr ::std::uintptr_t rva = 0xE8BA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLittleGameInstance"; using Fn = Fn_GetLittleGameInstance_2; };
    static ::System::Boolean GetLittleGameInstance_2(::RPG::GameCore::TaskContext* a1, ::HCLPKMIIANI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMEINSTANCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::HCLPKMIIANI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMEINSTANCE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLittleGameManager = ::RPG::Client::LittleGameManager* (*)(const ::MethodInfo*);
    struct Hook_GetLittleGameManager { static constexpr ::std::uintptr_t rva = 0xE8A9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLittleGameManager"; using Fn = Fn_GetLittleGameManager; };
    static ::RPG::Client::LittleGameManager* GetLittleGameManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMEMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLittleGameLevelConfig = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::LittleGameLevelConfig**, const ::MethodInfo*);
    struct Hook_GetLittleGameLevelConfig { static constexpr ::std::uintptr_t rva = 0xE8BA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLittleGameLevelConfig"; using Fn = Fn_GetLittleGameLevelConfig; };
    static ::System::Boolean GetLittleGameLevelConfig(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::LittleGameLevelConfig** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMELEVELCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::LittleGameLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_GETLITTLEGAMELEVELCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InitGameWithLevelConfig = ::System::Boolean (*)(::RPG::GameCore::LittleGameLevelConfig*, ::RPG::GameCore::GameEntity*, ::HCLPKMIIANI**, ::System::String*, const ::MethodInfo*);
    struct Hook_InitGameWithLevelConfig { static constexpr ::std::uintptr_t rva = 0xE8BA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitGameWithLevelConfig"; using Fn = Fn_InitGameWithLevelConfig; };
    static ::System::Boolean InitGameWithLevelConfig(::RPG::GameCore::LittleGameLevelConfig* a1, ::RPG::GameCore::GameEntity* a2, ::HCLPKMIIANI** a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_INITGAMEWITHLEVELCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LittleGameLevelConfig*, ::RPG::GameCore::GameEntity*, ::HCLPKMIIANI**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_INITGAMEWITHLEVELCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitDiceCombatGameInstance = ::HCLPKMIIANI* (*)(::RPG::GameCore::GameEntity*, ::FENBIHEDDPB*, const ::MethodInfo*);
    struct Hook_InitDiceCombatGameInstance { static constexpr ::std::uintptr_t rva = 0xE8BAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDiceCombatGameInstance"; using Fn = Fn_InitDiceCombatGameInstance; };
    static ::HCLPKMIIANI* InitDiceCombatGameInstance(::RPG::GameCore::GameEntity* a1, ::FENBIHEDDPB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_INITDICECOMBATGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCLPKMIIANI* (*)(::RPG::GameCore::GameEntity*, ::FENBIHEDDPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_INITDICECOMBATGAMEINSTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StopCurrentGame = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StopCurrentGame { static constexpr ::std::uintptr_t rva = 0xE8BAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCurrentGame"; using Fn = Fn_StopCurrentGame; };
    static ::System::Void StopCurrentGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_STOPCURRENTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_STOPCURRENTGAME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HasCurrentGame = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasCurrentGame { static constexpr ::std::uintptr_t rva = 0xE8BACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCurrentGame"; using Fn = Fn_HasCurrentGame; };
    static ::System::Boolean HasCurrentGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_HASCURRENTGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_HASCURRENTGAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DestroyGameInstanceEntity = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DestroyGameInstanceEntity { static constexpr ::std::uintptr_t rva = 0xE8BAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGameInstanceEntity"; using Fn = Fn_DestroyGameInstanceEntity; };
    static ::System::Void DestroyGameInstanceEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_DESTROYGAMEINSTANCEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_DESTROYGAMEINSTANCEENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadGameConfig = ::System::Void (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*);
    struct Hook_UnloadGameConfig { static constexpr ::std::uintptr_t rva = 0xE8BAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadGameConfig"; using Fn = Fn_UnloadGameConfig; };
    static ::System::Void UnloadGameConfig(::RPG::GameCore::LittleGameType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_UNLOADGAMECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_UNLOADGAMECONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntityPresetConfig = ::RPG::GameCore::LittleGamePresetConfigs* (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*);
    struct Hook_GetEntityPresetConfig { static constexpr ::std::uintptr_t rva = 0xE8BAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityPresetConfig"; using Fn = Fn_GetEntityPresetConfig; };
    static ::RPG::GameCore::LittleGamePresetConfigs* GetEntityPresetConfig(::RPG::GameCore::LittleGameType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGamePresetConfigs* (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntityPreset = ::RPG::GameCore::LittleGameEntityPreset* (*)(::RPG::GameCore::LittleGameType, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEntityPreset { static constexpr ::std::uintptr_t rva = 0xE8BB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityPreset"; using Fn = Fn_GetEntityPreset; };
    static ::RPG::GameCore::LittleGameEntityPreset* GetEntityPreset(::RPG::GameCore::LittleGameType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameEntityPreset* (*)(::RPG::GameCore::LittleGameType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEntityPresetConfigPath = ::System::String* (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*);
    struct Hook_GetEntityPresetConfigPath { static constexpr ::std::uintptr_t rva = 0xE8BB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityPresetConfigPath"; using Fn = Fn_GetEntityPresetConfigPath; };
    static ::System::String* GetEntityPresetConfigPath(::RPG::GameCore::LittleGameType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESETCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESETCONFIGPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntityPresetConfigPath_2 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEntityPresetConfigPath_2 { static constexpr ::std::uintptr_t rva = 0xE8BB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityPresetConfigPath"; using Fn = Fn_GetEntityPresetConfigPath_2; };
    static ::System::String* GetEntityPresetConfigPath_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESETCONFIGPATH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_GETENTITYPRESETCONFIGPATH_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TriggerLittleGameCustomEvent = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerLittleGameCustomEvent { static constexpr ::std::uintptr_t rva = 0xE8BB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerLittleGameCustomEvent"; using Fn = Fn_TriggerLittleGameCustomEvent; };
    static ::System::Void TriggerLittleGameCustomEvent(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TriggerLittleGameCustomEvent_2 = ::System::Void (*)(::HCLPKMIIANI*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerLittleGameCustomEvent_2 { static constexpr ::std::uintptr_t rva = 0xE8BB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerLittleGameCustomEvent"; using Fn = Fn_TriggerLittleGameCustomEvent_2; };
    static ::System::Void TriggerLittleGameCustomEvent_2(::HCLPKMIIANI* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HCLPKMIIANI*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TriggerLittleGameCustomEvent_3 = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerLittleGameCustomEvent_3 { static constexpr ::std::uintptr_t rva = 0xE8BB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerLittleGameCustomEvent"; using Fn = Fn_TriggerLittleGameCustomEvent_3; };
    static ::System::Void TriggerLittleGameCustomEvent_3(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerLittleGameCustomEvent_4 = ::System::Void (*)(::HCLPKMIIANI*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerLittleGameCustomEvent_4 { static constexpr ::std::uintptr_t rva = 0xE8BB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerLittleGameCustomEvent"; using Fn = Fn_TriggerLittleGameCustomEvent_4; };
    static ::System::Void TriggerLittleGameCustomEvent_4(::HCLPKMIIANI* a1, ::System::String* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HCLPKMIIANI*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddLittleGameCustomEventListener = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddLittleGameCustomEventListener { static constexpr ::std::uintptr_t rva = 0xE8BB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLittleGameCustomEventListener"; using Fn = Fn_AddLittleGameCustomEventListener; };
    static ::System::Void AddLittleGameCustomEventListener(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddLittleGameCustomEventListener_2 = ::System::Void (*)(::HCLPKMIIANI*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddLittleGameCustomEventListener_2 { static constexpr ::std::uintptr_t rva = 0xE8BB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLittleGameCustomEventListener"; using Fn = Fn_AddLittleGameCustomEventListener_2; };
    static ::System::Void AddLittleGameCustomEventListener_2(::HCLPKMIIANI* a1, ::System::String* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HCLPKMIIANI*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddLittleGameCustomEventListener_3 = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddLittleGameCustomEventListener_3 { static constexpr ::std::uintptr_t rva = 0xE8BB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLittleGameCustomEventListener"; using Fn = Fn_AddLittleGameCustomEventListener_3; };
    static ::System::Void AddLittleGameCustomEventListener_3(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddLittleGameCustomEventListener_4 = ::System::Void (*)(::HCLPKMIIANI*, ::System::UInt32, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddLittleGameCustomEventListener_4 { static constexpr ::std::uintptr_t rva = 0xE8BBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLittleGameCustomEventListener"; using Fn = Fn_AddLittleGameCustomEventListener_4; };
    static ::System::Void AddLittleGameCustomEventListener_4(::HCLPKMIIANI* a1, ::System::UInt32 a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HCLPKMIIANI*, ::System::UInt32, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveLittleGameCustomEventListener = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RemoveLittleGameCustomEventListener { static constexpr ::std::uintptr_t rva = 0xE8BBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLittleGameCustomEventListener"; using Fn = Fn_RemoveLittleGameCustomEventListener; };
    static ::System::Void RemoveLittleGameCustomEventListener(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveLittleGameCustomEventListener_2 = ::System::Void (*)(::HCLPKMIIANI*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RemoveLittleGameCustomEventListener_2 { static constexpr ::std::uintptr_t rva = 0xE8BBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLittleGameCustomEventListener"; using Fn = Fn_RemoveLittleGameCustomEventListener_2; };
    static ::System::Void RemoveLittleGameCustomEventListener_2(::HCLPKMIIANI* a1, ::System::String* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HCLPKMIIANI*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveLittleGameCustomEventListener_3 = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RemoveLittleGameCustomEventListener_3 { static constexpr ::std::uintptr_t rva = 0xE8BBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLittleGameCustomEventListener"; using Fn = Fn_RemoveLittleGameCustomEventListener_3; };
    static ::System::Void RemoveLittleGameCustomEventListener_3(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveLittleGameCustomEventListener_4 = ::System::Void (*)(::HCLPKMIIANI*, ::System::UInt32, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RemoveLittleGameCustomEventListener_4 { static constexpr ::std::uintptr_t rva = 0xE8BBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLittleGameCustomEventListener"; using Fn = Fn_RemoveLittleGameCustomEventListener_4; };
    static ::System::Void RemoveLittleGameCustomEventListener_4(::HCLPKMIIANI* a1, ::System::UInt32 a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HCLPKMIIANI*, ::System::UInt32, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetLittleGameCameraMode = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLittleGameCameraMode { static constexpr ::std::uintptr_t rva = 0xE8BBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLittleGameCameraMode"; using Fn = Fn_SetLittleGameCameraMode; };
    static ::System::Void SetLittleGameCameraMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_SETLITTLEGAMECAMERAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_SETLITTLEGAMECAMERAMODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLittleGamePrefer4x3VCamera = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLittleGamePrefer4x3VCamera { static constexpr ::std::uintptr_t rva = 0xE8BC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLittleGamePrefer4x3VCamera"; using Fn = Fn_IsLittleGamePrefer4x3VCamera; };
    static ::System::Boolean IsLittleGamePrefer4x3VCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_ISLITTLEGAMEPREFER4X3VCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_ISLITTLEGAMEPREFER4X3VCAMERA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearCachedConfigs = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCachedConfigs { static constexpr ::std::uintptr_t rva = 0xE8B9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCachedConfigs"; using Fn = Fn_ClearCachedConfigs; };
    static ::System::Void ClearCachedConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEUTILS_CLEARCACHEDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEUTILS_CLEARCACHEDCONFIGS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameUtils) == 0x10, "LittleGameUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
