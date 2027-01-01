#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAssetPreload__CharacterPreloadGroupBas.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA0F870)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_GET_MONSTERTEMPLATEID_OFFSET UNITYSDK_OFFSET(0xDA0E4F0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_GET_ISSUMMONMONSTER_OFFSET UNITYSDK_OFFSET(0xDA0E500)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xDA0E580)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA0E860)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REGISTERINBATTLEASSET_OFFSET UNITYSDK_OFFSET(0xDA0E8C0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHBATTLEINSLOTSKILLS_OFFSET UNITYSDK_OFFSET(0xDA0ED30)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA0F240)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA0F2C0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA0F360)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA0F4D0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA0F670)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET UNITYSDK_OFFSET(0xDA0F810)
#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_CHECKNEEDMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xDA0ECB0)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__MonsterAssetPreloadGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62067u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectPreloadConfig = 0xD0u;
    static constexpr ::std::size_t kField_m_TemplateRow = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA0F870u;
    static constexpr ::std::uintptr_t kRva_get_MonsterTemplateID = 0xDA0E4F0u;
    static constexpr ::std::uintptr_t kRva_get_IsSummonMonster = 0xDA0E500u;
    static constexpr ::std::uintptr_t kRva_m_OnInitialize = 0xDA0E580u;
    static constexpr int kSlot_m_OnInitialize = 24;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImpl = 0xDA0E860u;
    static constexpr int kSlot_m_CollectResourceImpl = 26;
    static constexpr ::std::uintptr_t kRva_m_RegisterInBattleAsset = 0xDA0E8C0u;
    static constexpr ::std::uintptr_t kRva_RefreshBattleInSlotSkills = 0xDA0ED30u;
    static constexpr int kSlot_RefreshBattleInSlotSkills = 39;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterAdventure = 0xDA0F240u;
    static constexpr int kSlot_RefreshBeforeEnterAdventure = 12;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterAdventure = 0xDA0F2C0u;
    static constexpr int kSlot_RefreshAfterEnterAdventure = 13;
    static constexpr ::std::uintptr_t kRva_RefreshInAdventure = 0xDA0F360u;
    static constexpr int kSlot_RefreshInAdventure = 14;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterBattle = 0xDA0F4D0u;
    static constexpr int kSlot_RefreshBeforeEnterBattle = 17;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterBattle = 0xDA0F670u;
    static constexpr int kSlot_RefreshAfterEnterBattle = 18;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultBattleModelPath = 0xDA0F810u;
    static constexpr int kSlot_m_GetDefaultBattleModelPath = 44;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedMultiplier = 0xDA0ECB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__MonsterAssetPreloadGroup_TypeDefinitionIndex = 62067u;
#pragma pack(push, 1)
class BattleAssetPreload__MonsterAssetPreloadGroup : public ::RPG::Client::BattleAssetPreload__CharacterPreloadGroupBase {
public:
    ::RPG::GameCore::MonsterEffectsPreloadItem* m_EffectPreloadConfig; // 0xD0
    ::RPG::GameCore::MonsterTemplateRow* m_TemplateRow; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA0F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterTemplateID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterTemplateID { static constexpr ::std::uintptr_t rva = 0xDA0E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterTemplateID"; using Fn = Fn_get_MonsterTemplateID; };
    ::System::UInt32 get_MonsterTemplateID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_GET_MONSTERTEMPLATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_GET_MONSTERTEMPLATEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSummonMonster = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSummonMonster { static constexpr ::std::uintptr_t rva = 0xDA0E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSummonMonster"; using Fn = Fn_get_IsSummonMonster; };
    ::System::Boolean get_IsSummonMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_GET_ISSUMMONMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_GET_ISSUMMONMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitialize { static constexpr ::std::uintptr_t rva = 0xDA0E580u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_OnInitialize"; using Fn = Fn_m_OnInitialize; };
    ::System::Void m_OnInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_ONINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_ONINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CollectResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA0E860u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CollectResourceImpl"; using Fn = Fn_m_CollectResourceImpl; };
    ::System::Void m_CollectResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_RegisterInBattleAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterInBattleAsset { static constexpr ::std::uintptr_t rva = 0xDA0E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterInBattleAsset"; using Fn = Fn_m_RegisterInBattleAsset; };
    ::System::Void m_RegisterInBattleAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REGISTERINBATTLEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REGISTERINBATTLEASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshBattleInSlotSkills = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RefreshBattleInSlotSkills { static constexpr ::std::uintptr_t rva = 0xDA0ED30u; static constexpr int slot = 39; static constexpr ::std::string_view name = "RefreshBattleInSlotSkills"; using Fn = Fn_RefreshBattleInSlotSkills; };
    ::System::Void RefreshBattleInSlotSkills(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHBATTLEINSLOTSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHBATTLEINSLOTSKILLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBattleInSlotSkills(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_RefreshBeforeEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA0F240u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RefreshBeforeEnterAdventure"; using Fn = Fn_RefreshBeforeEnterAdventure; };
    ::System::Void RefreshBeforeEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RefreshAfterEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA0F2C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RefreshAfterEnterAdventure"; using Fn = Fn_RefreshAfterEnterAdventure; };
    ::System::Void RefreshAfterEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RefreshInAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshInAdventure { static constexpr ::std::uintptr_t rva = 0xDA0F360u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RefreshInAdventure"; using Fn = Fn_RefreshInAdventure; };
    ::System::Void RefreshInAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshInAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RefreshBeforeEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA0F4D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RefreshBeforeEnterBattle"; using Fn = Fn_RefreshBeforeEnterBattle; };
    ::System::Void RefreshBeforeEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RefreshAfterEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA0F670u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RefreshAfterEnterBattle"; using Fn = Fn_RefreshAfterEnterBattle; };
    ::System::Void RefreshAfterEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_GetDefaultBattleModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultBattleModelPath { static constexpr ::std::uintptr_t rva = 0xDA0F810u; static constexpr int slot = 44; static constexpr ::std::string_view name = "_GetDefaultBattleModelPath"; using Fn = Fn_m_GetDefaultBattleModelPath; };
    ::System::String* m_GetDefaultBattleModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetDefaultBattleModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_m_CheckNeedMultiplier = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckNeedMultiplier { static constexpr ::std::uintptr_t rva = 0xDA0ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNeedMultiplier"; using Fn = Fn_m_CheckNeedMultiplier; };
    ::System::Boolean m_CheckNeedMultiplier(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_CHECKNEEDMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUP_CHECKNEEDMULTIPLIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__MonsterAssetPreloadGroup) == 0xE0, "BattleAssetPreload__MonsterAssetPreloadGroup size mismatch");
static_assert(offsetof(BattleAssetPreload__MonsterAssetPreloadGroup, m_EffectPreloadConfig) == 0xD0, "BattleAssetPreload__MonsterAssetPreloadGroup.m_EffectPreloadConfig offset mismatch");
static_assert(offsetof(BattleAssetPreload__MonsterAssetPreloadGroup, m_TemplateRow) == 0xD8, "BattleAssetPreload__MonsterAssetPreloadGroup.m_TemplateRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
