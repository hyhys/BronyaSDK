#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEBUFFTRAITINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1E1860)
#define RPG_CLIENT_FATEBUFFTRAITINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE1E1870)
#define RPG_CLIENT_FATEBUFFTRAITINFO_SYNCBUFFSLOT_OFFSET UNITYSDK_OFFSET(0xE1E25C0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_SYNCBUFFUPDATE_OFFSET UNITYSDK_OFFSET(0xE1E2610)
#define RPG_CLIENT_FATEBUFFTRAITINFO_SYNCBUFFAMPLIFICATIONUPDATE_OFFSET UNITYSDK_OFFSET(0xE1E2B20)
#define RPG_CLIENT_FATEBUFFTRAITINFO_SYNCMODIFIEDTRAITLIST_OFFSET UNITYSDK_OFFSET(0xE1E32E0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_SYNCTRAITUPDATE_OFFSET UNITYSDK_OFFSET(0xE1E34B0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_SYNCTRAITBUFFUPDATE_OFFSET UNITYSDK_OFFSET(0xE1E3A30)
#define RPG_CLIENT_FATEBUFFTRAITINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1E3FA0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GETBUFFDATA_OFFSET UNITYSDK_OFFSET(0xE1E4130)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GETTRAITDATA_OFFSET UNITYSDK_OFFSET(0xE1DC8F0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GETACTIVETRAITS_OFFSET UNITYSDK_OFFSET(0xE1E42F0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_COUNTUNLOCKEDSLOTS_OFFSET UNITYSDK_OFFSET(0xE1E44F0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GETEQUIPPEDBUFFSLOTS_OFFSET UNITYSDK_OFFSET(0xE1E4650)
#define RPG_CLIENT_FATEBUFFTRAITINFO_CLEARPREFSSEENUNLOCKBUFFSLOT_OFFSET UNITYSDK_OFFSET(0xE1E4850)
#define RPG_CLIENT_FATEBUFFTRAITINFO_CHECKISBUFFSLOTUNLOCKSEEN_OFFSET UNITYSDK_OFFSET(0xE1E4950)
#define RPG_CLIENT_FATEBUFFTRAITINFO_SETBUFFSLOTUNLOCKSEEN_OFFSET UNITYSDK_OFFSET(0xE1E4A60)
#define RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHBUFFSLOT_OFFSET UNITYSDK_OFFSET(0xE1E4C10)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GENERATEBUFFSLOT_OFFSET UNITYSDK_OFFSET(0xE1E4C60)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GENERATETRAITDATALIST_OFFSET UNITYSDK_OFFSET(0xE1E50C0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHALLBUFF_OFFSET UNITYSDK_OFFSET(0xE1E1A70)
#define RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHBUFFSLOT_OFFSET_2 UNITYSDK_OFFSET(0xE1E20F0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_CLEARBUFFSLOTEQUIP_OFFSET UNITYSDK_OFFSET(0xE1E5330)
#define RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHALLTRAIT_OFFSET UNITYSDK_OFFSET(0xE1E1DC0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHTRAITSOURCEINFO_OFFSET UNITYSDK_OFFSET(0xE1E3530)
#define RPG_CLIENT_FATEBUFFTRAITINFO_CLEARALLTRAITSOURCEINFO_OFFSET UNITYSDK_OFFSET(0xE1E5430)
#define RPG_CLIENT_FATEBUFFTRAITINFO_CLEARTRAITSOURCEINFO_OFFSET UNITYSDK_OFFSET(0xE1E3950)
#define RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHALLTRAITSOURCELIST_OFFSET UNITYSDK_OFFSET(0xE1E33B0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHACTIVEDTRAITBUFF_OFFSET UNITYSDK_OFFSET(0xE1E1E30)
#define RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHBUFFAMPLIFICATION_OFFSET UNITYSDK_OFFSET(0xE1E1EC0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHMODIFIEDMAINTRAIT_OFFSET UNITYSDK_OFFSET(0xE1E1D30)
#define RPG_CLIENT_FATEBUFFTRAITINFO_UPDATEBUFFAMPLIFICATION_OFFSET UNITYSDK_OFFSET(0xE1E2B80)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GET_BUFFDATALIST_OFFSET UNITYSDK_OFFSET(0xE1DF3B0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GET_BUFFSLOTDATALIST_OFFSET UNITYSDK_OFFSET(0xE1DF050)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GET_EXTRABUFFSLOTUNLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0xE1E5500)
#define RPG_CLIENT_FATEBUFFTRAITINFO_SET_EXTRABUFFSLOTUNLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0xE1E5510)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GET_MAXBUFFSLOT_OFFSET UNITYSDK_OFFSET(0xE1E5520)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GET_TRAITDATALIST_OFFSET UNITYSDK_OFFSET(0xE1E4250)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GET_ACTIVATEDTRAITBUFFIDLIST_OFFSET UNITYSDK_OFFSET(0xE1E3EF0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GET_BUFFAMPLIFICATIONDICT_OFFSET UNITYSDK_OFFSET(0xE1DDDC0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GET_MODIFIEDMAINTRAITIDLIST_OFFSET UNITYSDK_OFFSET(0xE1DCE50)
#define RPG_CLIENT_FATEBUFFTRAITINFO_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE1E5630)
#define RPG_CLIENT_FATEBUFFTRAITINFO_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE1E5640)

