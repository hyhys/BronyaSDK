#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterOutfitComponent__ESlot.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"

#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFA7B380)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFA7B430)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENT_OFFSET_2 UNITYSDK_OFFSET(0xFA7B520)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENT_OFFSET_3 UNITYSDK_OFFSET(0xFA7B580)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_GETGENDERTYPEFROMSTRING_OFFSET UNITYSDK_OFFSET(0xFA7B5E0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENTFORSTORYCHARACTER_OFFSET UNITYSDK_OFFSET(0xFA7B680)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA7B6D0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELCOMPONENTLOADEDART_OFFSET UNITYSDK_OFFSET(0xFA77350)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONPOSTMODELCOMPONENTLOADEDART_OFFSET UNITYSDK_OFFSET(0xFA77420)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFA7BC30)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFA7BC70)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xFA7BF50)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFA7BF90)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONLOADMODEL_OFFSET UNITYSDK_OFFSET(0xFA74790)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_REFRESHOUTFITPARTS_OFFSET UNITYSDK_OFFSET(0xFA6F200)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OVERRIDEOUTFITID_OFFSET UNITYSDK_OFFSET(0xFA7C760)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OVERRIDEOUTFIT_OFFSET UNITYSDK_OFFSET(0xFA7CE00)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_RESETOUTFITSPRINGBONE_OFFSET UNITYSDK_OFFSET(0xFA7C700)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETANIMATORSPEED_OFFSET UNITYSDK_OFFSET(0xFA803D0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_COLLECTOUTFITEFFECTUNIQUEIDS_OFFSET UNITYSDK_OFFSET(0xFA805B0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_TRIGGERDEFAULTCHANGEMODELEFFECTS_OFFSET UNITYSDK_OFFSET(0xFA7FC50)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETFORCEUSEDEFAULTOUTFIT_OFFSET UNITYSDK_OFFSET(0xFA80810)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETFORCEUSEDEFAULTOUTFIT_OFFSET_2 UNITYSDK_OFFSET(0xFA80870)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_DUPLICATETO_OFFSET UNITYSDK_OFFSET(0xFA80B10)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ISEQUAL_OFFSET UNITYSDK_OFFSET(0xFA7DB30)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CONTAINS_OFFSET UNITYSDK_OFFSET(0xFA80BF0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETFORCEUSEDEFAULTOUTFITFORSHAMAN_OFFSET UNITYSDK_OFFSET(0xFA81120)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CONTAINS_OFFSET_2 UNITYSDK_OFFSET(0xFA813F0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_GETOUTFITTYPE_OFFSET UNITYSDK_OFFSET(0xFA7D170)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_GETAVATAROUTFITTYPE_OFFSET UNITYSDK_OFFSET(0xFA81550)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_FINDMODELRENDERERS_OFFSET UNITYSDK_OFFSET(0xFA7E340)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_FINDMODELMATERIALSIMPL_OFFSET UNITYSDK_OFFSET(0xFA82230)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_FINDMODELRENDERERSIMPL_OFFSET UNITYSDK_OFFSET(0xFA817D0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ISPLAYERAVATARID_OFFSET UNITYSDK_OFFSET(0xFA83640)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONPLAYEROUTFITCHANGED_OFFSET UNITYSDK_OFFSET(0xFA83680)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONPLAYERTELEPORTWITHINMAP_OFFSET UNITYSDK_OFFSET(0xFA83840)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_LOADOUTFITMODELS_OFFSET UNITYSDK_OFFSET(0xFA7C1B0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_LOADSOURCEOUTFITMODELS_OFFSET UNITYSDK_OFFSET(0xFA7DAC0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEAVATARPATH_OFFSET UNITYSDK_OFFSET(0xFA81620)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEAVATARPATH_OFFSET_2 UNITYSDK_OFFSET(0xFA844D0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEAVATARPATH_OFFSET_3 UNITYSDK_OFFSET(0xFA842E0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_LOADOUTFITMODELSIMPL_OFFSET UNITYSDK_OFFSET(0xFA84080)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEFORCEUSEDEFAULTOUTFITSLOT_OFFSET UNITYSDK_OFFSET(0xFA811C0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterOutfitComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59563u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideOutfitModels = 0x18u;
    static constexpr ::std::size_t kField_m_Instance = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentAvatarPath = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentAvatar = 0x30u;
    static constexpr ::std::size_t kField_m_StoryGenderType = 0x38u;
    static constexpr ::std::size_t kField_m_ForceUseDefaultOutfitSlot = 0x40u;
    static constexpr ::std::size_t kField_m_FakeAvatarHeroGender = 0x48u;
    static constexpr ::std::size_t kField_m_ForceUseDefaultOutfitForShaman = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA7B380u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFA7B430u;
    static constexpr ::std::uintptr_t kRva_InitComponent_2 = 0xFA7B520u;
    static constexpr ::std::uintptr_t kRva_InitComponent_3 = 0xFA7B580u;
    static constexpr ::std::uintptr_t kRva_GetGenderTypeFromString = 0xFA7B5E0u;
    static constexpr ::std::uintptr_t kRva_InitComponentForStoryCharacter = 0xFA7B680u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA7B6D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnModelComponentLoadedArt = 0xFA77350u;
    static constexpr ::std::uintptr_t kRva_OnPostModelComponentLoadedArt = 0xFA77420u;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFA7BC30u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFA7BC70u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xFA7BF50u;
    static constexpr int kSlot_OnModelRootLoaded = 12;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xFA7BF90u;
    static constexpr int kSlot_OnModelRootUnloaded = 13;
    static constexpr ::std::uintptr_t kRva_OnLoadModel = 0xFA74790u;
    static constexpr ::std::uintptr_t kRva_RefreshOutfitParts = 0xFA6F200u;
    static constexpr ::std::uintptr_t kRva_OverrideOutfitID = 0xFA7C760u;
    static constexpr ::std::uintptr_t kRva_OverrideOutfit = 0xFA7CE00u;
    static constexpr ::std::uintptr_t kRva_ResetOutfitSpringBone = 0xFA7C700u;
    static constexpr ::std::uintptr_t kRva_SetAnimatorSpeed = 0xFA803D0u;
    static constexpr ::std::uintptr_t kRva_CollectOutfitEffectUniqueIDs = 0xFA805B0u;
    static constexpr ::std::uintptr_t kRva_TriggerDefaultChangeModelEffects = 0xFA7FC50u;
    static constexpr ::std::uintptr_t kRva_SetForceUseDefaultOutfit = 0xFA80810u;
    static constexpr ::std::uintptr_t kRva_SetForceUseDefaultOutfit_2 = 0xFA80870u;
    static constexpr ::std::uintptr_t kRva_DuplicateTo = 0xFA80B10u;
    static constexpr ::std::uintptr_t kRva_IsEqual = 0xFA7DB30u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xFA80BF0u;
    static constexpr ::std::uintptr_t kRva_SetForceUseDefaultOutfitForShaman = 0xFA81120u;
    static constexpr ::std::uintptr_t kRva_Contains_2 = 0xFA813F0u;
    static constexpr ::std::uintptr_t kRva_GetOutfitType = 0xFA7D170u;
    static constexpr ::std::uintptr_t kRva_GetAvatarOutfitType = 0xFA81550u;
    static constexpr ::std::uintptr_t kRva_FindModelRenderers = 0xFA7E340u;
    static constexpr ::std::uintptr_t kRva_FindModelMaterialsImpl = 0xFA82230u;
    static constexpr ::std::uintptr_t kRva_FindModelRenderersImpl = 0xFA817D0u;
    static constexpr ::std::uintptr_t kRva_IsPlayerAvatarID = 0xFA83640u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerOutfitChanged = 0xFA83680u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerTeleportWithinMap = 0xFA83840u;
    static constexpr ::std::uintptr_t kRva_LoadOutfitModels = 0xFA7C1B0u;
    static constexpr ::std::uintptr_t kRva_LoadSourceOutfitModels = 0xFA7DAC0u;
    static constexpr ::std::uintptr_t kRva_EvaluateAvatarPath = 0xFA81620u;
    static constexpr ::std::uintptr_t kRva_EvaluateAvatarPath_2 = 0xFA844D0u;
    static constexpr ::std::uintptr_t kRva_EvaluateAvatarPath_3 = 0xFA842E0u;
    static constexpr ::std::uintptr_t kRva_LoadOutfitModelsImpl = 0xFA84080u;
    static constexpr ::std::uintptr_t kRva_m_EvaluateForceUseDefaultOutfitSlot = 0xFA811C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterOutfitComponent_TypeDefinitionIndex = 59563u;
