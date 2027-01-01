#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/et/ETalkDialogStyle.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B4E50)
#define RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B4E00)
#define RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8B4E70)
#define RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_AFOANPPKNEB_OFFSET UNITYSDK_OFFSET(0x1F8B5980)
#define RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_CJPOMBDNEKH_OFFSET UNITYSDK_OFFSET(0x1F8B5990)

namespace RPG::GameCore {
namespace offsets {
struct LevelPerformanceInitialize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22894u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceType = 0x18u;
    static constexpr ::std::size_t kField_AreaPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_IsLocal = 0x28u;
    static constexpr ::std::size_t kField_MuteSFX = 0x29u;
    static constexpr ::std::size_t kField_CreateCharacterList = 0x30u;
    static constexpr ::std::size_t kField_CaptureNPCList = 0x38u;
    static constexpr ::std::size_t kField_HideNPC = 0x40u;
    static constexpr ::std::size_t kField_EntityVisiableList = 0x48u;
    static constexpr ::std::size_t kField_HideStillNPC = 0x50u;
    static constexpr ::std::size_t kField_HideMunicipalCrowd = 0x51u;
    static constexpr ::std::size_t kField_HideMunicipalPedestrian = 0x52u;
    static constexpr ::std::size_t kField_HideMunicipalAudience = 0x53u;
    static constexpr ::std::size_t kField_HideMunicipalOther = 0x54u;
    static constexpr ::std::size_t kField_HideMonster = 0x55u;
    static constexpr ::std::size_t kField_HideProp = 0x56u;
    static constexpr ::std::size_t kField_PropVisiableList = 0x58u;
    static constexpr ::std::size_t kField_HideLocalPlayer = 0x60u;
    static constexpr ::std::size_t kField_FirstCameraAnchor = 0x68u;
    static constexpr ::std::size_t kField_UseNewStreamingSourceType = 0x70u;
    static constexpr ::std::size_t kField_StreamingSourcesInBlackMask = 0x78u;
    static constexpr ::std::size_t kField_StreamingSourcesAfterBlackMask = 0x80u;
    static constexpr ::std::size_t kField_MarkStreamingItems = 0x88u;
    static constexpr ::std::size_t kField_ResetEnvironment = 0x90u;
    static constexpr ::std::size_t kField_ResetMonster = 0x91u;
    static constexpr ::std::size_t kField_AudioStateList = 0x98u;
    static constexpr ::std::size_t kField_OverrideCharacterOutfits = 0xA0u;
    static constexpr ::std::size_t kField_OnLoadBeginImmediately = 0xA8u;
    static constexpr ::std::size_t kField_HideCityAtmosphese = 0xB0u;
    static constexpr ::std::size_t kField_TalkDialogStyle = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B4E50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B4E00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8B4E70u;
    static constexpr ::std::uintptr_t kRva_AFOANPPKNEB = 0x1F8B5980u;
    static constexpr ::std::uintptr_t kRva_CJPOMBDNEKH = 0x1F8B5990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPerformanceInitialize_TypeDefinitionIndex = 22894u;
#pragma pack(push, 1)
class LevelPerformanceInitialize : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ELevelPerformanceType PerformanceType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* AreaPrefabPath; // 0x20
    ::System::Boolean IsLocal; // 0x28
    ::System::Boolean MuteSFX; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppArray<::RPG::GameCore::CreateCharacter*>* CreateCharacterList; // 0x30
    ::Il2CppArray<::RPG::GameCore::PerformanceCaptureNPC*>* CaptureNPCList; // 0x38
    ::System::Boolean HideNPC; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppArray<::RPG::GameCore::EntityVisiableInfo*>* EntityVisiableList; // 0x48
    ::System::Boolean HideStillNPC; // 0x50
    ::System::Boolean HideMunicipalCrowd; // 0x51
    ::System::Boolean HideMunicipalPedestrian; // 0x52
    ::System::Boolean HideMunicipalAudience; // 0x53
    ::System::Boolean HideMunicipalOther; // 0x54
    ::System::Boolean HideMonster; // 0x55
    ::System::Boolean HideProp; // 0x56
    ::std::uint8_t _pad_0x57[0x1];
    ::Il2CppArray<::RPG::GameCore::PerformancePropVisiableInfo*>* PropVisiableList; // 0x58
    ::System::Boolean HideLocalPlayer; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::System::String* FirstCameraAnchor; // 0x68
    ::System::Boolean UseNewStreamingSourceType; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::Il2CppArray<::System::String*>* StreamingSourcesInBlackMask; // 0x78
    ::Il2CppArray<::System::String*>* StreamingSourcesAfterBlackMask; // 0x80
    ::Il2CppArray<::RPG::GameCore::StageItemAlias*>* MarkStreamingItems; // 0x88
    ::System::Boolean ResetEnvironment; // 0x90
    ::System::Boolean ResetMonster; // 0x91
    ::std::uint8_t _pad_0x92[0x6];
    ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* AudioStateList; // 0x98
    ::Il2CppArray<::RPG::GameCore::PerformanceOverrideCharacterOutfit*>* OverrideCharacterOutfits; // 0xA0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLoadBeginImmediately; // 0xA8
    ::System::Boolean HideCityAtmosphese; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::RPG::GameCore::ETalkDialogStyle TalkDialogStyle; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPerformanceInitialize**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPerformanceInitialize** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPerformanceInitialize**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPerformanceInitialize*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8B4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPerformanceInitialize* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPerformanceInitialize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AFOANPPKNEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFOANPPKNEB { static constexpr ::std::uintptr_t rva = 0x1F8B5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFOANPPKNEB"; using Fn = Fn_AFOANPPKNEB; };
    ::System::Void AFOANPPKNEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_AFOANPPKNEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_AFOANPPKNEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJPOMBDNEKH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CJPOMBDNEKH { static constexpr ::std::uintptr_t rva = 0x1F8B5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJPOMBDNEKH"; using Fn = Fn_CJPOMBDNEKH; };
    ::System::Void CJPOMBDNEKH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_CJPOMBDNEKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPERFORMANCEINITIALIZE_CJPOMBDNEKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPerformanceInitialize) == 0xB8, "LevelPerformanceInitialize size mismatch");
static_assert(offsetof(LevelPerformanceInitialize, PerformanceType) == 0x18, "LevelPerformanceInitialize.PerformanceType offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, AreaPrefabPath) == 0x20, "LevelPerformanceInitialize.AreaPrefabPath offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, IsLocal) == 0x28, "LevelPerformanceInitialize.IsLocal offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, MuteSFX) == 0x29, "LevelPerformanceInitialize.MuteSFX offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, CreateCharacterList) == 0x30, "LevelPerformanceInitialize.CreateCharacterList offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, CaptureNPCList) == 0x38, "LevelPerformanceInitialize.CaptureNPCList offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, HideNPC) == 0x40, "LevelPerformanceInitialize.HideNPC offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, EntityVisiableList) == 0x48, "LevelPerformanceInitialize.EntityVisiableList offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, HideStillNPC) == 0x50, "LevelPerformanceInitialize.HideStillNPC offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, HideMunicipalCrowd) == 0x51, "LevelPerformanceInitialize.HideMunicipalCrowd offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, HideMunicipalPedestrian) == 0x52, "LevelPerformanceInitialize.HideMunicipalPedestrian offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, HideMunicipalAudience) == 0x53, "LevelPerformanceInitialize.HideMunicipalAudience offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, HideMunicipalOther) == 0x54, "LevelPerformanceInitialize.HideMunicipalOther offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, HideMonster) == 0x55, "LevelPerformanceInitialize.HideMonster offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, HideProp) == 0x56, "LevelPerformanceInitialize.HideProp offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, PropVisiableList) == 0x58, "LevelPerformanceInitialize.PropVisiableList offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, HideLocalPlayer) == 0x60, "LevelPerformanceInitialize.HideLocalPlayer offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, FirstCameraAnchor) == 0x68, "LevelPerformanceInitialize.FirstCameraAnchor offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, UseNewStreamingSourceType) == 0x70, "LevelPerformanceInitialize.UseNewStreamingSourceType offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, StreamingSourcesInBlackMask) == 0x78, "LevelPerformanceInitialize.StreamingSourcesInBlackMask offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, StreamingSourcesAfterBlackMask) == 0x80, "LevelPerformanceInitialize.StreamingSourcesAfterBlackMask offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, MarkStreamingItems) == 0x88, "LevelPerformanceInitialize.MarkStreamingItems offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, ResetEnvironment) == 0x90, "LevelPerformanceInitialize.ResetEnvironment offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, ResetMonster) == 0x91, "LevelPerformanceInitialize.ResetMonster offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, AudioStateList) == 0x98, "LevelPerformanceInitialize.AudioStateList offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, OverrideCharacterOutfits) == 0xA0, "LevelPerformanceInitialize.OverrideCharacterOutfits offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, OnLoadBeginImmediately) == 0xA8, "LevelPerformanceInitialize.OnLoadBeginImmediately offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, HideCityAtmosphese) == 0xB0, "LevelPerformanceInitialize.HideCityAtmosphese offset mismatch");
static_assert(offsetof(LevelPerformanceInitialize, TalkDialogStyle) == 0xB4, "LevelPerformanceInitialize.TalkDialogStyle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
