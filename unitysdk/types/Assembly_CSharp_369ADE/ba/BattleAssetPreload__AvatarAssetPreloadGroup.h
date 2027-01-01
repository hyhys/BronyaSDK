#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAssetPreload__CharacterPreloadGroupBas.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA076E0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xDA02720)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xDA02730)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xDA027A0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_UPDATEAVATARDATA_OFFSET UNITYSDK_OFFSET(0xDA03400)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHEXRANKTAG_OFFSET UNITYSDK_OFFSET(0xDA03610)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHENPCB07_OFFSET UNITYSDK_OFFSET(0xDA037A0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_TRYFETCHAVATARDATA_OFFSET UNITYSDK_OFFSET(0xDA02BE0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA03CD0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_RELEASERESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA05420)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REGISTERINBATTLEASSET_OFFSET UNITYSDK_OFFSET(0xDA03E10)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REGISTERINMAZEASSETS_OFFSET UNITYSDK_OFFSET(0xDA04E20)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA057F0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA058C0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA05CC0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFORELEAVEADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA05F00)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA05FF0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA06EC0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET UNITYSDK_OFFSET(0xDA070E0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GETPASSIVEINSERTSKILLCOUNT_OFFSET UNITYSDK_OFFSET(0xDA071B0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_UPDATEPASSIVESKILLPRELOADITEM_OFFSET UNITYSDK_OFFSET(0xDA070A0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_MAPASSETPATH_OFFSET UNITYSDK_OFFSET(0xDA073B0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET UNITYSDK_OFFSET(0xDA074C0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GETDEFAULTADVMODELPATH_OFFSET UNITYSDK_OFFSET(0xDA07680)
#define RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_ISTEAMLEADERASSET_OFFSET UNITYSDK_OFFSET(0xDA05A30)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__AvatarAssetPreloadGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62060u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar = 0xD0u;
    static constexpr ::std::size_t kField_m_ENpcF07ResMap = 0xD8u;
    static constexpr ::std::size_t kField_m_EffectPreloadConfig = 0xE0u;
    static constexpr ::std::size_t kField_m_SkinID = 0xE8u;
    static constexpr ::std::size_t kField_m_ENpcF07ID = 0xECu;
    static constexpr ::std::uint32_t kStatic_PassiveInsertSkillPreloadIndex = 0x81B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA076E0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xDA02720u;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0xDA02730u;
    static constexpr int kSlot_get_IsEnable = 5;
    static constexpr ::std::uintptr_t kRva_m_OnInitialize = 0xDA027A0u;
    static constexpr int kSlot_m_OnInitialize = 24;
    static constexpr ::std::uintptr_t kRva_UpdateAvatarData = 0xDA03400u;
    static constexpr ::std::uintptr_t kRva_m_RefreshExRankTag = 0xDA03610u;
    static constexpr ::std::uintptr_t kRva_RefreshENpcB07 = 0xDA037A0u;
    static constexpr ::std::uintptr_t kRva_m_TryFetchAvatarData = 0xDA02BE0u;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImpl = 0xDA03CD0u;
    static constexpr int kSlot_m_CollectResourceImpl = 26;
    static constexpr ::std::uintptr_t kRva_m_ReleaseResourceImpl = 0xDA05420u;
    static constexpr int kSlot_m_ReleaseResourceImpl = 28;
    static constexpr ::std::uintptr_t kRva_m_RegisterInBattleAsset = 0xDA03E10u;
    static constexpr ::std::uintptr_t kRva_m_RegisterInMazeAssets = 0xDA04E20u;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterAdventure = 0xDA057F0u;
    static constexpr int kSlot_RefreshBeforeEnterAdventure = 12;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterAdventure = 0xDA058C0u;
    static constexpr int kSlot_RefreshAfterEnterAdventure = 13;
    static constexpr ::std::uintptr_t kRva_RefreshInAdventure = 0xDA05CC0u;
    static constexpr int kSlot_RefreshInAdventure = 14;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeLeaveAdventure = 0xDA05F00u;
    static constexpr int kSlot_RefreshBeforeLeaveAdventure = 16;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterBattle = 0xDA05FF0u;
    static constexpr int kSlot_RefreshBeforeEnterBattle = 17;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterBattle = 0xDA06EC0u;
    static constexpr int kSlot_RefreshAfterEnterBattle = 18;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeLeaveBattle = 0xDA070E0u;
    static constexpr int kSlot_RefreshBeforeLeaveBattle = 20;
    static constexpr ::std::uintptr_t kRva_GetPassiveInsertSkillCount = 0xDA071B0u;
    static constexpr ::std::uintptr_t kRva_UpdatePassiveSkillPreloadItem = 0xDA070A0u;
    static constexpr ::std::uintptr_t kRva_MapAssetPath = 0xDA073B0u;
    static constexpr int kSlot_MapAssetPath = 6;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultBattleModelPath = 0xDA074C0u;
    static constexpr int kSlot_m_GetDefaultBattleModelPath = 44;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultAdvModelPath = 0xDA07680u;
    static constexpr int kSlot_m_GetDefaultAdvModelPath = 45;
    static constexpr ::std::uintptr_t kRva_m_IsTeamLeaderAsset = 0xDA05A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__AvatarAssetPreloadGroup_TypeDefinitionIndex = 62060u;
