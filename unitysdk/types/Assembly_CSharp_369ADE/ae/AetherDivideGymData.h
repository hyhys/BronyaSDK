#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AETHERDIVIDEGYMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD871110)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_INIT_OFFSET UNITYSDK_OFFSET(0xD86FDD0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_GETGYMDATAITEMS_OFFSET UNITYSDK_OFFSET(0xD870060)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_GETGYMDATAITEM_OFFSET UNITYSDK_OFFSET(0xD8700A0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_GETRELATEDGYMDATAITEMBYMISSION_OFFSET UNITYSDK_OFFSET(0xD870140)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_SHOULDPLAYGETCHAMPIONEFFECT_OFFSET UNITYSDK_OFFSET(0xD8703E0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_RECORDGETCHAMPIONEFFECTPLAYED_OFFSET UNITYSDK_OFFSET(0xD870700)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_ONENTERGYM_OFFSET UNITYSDK_OFFSET(0xD870870)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_ONLEAVEGYM_OFFSET UNITYSDK_OFFSET(0xD870940)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD870990)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_INITUNLOCKBADGE_OFFSET UNITYSDK_OFFSET(0xD870A40)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_ISBADGEINITED_OFFSET UNITYSDK_OFFSET(0xD870C70)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_ISBADGEALREADYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD870CC0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_ISBADGEUNLOCK_OFFSET UNITYSDK_OFFSET(0xD870D90)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_INITALLGYMS_OFFSET UNITYSDK_OFFSET(0xD86FE20)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_ISALLBADGEGOT_OFFSET UNITYSDK_OFFSET(0xD871030)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_GET_CURGYMID_OFFSET UNITYSDK_OFFSET(0xD871090)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_SET_CURGYMID_OFFSET UNITYSDK_OFFSET(0xD8710A0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_GET_CURGYMDATAITEM_OFFSET UNITYSDK_OFFSET(0xD8710B0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATA_GET_GETCHAMPIONKEY_OFFSET UNITYSDK_OFFSET(0xD8706B0)