namespace RPG::Client {
namespace offsets {
struct FateBuffTraitInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66632u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitDataList = 0x10u;
    static constexpr ::std::size_t kField_m_BuffDataList = 0x18u;
    static constexpr ::std::size_t kField_m_ParamProxyFactory = 0x20u;
    static constexpr ::std::size_t kField_m_ActivatedTraitBuffIDList = 0x28u;
    static constexpr ::std::size_t kField_m_BuffAmplificationDict = 0x30u;
    static constexpr ::std::size_t kField_m_ModifiedMainTraitIDList = 0x38u;
    static constexpr ::std::size_t kField_m_BuffSlotDataList = 0x40u;
    static constexpr ::std::size_t kField_m_ExtraBuffSlotUnlockCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MaxBuffSlot = 0x4Cu;
    static constexpr ::std::size_t kField_m_Difficulty_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1E1860u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1E1870u;
    static constexpr ::std::uintptr_t kRva_SyncBuffSlot = 0xE1E25C0u;
    static constexpr ::std::uintptr_t kRva_SyncBuffUpdate = 0xE1E2610u;
    static constexpr ::std::uintptr_t kRva_SyncBuffAmplificationUpdate = 0xE1E2B20u;
    static constexpr ::std::uintptr_t kRva_SyncModifiedTraitList = 0xE1E32E0u;
    static constexpr ::std::uintptr_t kRva_SyncTraitUpdate = 0xE1E34B0u;
    static constexpr ::std::uintptr_t kRva_SyncTraitBuffUpdate = 0xE1E3A30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1E3FA0u;
    static constexpr ::std::uintptr_t kRva_GetBuffData = 0xE1E4130u;
    static constexpr ::std::uintptr_t kRva_GetTraitData = 0xE1DC8F0u;
    static constexpr ::std::uintptr_t kRva_GetActiveTraits = 0xE1E42F0u;
    static constexpr ::std::uintptr_t kRva_CountUnlockedSlots = 0xE1E44F0u;
    static constexpr ::std::uintptr_t kRva_GetEquippedBuffSlots = 0xE1E4650u;
    static constexpr ::std::uintptr_t kRva_ClearPrefsSeenUnlockBuffSlot = 0xE1E4850u;
    static constexpr ::std::uintptr_t kRva_CheckIsBuffSlotUnlockSeen = 0xE1E4950u;
    static constexpr ::std::uintptr_t kRva_SetBuffSlotUnlockSeen = 0xE1E4A60u;
    static constexpr ::std::uintptr_t kRva_RefreshBuffSlot = 0xE1E4C10u;
    static constexpr ::std::uintptr_t kRva_m_GenerateBuffSlot = 0xE1E4C60u;
    static constexpr ::std::uintptr_t kRva_m_GenerateTraitDataList = 0xE1E50C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAllBuff = 0xE1E1A70u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuffSlot = 0xE1E20F0u;
    static constexpr ::std::uintptr_t kRva_m_ClearBuffSlotEquip = 0xE1E5330u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAllTrait = 0xE1E1DC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTraitSourceInfo = 0xE1E3530u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllTraitSourceInfo = 0xE1E5430u;
    static constexpr ::std::uintptr_t kRva_m_ClearTraitSourceInfo = 0xE1E3950u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAllTraitSourceList = 0xE1E33B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshActivedTraitBuff = 0xE1E1E30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuffAmplification = 0xE1E1EC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshModifiedMainTrait = 0xE1E1D30u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBuffAmplification = 0xE1E2B80u;
    static constexpr ::std::uintptr_t kRva_get_BuffDataList = 0xE1DF3B0u;
    static constexpr ::std::uintptr_t kRva_get_BuffSlotDataList = 0xE1DF050u;
    static constexpr ::std::uintptr_t kRva_get_ExtraBuffSlotUnlockCount = 0xE1E5500u;
    static constexpr ::std::uintptr_t kRva_set_ExtraBuffSlotUnlockCount = 0xE1E5510u;
    static constexpr ::std::uintptr_t kRva_get_MaxBuffSlot = 0xE1E5520u;
    static constexpr ::std::uintptr_t kRva_get_TraitDataList = 0xE1E4250u;
    static constexpr ::std::uintptr_t kRva_get_ActivatedTraitBuffIDList = 0xE1E3EF0u;
    static constexpr ::std::uintptr_t kRva_get_BuffAmplificationDict = 0xE1DDDC0u;
    static constexpr ::std::uintptr_t kRva_get_ModifiedMainTraitIDList = 0xE1DCE50u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xE1E5630u;
    static constexpr ::std::uintptr_t kRva_set_Difficulty = 0xE1E5640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBuffTraitInfo_TypeDefinitionIndex = 66632u;
#pragma pack(push, 1)
class FateBuffTraitInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FateBuffTraitInfo__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::FateBuffTraitInfo__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::FateBuffTraitInfo__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass3_1 = ::RPG::Client::FateBuffTraitInfo__u_u_c_u_DisplayClass3_1;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::FateBuffTraitInfo__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::FateBuffTraitInfo__u_u_c_u_DisplayClass9_0;
    ::Il2CppList<::RPG::Client::FateTraitData*>* m_TraitDataList; // 0x10
    ::Il2CppList<::RPG::Client::FateBuffData*>* m_BuffDataList; // 0x18
    ::OMGHALDIJHL* m_ParamProxyFactory; // 0x20
    ::Il2CppList<::System::UInt32>* m_ActivatedTraitBuffIDList; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_BuffAmplificationDict; // 0x30
    ::Il2CppList<::System::UInt32>* m_ModifiedMainTraitIDList; // 0x38
    ::Il2CppList<::RPG::Client::FateBuffSlotData*>* m_BuffSlotDataList; // 0x40
    ::System::UInt32 m_ExtraBuffSlotUnlockCount_k_u_BackingField; // 0x48
    ::System::UInt32 m_MaxBuffSlot; // 0x4C
    ::System::UInt32 m_Difficulty_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMGHALDIJHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1E1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMGHALDIJHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMGHALDIJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NBBHDPCPHNN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1E1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NBBHDPCPHNN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBBHDPCPHNN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncBuffSlot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncBuffSlot { static constexpr ::std::uintptr_t rva = 0xE1E25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBuffSlot"; using Fn = Fn_SyncBuffSlot; };
    ::System::Void SyncBuffSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_SYNCBUFFSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_SYNCBUFFSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBuffUpdate = ::System::Void (*)(void*, ::LMOPAFOIJNF*, const ::MethodInfo*);
    struct Hook_SyncBuffUpdate { static constexpr ::std::uintptr_t rva = 0xE1E2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBuffUpdate"; using Fn = Fn_SyncBuffUpdate; };
    ::System::Void SyncBuffUpdate(::LMOPAFOIJNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_SYNCBUFFUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMOPAFOIJNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_SYNCBUFFUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBuffAmplificationUpdate = ::System::Void (*)(void*, ::BDJEGABKNHN*, const ::MethodInfo*);
    struct Hook_SyncBuffAmplificationUpdate { static constexpr ::std::uintptr_t rva = 0xE1E2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBuffAmplificationUpdate"; using Fn = Fn_SyncBuffAmplificationUpdate; };
    ::System::Void SyncBuffAmplificationUpdate(::BDJEGABKNHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_SYNCBUFFAMPLIFICATIONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDJEGABKNHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_SYNCBUFFAMPLIFICATIONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncModifiedTraitList = ::System::Void (*)(void*, ::PANAGPMIIIH*, const ::MethodInfo*);
    struct Hook_SyncModifiedTraitList { static constexpr ::std::uintptr_t rva = 0xE1E32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncModifiedTraitList"; using Fn = Fn_SyncModifiedTraitList; };
    ::System::Void SyncModifiedTraitList(::PANAGPMIIIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_SYNCMODIFIEDTRAITLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PANAGPMIIIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_SYNCMODIFIEDTRAITLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTraitUpdate = ::System::Void (*)(void*, ::KAJLLLAAKOG*, const ::MethodInfo*);
    struct Hook_SyncTraitUpdate { static constexpr ::std::uintptr_t rva = 0xE1E34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTraitUpdate"; using Fn = Fn_SyncTraitUpdate; };
    ::System::Void SyncTraitUpdate(::KAJLLLAAKOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_SYNCTRAITUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAJLLLAAKOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_SYNCTRAITUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTraitBuffUpdate = ::System::Void (*)(void*, ::AHOMAAHPCIG*, const ::MethodInfo*);
    struct Hook_SyncTraitBuffUpdate { static constexpr ::std::uintptr_t rva = 0xE1E3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTraitBuffUpdate"; using Fn = Fn_SyncTraitBuffUpdate; };
    ::System::Void SyncTraitBuffUpdate(::AHOMAAHPCIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_SYNCTRAITBUFFUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHOMAAHPCIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_SYNCTRAITBUFFUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1E3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBuffData = ::RPG::Client::FateBuffData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBuffData { static constexpr ::std::uintptr_t rva = 0xE1E4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffData"; using Fn = Fn_GetBuffData; };
    ::RPG::Client::FateBuffData* GetBuffData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GETBUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GETBUFFDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitData = ::RPG::Client::FateTraitData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitData { static constexpr ::std::uintptr_t rva = 0xE1DC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitData"; using Fn = Fn_GetTraitData; };
    ::RPG::Client::FateTraitData* GetTraitData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GETTRAITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GETTRAITDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveTraits = ::Il2CppList<::RPG::Client::FateTraitData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveTraits { static constexpr ::std::uintptr_t rva = 0xE1E42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveTraits"; using Fn = Fn_GetActiveTraits; };
    ::Il2CppList<::RPG::Client::FateTraitData*>* GetActiveTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GETACTIVETRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateTraitData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GETACTIVETRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CountUnlockedSlots = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CountUnlockedSlots { static constexpr ::std::uintptr_t rva = 0xE1E44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountUnlockedSlots"; using Fn = Fn_CountUnlockedSlots; };
    ::System::UInt32 CountUnlockedSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_COUNTUNLOCKEDSLOTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_COUNTUNLOCKEDSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquippedBuffSlots = ::Il2CppList<::RPG::Client::FateBuffSlotData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquippedBuffSlots { static constexpr ::std::uintptr_t rva = 0xE1E4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquippedBuffSlots"; using Fn = Fn_GetEquippedBuffSlots; };
    ::Il2CppList<::RPG::Client::FateBuffSlotData*>* GetEquippedBuffSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GETEQUIPPEDBUFFSLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateBuffSlotData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GETEQUIPPEDBUFFSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPrefsSeenUnlockBuffSlot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPrefsSeenUnlockBuffSlot { static constexpr ::std::uintptr_t rva = 0xE1E4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPrefsSeenUnlockBuffSlot"; using Fn = Fn_ClearPrefsSeenUnlockBuffSlot; };
    ::System::Void ClearPrefsSeenUnlockBuffSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_CLEARPREFSSEENUNLOCKBUFFSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_CLEARPREFSSEENUNLOCKBUFFSLOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsBuffSlotUnlockSeen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsBuffSlotUnlockSeen { static constexpr ::std::uintptr_t rva = 0xE1E4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsBuffSlotUnlockSeen"; using Fn = Fn_CheckIsBuffSlotUnlockSeen; };
    ::System::Boolean CheckIsBuffSlotUnlockSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_CHECKISBUFFSLOTUNLOCKSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_CHECKISBUFFSLOTUNLOCKSEEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBuffSlotUnlockSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBuffSlotUnlockSeen { static constexpr ::std::uintptr_t rva = 0xE1E4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuffSlotUnlockSeen"; using Fn = Fn_SetBuffSlotUnlockSeen; };
    ::System::Void SetBuffSlotUnlockSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_SETBUFFSLOTUNLOCKSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_SETBUFFSLOTUNLOCKSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshBuffSlot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBuffSlot { static constexpr ::std::uintptr_t rva = 0xE1E4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBuffSlot"; using Fn = Fn_RefreshBuffSlot; };
    ::System::Void RefreshBuffSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHBUFFSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHBUFFSLOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateBuffSlot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateBuffSlot { static constexpr ::std::uintptr_t rva = 0xE1E4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateBuffSlot"; using Fn = Fn_m_GenerateBuffSlot; };
    ::System::Void m_GenerateBuffSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GENERATEBUFFSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GENERATEBUFFSLOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateTraitDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateTraitDataList { static constexpr ::std::uintptr_t rva = 0xE1E50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateTraitDataList"; using Fn = Fn_m_GenerateTraitDataList; };
    ::System::Void m_GenerateTraitDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GENERATETRAITDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GENERATETRAITDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAllBuff = ::System::Void (*)(void*, ::NBBHDPCPHNN*, const ::MethodInfo*);
    struct Hook_m_RefreshAllBuff { static constexpr ::std::uintptr_t rva = 0xE1E1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAllBuff"; using Fn = Fn_m_RefreshAllBuff; };
    ::System::Void m_RefreshAllBuff(::NBBHDPCPHNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHALLBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBBHDPCPHNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHALLBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBuffSlot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBuffSlot { static constexpr ::std::uintptr_t rva = 0xE1E20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBuffSlot"; using Fn = Fn_m_RefreshBuffSlot; };
    ::System::Void m_RefreshBuffSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHBUFFSLOT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHBUFFSLOT_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearBuffSlotEquip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearBuffSlotEquip { static constexpr ::std::uintptr_t rva = 0xE1E5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearBuffSlotEquip"; using Fn = Fn_m_ClearBuffSlotEquip; };
    ::System::Void m_ClearBuffSlotEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_CLEARBUFFSLOTEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_CLEARBUFFSLOTEQUIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAllTrait = ::System::Void (*)(void*, ::NBBHDPCPHNN*, const ::MethodInfo*);
    struct Hook_m_RefreshAllTrait { static constexpr ::std::uintptr_t rva = 0xE1E1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAllTrait"; using Fn = Fn_m_RefreshAllTrait; };
    ::System::Void m_RefreshAllTrait(::NBBHDPCPHNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHALLTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBBHDPCPHNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHALLTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTraitSourceInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshTraitSourceInfo { static constexpr ::std::uintptr_t rva = 0xE1E3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTraitSourceInfo"; using Fn = Fn_m_RefreshTraitSourceInfo; };
    ::System::Void m_RefreshTraitSourceInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHTRAITSOURCEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHTRAITSOURCEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearAllTraitSourceInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAllTraitSourceInfo { static constexpr ::std::uintptr_t rva = 0xE1E5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAllTraitSourceInfo"; using Fn = Fn_m_ClearAllTraitSourceInfo; };
    ::System::Void m_ClearAllTraitSourceInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_CLEARALLTRAITSOURCEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_CLEARALLTRAITSOURCEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearTraitSourceInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ClearTraitSourceInfo { static constexpr ::std::uintptr_t rva = 0xE1E3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearTraitSourceInfo"; using Fn = Fn_m_ClearTraitSourceInfo; };
    ::System::Void m_ClearTraitSourceInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_CLEARTRAITSOURCEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_CLEARTRAITSOURCEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshAllTraitSourceList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAllTraitSourceList { static constexpr ::std::uintptr_t rva = 0xE1E33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAllTraitSourceList"; using Fn = Fn_m_RefreshAllTraitSourceList; };
    ::System::Void m_RefreshAllTraitSourceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHALLTRAITSOURCELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHALLTRAITSOURCELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshActivedTraitBuff = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshActivedTraitBuff { static constexpr ::std::uintptr_t rva = 0xE1E1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshActivedTraitBuff"; using Fn = Fn_m_RefreshActivedTraitBuff; };
    ::System::Void m_RefreshActivedTraitBuff(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHACTIVEDTRAITBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHACTIVEDTRAITBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBuffAmplification = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshBuffAmplification { static constexpr ::std::uintptr_t rva = 0xE1E1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBuffAmplification"; using Fn = Fn_m_RefreshBuffAmplification; };
    ::System::Void m_RefreshBuffAmplification(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHBUFFAMPLIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHBUFFAMPLIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshModifiedMainTrait = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshModifiedMainTrait { static constexpr ::std::uintptr_t rva = 0xE1E1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshModifiedMainTrait"; using Fn = Fn_m_RefreshModifiedMainTrait; };
    ::System::Void m_RefreshModifiedMainTrait(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHMODIFIEDMAINTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_REFRESHMODIFIEDMAINTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateBuffAmplification = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateBuffAmplification { static constexpr ::std::uintptr_t rva = 0xE1E2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBuffAmplification"; using Fn = Fn_m_UpdateBuffAmplification; };
    ::System::Void m_UpdateBuffAmplification(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_UPDATEBUFFAMPLIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_UPDATEBUFFAMPLIFICATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BuffDataList = ::Il2CppList<::RPG::Client::FateBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDataList { static constexpr ::std::uintptr_t rva = 0xE1DF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDataList"; using Fn = Fn_get_BuffDataList; };
    ::Il2CppList<::RPG::Client::FateBuffData*>* get_BuffDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GET_BUFFDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GET_BUFFDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffSlotDataList = ::Il2CppList<::RPG::Client::FateBuffSlotData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffSlotDataList { static constexpr ::std::uintptr_t rva = 0xE1DF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffSlotDataList"; using Fn = Fn_get_BuffSlotDataList; };
    ::Il2CppList<::RPG::Client::FateBuffSlotData*>* get_BuffSlotDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GET_BUFFSLOTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateBuffSlotData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GET_BUFFSLOTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraBuffSlotUnlockCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraBuffSlotUnlockCount { static constexpr ::std::uintptr_t rva = 0xE1E5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraBuffSlotUnlockCount"; using Fn = Fn_get_ExtraBuffSlotUnlockCount; };
    ::System::UInt32 get_ExtraBuffSlotUnlockCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GET_EXTRABUFFSLOTUNLOCKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GET_EXTRABUFFSLOTUNLOCKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraBuffSlotUnlockCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExtraBuffSlotUnlockCount { static constexpr ::std::uintptr_t rva = 0xE1E5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraBuffSlotUnlockCount"; using Fn = Fn_set_ExtraBuffSlotUnlockCount; };
    ::System::Void set_ExtraBuffSlotUnlockCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_SET_EXTRABUFFSLOTUNLOCKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_SET_EXTRABUFFSLOTUNLOCKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxBuffSlot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxBuffSlot { static constexpr ::std::uintptr_t rva = 0xE1E5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxBuffSlot"; using Fn = Fn_get_MaxBuffSlot; };
    ::System::UInt32 get_MaxBuffSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GET_MAXBUFFSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GET_MAXBUFFSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitDataList = ::Il2CppList<::RPG::Client::FateTraitData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitDataList { static constexpr ::std::uintptr_t rva = 0xE1E4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitDataList"; using Fn = Fn_get_TraitDataList; };
    ::Il2CppList<::RPG::Client::FateTraitData*>* get_TraitDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GET_TRAITDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateTraitData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GET_TRAITDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivatedTraitBuffIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivatedTraitBuffIDList { static constexpr ::std::uintptr_t rva = 0xE1E3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivatedTraitBuffIDList"; using Fn = Fn_get_ActivatedTraitBuffIDList; };
    ::Il2CppList<::System::UInt32>* get_ActivatedTraitBuffIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GET_ACTIVATEDTRAITBUFFIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GET_ACTIVATEDTRAITBUFFIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffAmplificationDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffAmplificationDict { static constexpr ::std::uintptr_t rva = 0xE1DDDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffAmplificationDict"; using Fn = Fn_get_BuffAmplificationDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_BuffAmplificationDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GET_BUFFAMPLIFICATIONDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GET_BUFFAMPLIFICATIONDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifiedMainTraitIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifiedMainTraitIDList { static constexpr ::std::uintptr_t rva = 0xE1DCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifiedMainTraitIDList"; using Fn = Fn_get_ModifiedMainTraitIDList; };
    ::Il2CppList<::System::UInt32>* get_ModifiedMainTraitIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GET_MODIFIEDMAINTRAITIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GET_MODIFIEDMAINTRAITIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xE1E5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Difficulty = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Difficulty { static constexpr ::std::uintptr_t rva = 0xE1E5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Difficulty"; using Fn = Fn_set_Difficulty; };
    ::System::Void set_Difficulty(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_SET_DIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_SET_DIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBuffTraitInfo) == 0x58, "FateBuffTraitInfo size mismatch");
static_assert(offsetof(FateBuffTraitInfo, m_TraitDataList) == 0x10, "FateBuffTraitInfo.m_TraitDataList offset mismatch");
static_assert(offsetof(FateBuffTraitInfo, m_BuffDataList) == 0x18, "FateBuffTraitInfo.m_BuffDataList offset mismatch");
static_assert(offsetof(FateBuffTraitInfo, m_ParamProxyFactory) == 0x20, "FateBuffTraitInfo.m_ParamProxyFactory offset mismatch");
static_assert(offsetof(FateBuffTraitInfo, m_ActivatedTraitBuffIDList) == 0x28, "FateBuffTraitInfo.m_ActivatedTraitBuffIDList offset mismatch");
static_assert(offsetof(FateBuffTraitInfo, m_BuffAmplificationDict) == 0x30, "FateBuffTraitInfo.m_BuffAmplificationDict offset mismatch");
static_assert(offsetof(FateBuffTraitInfo, m_ModifiedMainTraitIDList) == 0x38, "FateBuffTraitInfo.m_ModifiedMainTraitIDList offset mismatch");
static_assert(offsetof(FateBuffTraitInfo, m_BuffSlotDataList) == 0x40, "FateBuffTraitInfo.m_BuffSlotDataList offset mismatch");
static_assert(offsetof(FateBuffTraitInfo, m_ExtraBuffSlotUnlockCount_k_u_BackingField) == 0x48, "FateBuffTraitInfo.m_ExtraBuffSlotUnlockCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffTraitInfo, m_MaxBuffSlot) == 0x4C, "FateBuffTraitInfo.m_MaxBuffSlot offset mismatch");
static_assert(offsetof(FateBuffTraitInfo, m_Difficulty_k_u_BackingField) == 0x50, "FateBuffTraitInfo.m_Difficulty_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