#pragma pack(push, 1)
class CharacterOutfitComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using CharacterOutfitInstance = ::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance;
    using OutfitPart = ::RPG::GameCore::CharacterOutfitComponent__OutfitPart;
    using OutfitPart_Renderer = ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Renderer;
    using OutfitPart_PendantInstance = ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_PendantInstance;
    using OutfitPart_Pendant = ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant;
    using OutfitPartAsset_2 = ::RPG::GameCore::CharacterOutfitComponent__OutfitPartAsset_2;
    using ESlot = ::RPG::GameCore::CharacterOutfitComponent__ESlot;
    using u_u_c_u_DisplayClass27_0 = ::RPG::GameCore::CharacterOutfitComponent__u_u_c_u_DisplayClass27_0;
    ::Il2CppList<::FJEOAPBLMKG*>* m_OverrideOutfitModels; // 0x18
    ::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance* m_Instance; // 0x20
    ::RPG::AvatarSystem::AvatarPath* m_CurrentAvatarPath; // 0x28
    ::RPG::AvatarSystem::IAvatar* m_CurrentAvatar; // 0x30
    ::RPG::GameCore::GenderType m_StoryGenderType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::CharacterOutfitComponent__ESlot m_ForceUseDefaultOutfitSlot; // 0x40
    ::RPG::GameCore::GenderType m_FakeAvatarHeroGender; // 0x48
    ::System::Boolean m_ForceUseDefaultOutfitForShaman; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA7B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFA7B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitComponent_2 = ::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarPath*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_InitComponent_2 { static constexpr ::std::uintptr_t rva = 0xFA7B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent_2; };
    ::System::Void InitComponent_2(::RPG::AvatarSystem::AvatarPath* a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarPath*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitComponent_3 = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_InitComponent_3 { static constexpr ::std::uintptr_t rva = 0xFA7B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent_3; };
    ::System::Void InitComponent_3(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENT_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGenderTypeFromString = ::RPG::GameCore::GenderType (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetGenderTypeFromString { static constexpr ::std::uintptr_t rva = 0xFA7B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenderTypeFromString"; using Fn = Fn_GetGenderTypeFromString; };
    static ::RPG::GameCore::GenderType GetGenderTypeFromString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_GETGENDERTYPEFROMSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_GETGENDERTYPEFROMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitComponentForStoryCharacter = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitComponentForStoryCharacter { static constexpr ::std::uintptr_t rva = 0xFA7B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponentForStoryCharacter"; using Fn = Fn_InitComponentForStoryCharacter; };
    ::System::Void InitComponentForStoryCharacter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENTFORSTORYCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_INITCOMPONENTFORSTORYCHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA7B6D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnModelComponentLoadedArt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelComponentLoadedArt { static constexpr ::std::uintptr_t rva = 0xFA77350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModelComponentLoadedArt"; using Fn = Fn_OnModelComponentLoadedArt; };
    ::System::Void OnModelComponentLoadedArt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELCOMPONENTLOADEDART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELCOMPONENTLOADEDART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPostModelComponentLoadedArt = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPostModelComponentLoadedArt { static constexpr ::std::uintptr_t rva = 0xFA77420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPostModelComponentLoadedArt"; using Fn = Fn_OnPostModelComponentLoadedArt; };
    ::System::Void OnPostModelComponentLoadedArt(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONPOSTMODELCOMPONENTLOADEDART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONPOSTMODELCOMPONENTLOADEDART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFA7BC30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFA7BC70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xFA7BF50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xFA7BF90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnLoadModel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnLoadModel { static constexpr ::std::uintptr_t rva = 0xFA74790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoadModel"; using Fn = Fn_OnLoadModel; };
    ::System::Void OnLoadModel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONLOADMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONLOADMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshOutfitParts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshOutfitParts { static constexpr ::std::uintptr_t rva = 0xFA6F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOutfitParts"; using Fn = Fn_RefreshOutfitParts; };
    ::System::Void RefreshOutfitParts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_REFRESHOUTFITPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_REFRESHOUTFITPARTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideOutfitID = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OverrideOutfitID { static constexpr ::std::uintptr_t rva = 0xFA7C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideOutfitID"; using Fn = Fn_OverrideOutfitID; };
    ::System::Void OverrideOutfitID(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OVERRIDEOUTFITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OVERRIDEOUTFITID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverrideOutfit = ::System::Void (*)(void*, ::Il2CppList<::FJEOAPBLMKG*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OverrideOutfit { static constexpr ::std::uintptr_t rva = 0xFA7CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideOutfit"; using Fn = Fn_OverrideOutfit; };
    ::System::Void OverrideOutfit(::Il2CppList<::FJEOAPBLMKG*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OVERRIDEOUTFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FJEOAPBLMKG*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OVERRIDEOUTFIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetOutfitSpringBone = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResetOutfitSpringBone { static constexpr ::std::uintptr_t rva = 0xFA7C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOutfitSpringBone"; using Fn = Fn_ResetOutfitSpringBone; };
    ::System::Void ResetOutfitSpringBone(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_RESETOUTFITSPRINGBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_RESETOUTFITSPRINGBONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAnimatorSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimatorSpeed { static constexpr ::std::uintptr_t rva = 0xFA803D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimatorSpeed"; using Fn = Fn_SetAnimatorSpeed; };
    ::System::Void SetAnimatorSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETANIMATORSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETANIMATORSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectOutfitEffectUniqueIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CollectOutfitEffectUniqueIDs { static constexpr ::std::uintptr_t rva = 0xFA805B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectOutfitEffectUniqueIDs"; using Fn = Fn_CollectOutfitEffectUniqueIDs; };
    ::System::Void CollectOutfitEffectUniqueIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_COLLECTOUTFITEFFECTUNIQUEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_COLLECTOUTFITEFFECTUNIQUEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerDefaultChangeModelEffects = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_TriggerDefaultChangeModelEffects { static constexpr ::std::uintptr_t rva = 0xFA7FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerDefaultChangeModelEffects"; using Fn = Fn_TriggerDefaultChangeModelEffects; };
    static ::System::Void TriggerDefaultChangeModelEffects(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_TRIGGERDEFAULTCHANGEMODELEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_TRIGGERDEFAULTCHANGEMODELEFFECTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetForceUseDefaultOutfit = ::System::Boolean (*)(void*, ::RPG::GameCore::CharacterOutfitComponent__ESlot, const ::MethodInfo*);
    struct Hook_SetForceUseDefaultOutfit { static constexpr ::std::uintptr_t rva = 0xFA80810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForceUseDefaultOutfit"; using Fn = Fn_SetForceUseDefaultOutfit; };
    ::System::Boolean SetForceUseDefaultOutfit(::RPG::GameCore::CharacterOutfitComponent__ESlot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETFORCEUSEDEFAULTOUTFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CharacterOutfitComponent__ESlot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETFORCEUSEDEFAULTOUTFIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetForceUseDefaultOutfit_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::CharacterOutfitComponent__ESlot, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetForceUseDefaultOutfit_2 { static constexpr ::std::uintptr_t rva = 0xFA80870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForceUseDefaultOutfit"; using Fn = Fn_SetForceUseDefaultOutfit_2; };
    ::System::Boolean SetForceUseDefaultOutfit_2(::RPG::GameCore::CharacterOutfitComponent__ESlot a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETFORCEUSEDEFAULTOUTFIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CharacterOutfitComponent__ESlot, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETFORCEUSEDEFAULTOUTFIT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DuplicateTo = ::System::Void (*)(void*, ::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DuplicateTo { static constexpr ::std::uintptr_t rva = 0xFA80B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DuplicateTo"; using Fn = Fn_DuplicateTo; };
    ::System::Void DuplicateTo(::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_DUPLICATETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_DUPLICATETO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsEqual = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsEqual { static constexpr ::std::uintptr_t rva = 0xFA7DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqual"; using Fn = Fn_IsEqual; };
    ::System::Boolean IsEqual(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ISEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ISEQUAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(::Il2CppObject*, ::FJEOAPBLMKG*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xFA80BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    static ::System::Boolean Contains(::Il2CppObject* a1, ::FJEOAPBLMKG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::FJEOAPBLMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CONTAINS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetForceUseDefaultOutfitForShaman = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetForceUseDefaultOutfitForShaman { static constexpr ::std::uintptr_t rva = 0xFA81120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForceUseDefaultOutfitForShaman"; using Fn = Fn_SetForceUseDefaultOutfitForShaman; };
    ::System::Void SetForceUseDefaultOutfitForShaman(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETFORCEUSEDEFAULTOUTFITFORSHAMAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_SETFORCEUSEDEFAULTOUTFITFORSHAMAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Contains_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Contains_2 { static constexpr ::std::uintptr_t rva = 0xFA813F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains_2; };
    ::System::Boolean Contains_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CONTAINS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CONTAINS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOutfitType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOutfitType { static constexpr ::std::uintptr_t rva = 0xFA7D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutfitType"; using Fn = Fn_GetOutfitType; };
    ::Il2CppObject* GetOutfitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_GETOUTFITTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_GETOUTFITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvatarOutfitType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvatarOutfitType { static constexpr ::std::uintptr_t rva = 0xFA81550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarOutfitType"; using Fn = Fn_GetAvatarOutfitType; };
    ::Il2CppObject* GetAvatarOutfitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_GETAVATAROUTFITTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_GETAVATAROUTFITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindModelRenderers = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindModelRenderers { static constexpr ::std::uintptr_t rva = 0xFA7E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindModelRenderers"; using Fn = Fn_FindModelRenderers; };
    ::System::Void FindModelRenderers(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_FINDMODELRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_FINDMODELRENDERERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindModelMaterialsImpl = ::System::Void (*)(::FJEOAPBLMKG*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindModelMaterialsImpl { static constexpr ::std::uintptr_t rva = 0xFA82230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindModelMaterialsImpl"; using Fn = Fn_FindModelMaterialsImpl; };
    static ::System::Void FindModelMaterialsImpl(::FJEOAPBLMKG* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_FINDMODELMATERIALSIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FJEOAPBLMKG*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_FINDMODELMATERIALSIMPL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindModelRenderersImpl = ::System::Void (*)(void*, ::FJEOAPBLMKG*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindModelRenderersImpl { static constexpr ::std::uintptr_t rva = 0xFA817D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindModelRenderersImpl"; using Fn = Fn_FindModelRenderersImpl; };
    ::System::Void FindModelRenderersImpl(::FJEOAPBLMKG* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_FINDMODELRENDERERSIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJEOAPBLMKG*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_FINDMODELRENDERERSIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsPlayerAvatarID = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPlayerAvatarID { static constexpr ::std::uintptr_t rva = 0xFA83640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerAvatarID"; using Fn = Fn_IsPlayerAvatarID; };
    static ::System::Boolean IsPlayerAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ISPLAYERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ISPLAYERAVATARID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnPlayerOutfitChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerOutfitChanged { static constexpr ::std::uintptr_t rva = 0xFA83680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerOutfitChanged"; using Fn = Fn_m_OnPlayerOutfitChanged; };
    ::System::Void m_OnPlayerOutfitChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONPLAYEROUTFITCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONPLAYEROUTFITCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerTeleportWithinMap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerTeleportWithinMap { static constexpr ::std::uintptr_t rva = 0xFA83840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerTeleportWithinMap"; using Fn = Fn_m_OnPlayerTeleportWithinMap; };
    ::System::Void m_OnPlayerTeleportWithinMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONPLAYERTELEPORTWITHINMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_ONPLAYERTELEPORTWITHINMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadOutfitModels = ::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadOutfitModels { static constexpr ::std::uintptr_t rva = 0xFA7C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadOutfitModels"; using Fn = Fn_LoadOutfitModels; };
    ::Il2CppList<::FJEOAPBLMKG*>* LoadOutfitModels(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_LOADOUTFITMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_LOADOUTFITMODELS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadSourceOutfitModels = ::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadSourceOutfitModels { static constexpr ::std::uintptr_t rva = 0xFA7DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSourceOutfitModels"; using Fn = Fn_LoadSourceOutfitModels; };
    ::Il2CppList<::FJEOAPBLMKG*>* LoadSourceOutfitModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_LOADSOURCEOUTFITMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_LOADSOURCEOUTFITMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EvaluateAvatarPath = ::Il2CppObject* (*)(void*, ::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*);
    struct Hook_EvaluateAvatarPath { static constexpr ::std::uintptr_t rva = 0xFA81620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateAvatarPath"; using Fn = Fn_EvaluateAvatarPath; };
    ::Il2CppObject* EvaluateAvatarPath(::RPG::GameCore::CharacterDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEAVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEAVATARPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateAvatarPath_2 = ::Il2CppObject* (*)(void*, ::RPG::GameCore::AdventureCharacterDataComponent*, const ::MethodInfo*);
    struct Hook_EvaluateAvatarPath_2 { static constexpr ::std::uintptr_t rva = 0xFA844D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateAvatarPath"; using Fn = Fn_EvaluateAvatarPath_2; };
    ::Il2CppObject* EvaluateAvatarPath_2(::RPG::GameCore::AdventureCharacterDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEAVATARPATH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::AdventureCharacterDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEAVATARPATH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateAvatarPath_3 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EvaluateAvatarPath_3 { static constexpr ::std::uintptr_t rva = 0xFA842E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateAvatarPath"; using Fn = Fn_EvaluateAvatarPath_3; };
    ::Il2CppObject* EvaluateAvatarPath_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEAVATARPATH_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEAVATARPATH_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadOutfitModelsImpl = ::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::RPG::GameCore::GenderType, ::RPG::AvatarSystem::AvatarPath*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadOutfitModelsImpl { static constexpr ::std::uintptr_t rva = 0xFA84080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadOutfitModelsImpl"; using Fn = Fn_LoadOutfitModelsImpl; };
    ::Il2CppList<::FJEOAPBLMKG*>* LoadOutfitModelsImpl(::RPG::GameCore::GenderType a1, ::RPG::AvatarSystem::AvatarPath* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_LOADOUTFITMODELSIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::RPG::GameCore::GenderType, ::RPG::AvatarSystem::AvatarPath*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_LOADOUTFITMODELSIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EvaluateForceUseDefaultOutfitSlot = ::RPG::GameCore::CharacterOutfitComponent__ESlot (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*);
    struct Hook_m_EvaluateForceUseDefaultOutfitSlot { static constexpr ::std::uintptr_t rva = 0xFA811C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EvaluateForceUseDefaultOutfitSlot"; using Fn = Fn_m_EvaluateForceUseDefaultOutfitSlot; };
    ::RPG::GameCore::CharacterOutfitComponent__ESlot m_EvaluateForceUseDefaultOutfitSlot(::RPG::AvatarSystem::AvatarPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEFORCEUSEDEFAULTOUTFITSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterOutfitComponent__ESlot (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_EVALUATEFORCEUSEDEFAULTOUTFITSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterOutfitComponent) == 0x50, "CharacterOutfitComponent size mismatch");
static_assert(offsetof(CharacterOutfitComponent, m_OverrideOutfitModels) == 0x18, "CharacterOutfitComponent.m_OverrideOutfitModels offset mismatch");
static_assert(offsetof(CharacterOutfitComponent, m_Instance) == 0x20, "CharacterOutfitComponent.m_Instance offset mismatch");
static_assert(offsetof(CharacterOutfitComponent, m_CurrentAvatarPath) == 0x28, "CharacterOutfitComponent.m_CurrentAvatarPath offset mismatch");
static_assert(offsetof(CharacterOutfitComponent, m_CurrentAvatar) == 0x30, "CharacterOutfitComponent.m_CurrentAvatar offset mismatch");
static_assert(offsetof(CharacterOutfitComponent, m_StoryGenderType) == 0x38, "CharacterOutfitComponent.m_StoryGenderType offset mismatch");
static_assert(offsetof(CharacterOutfitComponent, m_ForceUseDefaultOutfitSlot) == 0x40, "CharacterOutfitComponent.m_ForceUseDefaultOutfitSlot offset mismatch");
static_assert(offsetof(CharacterOutfitComponent, m_FakeAvatarHeroGender) == 0x48, "CharacterOutfitComponent.m_FakeAvatarHeroGender offset mismatch");
static_assert(offsetof(CharacterOutfitComponent, m_ForceUseDefaultOutfitForShaman) == 0x4C, "CharacterOutfitComponent.m_ForceUseDefaultOutfitForShaman offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
