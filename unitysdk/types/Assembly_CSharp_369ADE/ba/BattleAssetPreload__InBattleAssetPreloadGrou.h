#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAssetPreload__AssetPreloadGroup.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA0E3B0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA0C150)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET UNITYSDK_OFFSET(0xDA0C400)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHPOSTUREEFFECTS_OFFSET UNITYSDK_OFFSET(0xDA0D030)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHPERFORMPRELOAD_OFFSET UNITYSDK_OFFSET(0xDA0D440)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_ADDPOSTUREEFFECTS_OFFSET UNITYSDK_OFFSET(0xDA0C700)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_ADDPERFORMASSETS_OFFSET UNITYSDK_OFFSET(0xDA0C8F0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_ADDBATTLEPERFORMPRELOAD_OFFSET UNITYSDK_OFFSET(0xDA0D670)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REMOVEBATTLEPERFORMPRELOAD_OFFSET UNITYSDK_OFFSET(0xDA0DD30)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA0E150)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA0E1D0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA0E250)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA0E2D0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET UNITYSDK_OFFSET(0xDA0E340)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__InBattleAssetPreloadGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62065u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastPreloadPerformID = 0x68u;
    static constexpr ::std::size_t kField_m_LastPostureDamageType = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA0E3B0u;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImpl = 0xDA0C150u;
    static constexpr int kSlot_m_CollectResourceImpl = 26;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImplForCollectionMode = 0xDA0C400u;
    static constexpr int kSlot_m_CollectResourceImplForCollectionMode = 27;
    static constexpr ::std::uintptr_t kRva_m_RefreshPostureEffects = 0xDA0D030u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPerformPreload = 0xDA0D440u;
    static constexpr ::std::uintptr_t kRva_m_AddPostureEffects = 0xDA0C700u;
    static constexpr ::std::uintptr_t kRva_m_AddPerformAssets = 0xDA0C8F0u;
    static constexpr ::std::uintptr_t kRva_AddBattlePerformPreload = 0xDA0D670u;
    static constexpr ::std::uintptr_t kRva_RemoveBattlePerformPreload = 0xDA0DD30u;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterAdventure = 0xDA0E150u;
    static constexpr int kSlot_RefreshBeforeEnterAdventure = 12;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterAdventure = 0xDA0E1D0u;
    static constexpr int kSlot_RefreshAfterEnterAdventure = 13;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterBattle = 0xDA0E250u;
    static constexpr int kSlot_RefreshBeforeEnterBattle = 17;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterBattle = 0xDA0E2D0u;
    static constexpr int kSlot_RefreshAfterEnterBattle = 18;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeLeaveBattle = 0xDA0E340u;
    static constexpr int kSlot_RefreshBeforeLeaveBattle = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__InBattleAssetPreloadGroup_TypeDefinitionIndex = 62065u;
#pragma pack(push, 1)
class BattleAssetPreload__InBattleAssetPreloadGroup : public ::RPG::Client::BattleAssetPreload__AssetPreloadGroup {
public:
    ::System::UInt32 m_LastPreloadPerformID; // 0x68
    ::RPG::GameCore::AttackDamageType m_LastPostureDamageType; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA0E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA0C150u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CollectResourceImpl"; using Fn = Fn_m_CollectResourceImpl; };
    ::System::Void m_CollectResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_CollectResourceImplForCollectionMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImplForCollectionMode { static constexpr ::std::uintptr_t rva = 0xDA0C400u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_CollectResourceImplForCollectionMode"; using Fn = Fn_m_CollectResourceImplForCollectionMode; };
    ::System::Void m_CollectResourceImplForCollectionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImplForCollectionMode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_RefreshPostureEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshPostureEffects { static constexpr ::std::uintptr_t rva = 0xDA0D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPostureEffects"; using Fn = Fn_m_RefreshPostureEffects; };
    ::System::Void m_RefreshPostureEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHPOSTUREEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHPOSTUREEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshPerformPreload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshPerformPreload { static constexpr ::std::uintptr_t rva = 0xDA0D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPerformPreload"; using Fn = Fn_m_RefreshPerformPreload; };
    ::System::Void m_RefreshPerformPreload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHPERFORMPRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHPERFORMPRELOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPostureEffects = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::PreloadItemList*, const ::MethodInfo*);
    struct Hook_m_AddPostureEffects { static constexpr ::std::uintptr_t rva = 0xDA0C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPostureEffects"; using Fn = Fn_m_AddPostureEffects; };
    ::System::Void m_AddPostureEffects(::System::String* a1, ::RPG::GameCore::PreloadItemList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_ADDPOSTUREEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::PreloadItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_ADDPOSTUREEFFECTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddPerformAssets = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::BattlePerformStageConfig*, const ::MethodInfo*);
    struct Hook_m_AddPerformAssets { static constexpr ::std::uintptr_t rva = 0xDA0C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPerformAssets"; using Fn = Fn_m_AddPerformAssets; };
    ::System::Void m_AddPerformAssets(::System::UInt32 a1, ::RPG::GameCore::BattlePerformStageConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_ADDPERFORMASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::BattlePerformStageConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_ADDPERFORMASSETS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddBattlePerformPreload = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddBattlePerformPreload { static constexpr ::std::uintptr_t rva = 0xDA0D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBattlePerformPreload"; using Fn = Fn_AddBattlePerformPreload; };
    ::System::Void AddBattlePerformPreload(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_ADDBATTLEPERFORMPRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_ADDBATTLEPERFORMPRELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveBattlePerformPreload = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveBattlePerformPreload { static constexpr ::std::uintptr_t rva = 0xDA0DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveBattlePerformPreload"; using Fn = Fn_RemoveBattlePerformPreload; };
    ::System::Void RemoveBattlePerformPreload(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REMOVEBATTLEPERFORMPRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REMOVEBATTLEPERFORMPRELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshBeforeEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA0E150u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RefreshBeforeEnterAdventure"; using Fn = Fn_RefreshBeforeEnterAdventure; };
    ::System::Void RefreshBeforeEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RefreshAfterEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA0E1D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RefreshAfterEnterAdventure"; using Fn = Fn_RefreshAfterEnterAdventure; };
    ::System::Void RefreshAfterEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RefreshBeforeEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA0E250u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RefreshBeforeEnterBattle"; using Fn = Fn_RefreshBeforeEnterBattle; };
    ::System::Void RefreshBeforeEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RefreshAfterEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA0E2D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RefreshAfterEnterBattle"; using Fn = Fn_RefreshAfterEnterBattle; };
    ::System::Void RefreshAfterEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_RefreshBeforeLeaveBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeLeaveBattle { static constexpr ::std::uintptr_t rva = 0xDA0E340u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RefreshBeforeLeaveBattle"; using Fn = Fn_RefreshBeforeLeaveBattle; };
    ::System::Void RefreshBeforeLeaveBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_INBATTLEASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeLeaveBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__InBattleAssetPreloadGroup) == 0x70, "BattleAssetPreload__InBattleAssetPreloadGroup size mismatch");
static_assert(offsetof(BattleAssetPreload__InBattleAssetPreloadGroup, m_LastPreloadPerformID) == 0x68, "BattleAssetPreload__InBattleAssetPreloadGroup.m_LastPreloadPerformID offset mismatch");
static_assert(offsetof(BattleAssetPreload__InBattleAssetPreloadGroup, m_LastPostureDamageType) == 0x6C, "BattleAssetPreload__InBattleAssetPreloadGroup.m_LastPostureDamageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