namespace RPG::Client {
namespace offsets {
struct AetherDivideGymData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64809u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnedBadges = 0x10u;
    static constexpr ::std::size_t kField_m_GymDataItems = 0x18u;
    static constexpr ::std::size_t kField_m_CurGymID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD871110u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD86FDD0u;
    static constexpr ::std::uintptr_t kRva_GetGymDataItems = 0xD870060u;
    static constexpr ::std::uintptr_t kRva_GetGymDataItem = 0xD8700A0u;
    static constexpr ::std::uintptr_t kRva_GetRelatedGymDataItemByMission = 0xD870140u;
    static constexpr ::std::uintptr_t kRva_ShouldPlayGetChampionEffect = 0xD8703E0u;
    static constexpr ::std::uintptr_t kRva_RecordGetChampionEffectPlayed = 0xD870700u;
    static constexpr ::std::uintptr_t kRva_OnEnterGym = 0xD870870u;
    static constexpr ::std::uintptr_t kRva_OnLeaveGym = 0xD870940u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD870990u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitUnlockBadge = 0xD870A40u;
    static constexpr ::std::uintptr_t kRva_IsBadgeInited = 0xD870C70u;
    static constexpr ::std::uintptr_t kRva_IsBadgeAlreadyUnlocked = 0xD870CC0u;
    static constexpr ::std::uintptr_t kRva_IsBadgeUnlock = 0xD870D90u;
    static constexpr ::std::uintptr_t kRva_m_InitAllGyms = 0xD86FE20u;
    static constexpr ::std::uintptr_t kRva_m_IsAllBadgeGot = 0xD871030u;
    static constexpr ::std::uintptr_t kRva_get_CurGymID = 0xD871090u;
    static constexpr ::std::uintptr_t kRva_set_CurGymID = 0xD8710A0u;
    static constexpr ::std::uintptr_t kRva_get_CurGymDataItem = 0xD8710B0u;
    static constexpr ::std::uintptr_t kRva_get_u_GetChampionKey = 0xD8706B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideGymData_TypeDefinitionIndex = 64809u;
#pragma pack(push, 1)
class AetherDivideGymData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_OwnedBadges; // 0x10
    ::Il2CppList<::RPG::Client::AetherDivideGymDataItem*>* m_GymDataItems; // 0x18
    ::System::UInt32 m_CurGymID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD871110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD86FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGymDataItems = ::Il2CppList<::RPG::Client::AetherDivideGymDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGymDataItems { static constexpr ::std::uintptr_t rva = 0xD870060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGymDataItems"; using Fn = Fn_GetGymDataItems; };
    ::Il2CppList<::RPG::Client::AetherDivideGymDataItem*>* GetGymDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_GETGYMDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AetherDivideGymDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_GETGYMDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGymDataItem = ::RPG::Client::AetherDivideGymDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGymDataItem { static constexpr ::std::uintptr_t rva = 0xD8700A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGymDataItem"; using Fn = Fn_GetGymDataItem; };
    ::RPG::Client::AetherDivideGymDataItem* GetGymDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_GETGYMDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideGymDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_GETGYMDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelatedGymDataItemByMission = ::RPG::Client::AetherDivideGymDataItem* (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_GetRelatedGymDataItemByMission { static constexpr ::std::uintptr_t rva = 0xD870140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelatedGymDataItemByMission"; using Fn = Fn_GetRelatedGymDataItemByMission; };
    ::RPG::Client::AetherDivideGymDataItem* GetRelatedGymDataItemByMission(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_GETRELATEDGYMDATAITEMBYMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideGymDataItem* (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_GETRELATEDGYMDATAITEMBYMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldPlayGetChampionEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldPlayGetChampionEffect { static constexpr ::std::uintptr_t rva = 0xD8703E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldPlayGetChampionEffect"; using Fn = Fn_ShouldPlayGetChampionEffect; };
    ::System::Boolean ShouldPlayGetChampionEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_SHOULDPLAYGETCHAMPIONEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_SHOULDPLAYGETCHAMPIONEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordGetChampionEffectPlayed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordGetChampionEffectPlayed { static constexpr ::std::uintptr_t rva = 0xD870700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordGetChampionEffectPlayed"; using Fn = Fn_RecordGetChampionEffectPlayed; };
    ::System::Void RecordGetChampionEffectPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_RECORDGETCHAMPIONEFFECTPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_RECORDGETCHAMPIONEFFECTPLAYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnterGym = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnEnterGym { static constexpr ::std::uintptr_t rva = 0xD870870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterGym"; using Fn = Fn_OnEnterGym; };
    ::System::Void OnEnterGym(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_ONENTERGYM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_ONENTERGYM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLeaveGym = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeaveGym { static constexpr ::std::uintptr_t rva = 0xD870940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLeaveGym"; using Fn = Fn_OnLeaveGym; };
    ::System::Void OnLeaveGym(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_ONLEAVEGYM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_ONLEAVEGYM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD870990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitUnlockBadge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitUnlockBadge { static constexpr ::std::uintptr_t rva = 0xD870A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitUnlockBadge"; using Fn = Fn_InitUnlockBadge; };
    ::System::Void InitUnlockBadge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_INITUNLOCKBADGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_INITUNLOCKBADGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBadgeInited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBadgeInited { static constexpr ::std::uintptr_t rva = 0xD870C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBadgeInited"; using Fn = Fn_IsBadgeInited; };
    ::System::Boolean IsBadgeInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_ISBADGEINITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_ISBADGEINITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBadgeAlreadyUnlocked = ::System::Boolean (*)(void*, ::RPG::Client::AetherDivideGymDataItem*, const ::MethodInfo*);
    struct Hook_IsBadgeAlreadyUnlocked { static constexpr ::std::uintptr_t rva = 0xD870CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBadgeAlreadyUnlocked"; using Fn = Fn_IsBadgeAlreadyUnlocked; };
    ::System::Boolean IsBadgeAlreadyUnlocked(::RPG::Client::AetherDivideGymDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_ISBADGEALREADYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AetherDivideGymDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_ISBADGEALREADYUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBadgeUnlock = ::System::Boolean (*)(void*, ::RPG::Client::AetherDivideGymDataItem*, const ::MethodInfo*);
    struct Hook_IsBadgeUnlock { static constexpr ::std::uintptr_t rva = 0xD870D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBadgeUnlock"; using Fn = Fn_IsBadgeUnlock; };
    ::System::Boolean IsBadgeUnlock(::RPG::Client::AetherDivideGymDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_ISBADGEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AetherDivideGymDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_ISBADGEUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAllGyms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllGyms { static constexpr ::std::uintptr_t rva = 0xD86FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllGyms"; using Fn = Fn_m_InitAllGyms; };
    ::System::Void m_InitAllGyms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_INITALLGYMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_INITALLGYMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllBadgeGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllBadgeGot { static constexpr ::std::uintptr_t rva = 0xD871030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllBadgeGot"; using Fn = Fn_m_IsAllBadgeGot; };
    ::System::Boolean m_IsAllBadgeGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_ISALLBADGEGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_ISALLBADGEGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurGymID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGymID { static constexpr ::std::uintptr_t rva = 0xD871090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGymID"; using Fn = Fn_get_CurGymID; };
    ::System::UInt32 get_CurGymID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_GET_CURGYMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_GET_CURGYMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurGymID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurGymID { static constexpr ::std::uintptr_t rva = 0xD8710A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurGymID"; using Fn = Fn_set_CurGymID; };
    ::System::Void set_CurGymID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_SET_CURGYMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_SET_CURGYMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurGymDataItem = ::RPG::Client::AetherDivideGymDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGymDataItem { static constexpr ::std::uintptr_t rva = 0xD8710B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGymDataItem"; using Fn = Fn_get_CurGymDataItem; };
    ::RPG::Client::AetherDivideGymDataItem* get_CurGymDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_GET_CURGYMDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideGymDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_GET_CURGYMDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_GetChampionKey = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GetChampionKey { static constexpr ::std::uintptr_t rva = 0xD8706B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GetChampionKey"; using Fn = Fn_get_u_GetChampionKey; };
    ::System::UInt32 get_u_GetChampionKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATA_GET_GETCHAMPIONKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATA_GET_GETCHAMPIONKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideGymData) == 0x28, "AetherDivideGymData size mismatch");
static_assert(offsetof(AetherDivideGymData, m_OwnedBadges) == 0x10, "AetherDivideGymData.m_OwnedBadges offset mismatch");
static_assert(offsetof(AetherDivideGymData, m_GymDataItems) == 0x18, "AetherDivideGymData.m_GymDataItems offset mismatch");
static_assert(offsetof(AetherDivideGymData, m_CurGymID_k_u_BackingField) == 0x20, "AetherDivideGymData.m_CurGymID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
