#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAssetPreload__AssetPreloadGroup.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlaneType.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA11070)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA0F9E0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET UNITYSDK_OFFSET(0xDA0FB50)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHPLANEEFFECT_OFFSET UNITYSDK_OFFSET(0xDA0FEF0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_ADDPLANEEFFECT_OFFSET UNITYSDK_OFFSET(0xDA0FD00)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHPETSPRELOADTYPE_OFFSET UNITYSDK_OFFSET(0xDA102A0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHPETSBYSUMMONUNITIDS_OFFSET UNITYSDK_OFFSET(0xDA10410)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REMOVEPETASSETS_OFFSET UNITYSDK_OFFSET(0xDA10710)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_ADDPETASSETS_OFFSET UNITYSDK_OFFSET(0xDA10810)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHBEFORESWITCHMAP_OFFSET UNITYSDK_OFFSET(0xDA10DF0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA10E80)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA10F00)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA10F90)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA11000)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__PreBattleAssetPreloadGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62068u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivePets = 0x68u;
    static constexpr ::std::size_t kField_m_LastPlaneType = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA11070u;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImpl = 0xDA0F9E0u;
    static constexpr int kSlot_m_CollectResourceImpl = 26;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImplForCollectionMode = 0xDA0FB50u;
    static constexpr int kSlot_m_CollectResourceImplForCollectionMode = 27;
    static constexpr ::std::uintptr_t kRva_RefreshPlaneEffect = 0xDA0FEF0u;
    static constexpr ::std::uintptr_t kRva_m_AddPlaneEffect = 0xDA0FD00u;
    static constexpr ::std::uintptr_t kRva_RefreshPetsPreloadType = 0xDA102A0u;
    static constexpr ::std::uintptr_t kRva_RefreshPetsBySummonUnitIds = 0xDA10410u;
    static constexpr ::std::uintptr_t kRva_RemovePetAssets = 0xDA10710u;
    static constexpr ::std::uintptr_t kRva_AddPetAssets = 0xDA10810u;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeSwitchMap = 0xDA10DF0u;
    static constexpr int kSlot_RefreshBeforeSwitchMap = 15;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterAdventure = 0xDA10E80u;
    static constexpr int kSlot_RefreshBeforeEnterAdventure = 12;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterAdventure = 0xDA10F00u;
    static constexpr int kSlot_RefreshAfterEnterAdventure = 13;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterBattle = 0xDA10F90u;
    static constexpr int kSlot_RefreshBeforeEnterBattle = 17;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterBattle = 0xDA11000u;
    static constexpr int kSlot_RefreshAfterEnterBattle = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__PreBattleAssetPreloadGroup_TypeDefinitionIndex = 62068u;
#pragma pack(push, 1)
class BattleAssetPreload__PreBattleAssetPreloadGroup : public ::RPG::Client::BattleAssetPreload__AssetPreloadGroup {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_ActivePets; // 0x68
    ::RPG::GameCore::PlaneType m_LastPlaneType; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA11070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA0F9E0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CollectResourceImpl"; using Fn = Fn_m_CollectResourceImpl; };
    ::System::Void m_CollectResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_CollectResourceImplForCollectionMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImplForCollectionMode { static constexpr ::std::uintptr_t rva = 0xDA0FB50u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_CollectResourceImplForCollectionMode"; using Fn = Fn_m_CollectResourceImplForCollectionMode; };
    ::System::Void m_CollectResourceImplForCollectionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImplForCollectionMode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_RefreshPlaneEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPlaneEffect { static constexpr ::std::uintptr_t rva = 0xDA0FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPlaneEffect"; using Fn = Fn_RefreshPlaneEffect; };
    ::System::Void RefreshPlaneEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHPLANEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHPLANEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPlaneEffect = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCommonEffectsPreloadConfig*, const ::MethodInfo*);
    struct Hook_m_AddPlaneEffect { static constexpr ::std::uintptr_t rva = 0xDA0FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPlaneEffect"; using Fn = Fn_m_AddPlaneEffect; };
    ::System::Void m_AddPlaneEffect(::RPG::GameCore::AdventureCommonEffectsPreloadConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_ADDPLANEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCommonEffectsPreloadConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_ADDPLANEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPetsPreloadType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPetsPreloadType { static constexpr ::std::uintptr_t rva = 0xDA102A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPetsPreloadType"; using Fn = Fn_RefreshPetsPreloadType; };
    ::System::Void RefreshPetsPreloadType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHPETSPRELOADTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHPETSPRELOADTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshPetsBySummonUnitIds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshPetsBySummonUnitIds { static constexpr ::std::uintptr_t rva = 0xDA10410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPetsBySummonUnitIds"; using Fn = Fn_RefreshPetsBySummonUnitIds; };
    ::System::Void RefreshPetsBySummonUnitIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHPETSBYSUMMONUNITIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHPETSBYSUMMONUNITIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePetAssets = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemovePetAssets { static constexpr ::std::uintptr_t rva = 0xDA10710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePetAssets"; using Fn = Fn_RemovePetAssets; };
    ::System::Void RemovePetAssets(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REMOVEPETASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REMOVEPETASSETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPetAssets = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddPetAssets { static constexpr ::std::uintptr_t rva = 0xDA10810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPetAssets"; using Fn = Fn_AddPetAssets; };
    ::System::Void AddPetAssets(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_ADDPETASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_ADDPETASSETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshBeforeSwitchMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeSwitchMap { static constexpr ::std::uintptr_t rva = 0xDA10DF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RefreshBeforeSwitchMap"; using Fn = Fn_RefreshBeforeSwitchMap; };
    ::System::Void RefreshBeforeSwitchMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHBEFORESWITCHMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHBEFORESWITCHMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeSwitchMap() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_RefreshBeforeEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA10E80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RefreshBeforeEnterAdventure"; using Fn = Fn_RefreshBeforeEnterAdventure; };
    ::System::Void RefreshBeforeEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RefreshAfterEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA10F00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RefreshAfterEnterAdventure"; using Fn = Fn_RefreshAfterEnterAdventure; };
    ::System::Void RefreshAfterEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RefreshBeforeEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA10F90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RefreshBeforeEnterBattle"; using Fn = Fn_RefreshBeforeEnterBattle; };
    ::System::Void RefreshBeforeEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RefreshAfterEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA11000u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RefreshAfterEnterBattle"; using Fn = Fn_RefreshAfterEnterBattle; };
    ::System::Void RefreshAfterEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PREBATTLEASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__PreBattleAssetPreloadGroup) == 0x78, "BattleAssetPreload__PreBattleAssetPreloadGroup size mismatch");
static_assert(offsetof(BattleAssetPreload__PreBattleAssetPreloadGroup, m_ActivePets) == 0x68, "BattleAssetPreload__PreBattleAssetPreloadGroup.m_ActivePets offset mismatch");
static_assert(offsetof(BattleAssetPreload__PreBattleAssetPreloadGroup, m_LastPlaneType) == 0x70, "BattleAssetPreload__PreBattleAssetPreloadGroup.m_LastPlaneType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