#pragma pack(push, 1)
class BattleAssetPreload__AvatarAssetPreloadGroup : public ::RPG::Client::BattleAssetPreload__CharacterPreloadGroupBase {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0xD0
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_ENpcF07ResMap; // 0xD8
    ::RPG::GameCore::AvatarEffectsPreloadItem* m_EffectPreloadConfig; // 0xE0
    ::System::UInt32 m_SkinID; // 0xE8
    ::System::UInt32 m_ENpcF07ID; // 0xEC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PassiveInsertSkillPreloadIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BattleAssetPreload__AvatarAssetPreloadGroup_TypeDefinitionIndex, 0x81B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA076E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xDA02720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0xDA02730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitialize { static constexpr ::std::uintptr_t rva = 0xDA027A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_OnInitialize"; using Fn = Fn_m_OnInitialize; };
    ::System::Void m_OnInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_ONINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_ONINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_UpdateAvatarData = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_UpdateAvatarData { static constexpr ::std::uintptr_t rva = 0xDA03400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAvatarData"; using Fn = Fn_UpdateAvatarData; };
    ::System::Void UpdateAvatarData(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_UPDATEAVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_UPDATEAVATARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshExRankTag = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_RefreshExRankTag { static constexpr ::std::uintptr_t rva = 0xDA03610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshExRankTag"; using Fn = Fn_m_RefreshExRankTag; };
    ::System::Void m_RefreshExRankTag(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHEXRANKTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHEXRANKTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshENpcB07 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshENpcB07 { static constexpr ::std::uintptr_t rva = 0xDA037A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshENpcB07"; using Fn = Fn_RefreshENpcB07; };
    ::System::Boolean RefreshENpcB07(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHENPCB07_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHENPCB07_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryFetchAvatarData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryFetchAvatarData { static constexpr ::std::uintptr_t rva = 0xDA02BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFetchAvatarData"; using Fn = Fn_m_TryFetchAvatarData; };
    ::System::Void m_TryFetchAvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_TRYFETCHAVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_TRYFETCHAVATARDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA03CD0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CollectResourceImpl"; using Fn = Fn_m_CollectResourceImpl; };
    ::System::Void m_CollectResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_ReleaseResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA05420u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_ReleaseResourceImpl"; using Fn = Fn_m_ReleaseResourceImpl; };
    ::System::Void m_ReleaseResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_RELEASERESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_RELEASERESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ReleaseResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_RegisterInBattleAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterInBattleAsset { static constexpr ::std::uintptr_t rva = 0xDA03E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterInBattleAsset"; using Fn = Fn_m_RegisterInBattleAsset; };
    ::System::Void m_RegisterInBattleAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REGISTERINBATTLEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REGISTERINBATTLEASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterInMazeAssets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterInMazeAssets { static constexpr ::std::uintptr_t rva = 0xDA04E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterInMazeAssets"; using Fn = Fn_m_RegisterInMazeAssets; };
    ::System::Void m_RegisterInMazeAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REGISTERINMAZEASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REGISTERINMAZEASSETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshBeforeEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA057F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RefreshBeforeEnterAdventure"; using Fn = Fn_RefreshBeforeEnterAdventure; };
    ::System::Void RefreshBeforeEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RefreshAfterEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA058C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RefreshAfterEnterAdventure"; using Fn = Fn_RefreshAfterEnterAdventure; };
    ::System::Void RefreshAfterEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RefreshInAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshInAdventure { static constexpr ::std::uintptr_t rva = 0xDA05CC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RefreshInAdventure"; using Fn = Fn_RefreshInAdventure; };
    ::System::Void RefreshInAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshInAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RefreshBeforeLeaveAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeLeaveAdventure { static constexpr ::std::uintptr_t rva = 0xDA05F00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RefreshBeforeLeaveAdventure"; using Fn = Fn_RefreshBeforeLeaveAdventure; };
    ::System::Void RefreshBeforeLeaveAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFORELEAVEADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFORELEAVEADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeLeaveAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_RefreshBeforeEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA05FF0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RefreshBeforeEnterBattle"; using Fn = Fn_RefreshBeforeEnterBattle; };
    ::System::Void RefreshBeforeEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RefreshAfterEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA06EC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RefreshAfterEnterBattle"; using Fn = Fn_RefreshAfterEnterBattle; };
    ::System::Void RefreshAfterEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_RefreshBeforeLeaveBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeLeaveBattle { static constexpr ::std::uintptr_t rva = 0xDA070E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RefreshBeforeLeaveBattle"; using Fn = Fn_RefreshBeforeLeaveBattle; };
    ::System::Void RefreshBeforeLeaveBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeLeaveBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GetPassiveInsertSkillCount = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPassiveInsertSkillCount { static constexpr ::std::uintptr_t rva = 0xDA071B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassiveInsertSkillCount"; using Fn = Fn_GetPassiveInsertSkillCount; };
    static ::System::Int32 GetPassiveInsertSkillCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GETPASSIVEINSERTSKILLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GETPASSIVEINSERTSKILLCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdatePassiveSkillPreloadItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePassiveSkillPreloadItem { static constexpr ::std::uintptr_t rva = 0xDA070A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePassiveSkillPreloadItem"; using Fn = Fn_UpdatePassiveSkillPreloadItem; };
    ::System::Void UpdatePassiveSkillPreloadItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_UPDATEPASSIVESKILLPRELOADITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_UPDATEPASSIVESKILLPRELOADITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MapAssetPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MapAssetPath { static constexpr ::std::uintptr_t rva = 0xDA073B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MapAssetPath"; using Fn = Fn_MapAssetPath; };
    ::System::String* MapAssetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_MAPASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_MAPASSETPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_MapAssetPath(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_GetDefaultBattleModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultBattleModelPath { static constexpr ::std::uintptr_t rva = 0xDA074C0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "_GetDefaultBattleModelPath"; using Fn = Fn_m_GetDefaultBattleModelPath; };
    ::System::String* m_GetDefaultBattleModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetDefaultBattleModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_m_GetDefaultAdvModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultAdvModelPath { static constexpr ::std::uintptr_t rva = 0xDA07680u; static constexpr int slot = 45; static constexpr ::std::string_view name = "_GetDefaultAdvModelPath"; using Fn = Fn_m_GetDefaultAdvModelPath; };
    ::System::String* m_GetDefaultAdvModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GETDEFAULTADVMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_GETDEFAULTADVMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetDefaultAdvModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_m_IsTeamLeaderAsset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsTeamLeaderAsset { static constexpr ::std::uintptr_t rva = 0xDA05A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTeamLeaderAsset"; using Fn = Fn_m_IsTeamLeaderAsset; };
    ::System::Boolean m_IsTeamLeaderAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_ISTEAMLEADERASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_AVATARASSETPRELOADGROUP_ISTEAMLEADERASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__AvatarAssetPreloadGroup) == 0xF0, "BattleAssetPreload__AvatarAssetPreloadGroup size mismatch");
static_assert(offsetof(BattleAssetPreload__AvatarAssetPreloadGroup, m_Avatar) == 0xD0, "BattleAssetPreload__AvatarAssetPreloadGroup.m_Avatar offset mismatch");
static_assert(offsetof(BattleAssetPreload__AvatarAssetPreloadGroup, m_ENpcF07ResMap) == 0xD8, "BattleAssetPreload__AvatarAssetPreloadGroup.m_ENpcF07ResMap offset mismatch");
static_assert(offsetof(BattleAssetPreload__AvatarAssetPreloadGroup, m_EffectPreloadConfig) == 0xE0, "BattleAssetPreload__AvatarAssetPreloadGroup.m_EffectPreloadConfig offset mismatch");
static_assert(offsetof(BattleAssetPreload__AvatarAssetPreloadGroup, m_SkinID) == 0xE8, "BattleAssetPreload__AvatarAssetPreloadGroup.m_SkinID offset mismatch");
static_assert(offsetof(BattleAssetPreload__AvatarAssetPreloadGroup, m_ENpcF07ID) == 0xEC, "BattleAssetPreload__AvatarAssetPreloadGroup.m_ENpcF07ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
