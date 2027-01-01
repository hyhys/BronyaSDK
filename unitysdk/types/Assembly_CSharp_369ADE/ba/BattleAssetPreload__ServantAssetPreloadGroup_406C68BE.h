#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAssetPreload__CharacterPreloadGroupBas.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA13D60)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_GET_SERVANTID_OFFSET UNITYSDK_OFFSET(0xDA12D40)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xDA12D50)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xDA12DC0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA12FB0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REGISTERINBATTLEASSET_OFFSET UNITYSDK_OFFSET(0xDA13090)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA130E0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA131E0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA132E0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFORELEAVEADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA133B0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA134A0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA13660)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET UNITYSDK_OFFSET(0xDA13810)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_MAPASSETPATH_OFFSET UNITYSDK_OFFSET(0xDA138E0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_ISTEAMLEADERASSET_OFFSET UNITYSDK_OFFSET(0xDA139C0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET UNITYSDK_OFFSET(0xDA13D00)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__ServantAssetPreloadGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62071u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServantRow = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA13D60u;
    static constexpr ::std::uintptr_t kRva_get_ServantID = 0xDA12D40u;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0xDA12D50u;
    static constexpr int kSlot_get_IsEnable = 5;
    static constexpr ::std::uintptr_t kRva_m_OnInitialize = 0xDA12DC0u;
    static constexpr int kSlot_m_OnInitialize = 24;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImpl = 0xDA12FB0u;
    static constexpr int kSlot_m_CollectResourceImpl = 26;
    static constexpr ::std::uintptr_t kRva_RegisterInBattleAsset = 0xDA13090u;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterAdventure = 0xDA130E0u;
    static constexpr int kSlot_RefreshBeforeEnterAdventure = 12;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterAdventure = 0xDA131E0u;
    static constexpr int kSlot_RefreshAfterEnterAdventure = 13;
    static constexpr ::std::uintptr_t kRva_RefreshInAdventure = 0xDA132E0u;
    static constexpr int kSlot_RefreshInAdventure = 14;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeLeaveAdventure = 0xDA133B0u;
    static constexpr int kSlot_RefreshBeforeLeaveAdventure = 16;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterBattle = 0xDA134A0u;
    static constexpr int kSlot_RefreshBeforeEnterBattle = 17;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterBattle = 0xDA13660u;
    static constexpr int kSlot_RefreshAfterEnterBattle = 18;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeLeaveBattle = 0xDA13810u;
    static constexpr int kSlot_RefreshBeforeLeaveBattle = 20;
    static constexpr ::std::uintptr_t kRva_MapAssetPath = 0xDA138E0u;
    static constexpr int kSlot_MapAssetPath = 6;
    static constexpr ::std::uintptr_t kRva_m_IsTeamLeaderAsset = 0xDA139C0u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultBattleModelPath = 0xDA13D00u;
    static constexpr int kSlot_m_GetDefaultBattleModelPath = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__ServantAssetPreloadGroup_TypeDefinitionIndex = 62071u;
#pragma pack(push, 1)
class BattleAssetPreload__ServantAssetPreloadGroup : public ::RPG::Client::BattleAssetPreload__CharacterPreloadGroupBase {
public:
    ::RPG::GameCore::AvatarServantRow* m_ServantRow; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA13D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServantID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantID { static constexpr ::std::uintptr_t rva = 0xDA12D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantID"; using Fn = Fn_get_ServantID; };
    ::System::UInt32 get_ServantID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_GET_SERVANTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_GET_SERVANTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0xDA12D50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitialize { static constexpr ::std::uintptr_t rva = 0xDA12DC0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_OnInitialize"; using Fn = Fn_m_OnInitialize; };
    ::System::Void m_OnInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_ONINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_ONINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CollectResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA12FB0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CollectResourceImpl"; using Fn = Fn_m_CollectResourceImpl; };
    ::System::Void m_CollectResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_RegisterInBattleAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterInBattleAsset { static constexpr ::std::uintptr_t rva = 0xDA13090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInBattleAsset"; using Fn = Fn_RegisterInBattleAsset; };
    ::System::Void RegisterInBattleAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REGISTERINBATTLEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REGISTERINBATTLEASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshBeforeEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA130E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RefreshBeforeEnterAdventure"; using Fn = Fn_RefreshBeforeEnterAdventure; };
    ::System::Void RefreshBeforeEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RefreshAfterEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA131E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RefreshAfterEnterAdventure"; using Fn = Fn_RefreshAfterEnterAdventure; };
    ::System::Void RefreshAfterEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RefreshInAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshInAdventure { static constexpr ::std::uintptr_t rva = 0xDA132E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RefreshInAdventure"; using Fn = Fn_RefreshInAdventure; };
    ::System::Void RefreshInAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshInAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RefreshBeforeLeaveAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeLeaveAdventure { static constexpr ::std::uintptr_t rva = 0xDA133B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RefreshBeforeLeaveAdventure"; using Fn = Fn_RefreshBeforeLeaveAdventure; };
    ::System::Void RefreshBeforeLeaveAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFORELEAVEADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFORELEAVEADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeLeaveAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_RefreshBeforeEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA134A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RefreshBeforeEnterBattle"; using Fn = Fn_RefreshBeforeEnterBattle; };
    ::System::Void RefreshBeforeEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RefreshAfterEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA13660u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RefreshAfterEnterBattle"; using Fn = Fn_RefreshAfterEnterBattle; };
    ::System::Void RefreshAfterEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_RefreshBeforeLeaveBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeLeaveBattle { static constexpr ::std::uintptr_t rva = 0xDA13810u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RefreshBeforeLeaveBattle"; using Fn = Fn_RefreshBeforeLeaveBattle; };
    ::System::Void RefreshBeforeLeaveBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeLeaveBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_MapAssetPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MapAssetPath { static constexpr ::std::uintptr_t rva = 0xDA138E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MapAssetPath"; using Fn = Fn_MapAssetPath; };
    ::System::String* MapAssetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_MAPASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_MAPASSETPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_MapAssetPath(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_IsTeamLeaderAsset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsTeamLeaderAsset { static constexpr ::std::uintptr_t rva = 0xDA139C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTeamLeaderAsset"; using Fn = Fn_m_IsTeamLeaderAsset; };
    ::System::Boolean m_IsTeamLeaderAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_ISTEAMLEADERASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_ISTEAMLEADERASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDefaultBattleModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultBattleModelPath { static constexpr ::std::uintptr_t rva = 0xDA13D00u; static constexpr int slot = 44; static constexpr ::std::string_view name = "_GetDefaultBattleModelPath"; using Fn = Fn_m_GetDefaultBattleModelPath; };
    ::System::String* m_GetDefaultBattleModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_SERVANTASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetDefaultBattleModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__ServantAssetPreloadGroup) == 0xD8, "BattleAssetPreload__ServantAssetPreloadGroup size mismatch");
static_assert(offsetof(BattleAssetPreload__ServantAssetPreloadGroup, m_ServantRow) == 0xD0, "BattleAssetPreload__ServantAssetPreloadGroup.m_ServantRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
