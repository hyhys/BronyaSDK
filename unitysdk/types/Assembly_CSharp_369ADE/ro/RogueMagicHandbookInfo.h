#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF393070)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF393150)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF393240)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SYNCSCEPTERS_OFFSET UNITYSDK_OFFSET(0xF393820)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SYNCUNITS_OFFSET UNITYSDK_OFFSET(0xF393EA0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETSCEPTERDATA_OFFSET UNITYSDK_OFFSET(0xF393C80)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETMAGICUNITDATA_OFFSET UNITYSDK_OFFSET(0xF3942E0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_ISSCEPTERLOCKED_OFFSET UNITYSDK_OFFSET(0xF394500)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_ISMAGICUNITLOCKED_OFFSET UNITYSDK_OFFSET(0xF394570)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETSCEPTERQUESTS_OFFSET UNITYSDK_OFFSET(0xF38AE90)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETMAGICUNITQUESTS_OFFSET UNITYSDK_OFFSET(0xF38AEE0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETQUESTSFROMCONSTARRAY_OFFSET UNITYSDK_OFFSET(0xF3945E0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_REFRESHSCEPTERUNLOCKEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF393D70)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_REFRESHUNITUNLOCKEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF3943D0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_SCEPTERDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF3948D0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_SCEPTERDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF3948E0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_MAGICUNITDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF3948F0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_MAGICUNITDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF394900)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDSCEPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xF394910)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_UNLOCKEDSCEPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xF394920)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_ALLSCEPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xF394930)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDMAGICUNITCOUNT_OFFSET UNITYSDK_OFFSET(0xF394980)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_UNLOCKEDMAGICUNITCOUNT_OFFSET UNITYSDK_OFFSET(0xF394990)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_ALLMAGICUNITCOUNT_OFFSET UNITYSDK_OFFSET(0xF3949A0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF3949F0)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_ALLITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF394A40)
#define RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDITEMPERCENTFLOORED_OFFSET UNITYSDK_OFFSET(0xF394B10)

namespace RPG::Client {
namespace offsets {
struct RogueMagicHandbookInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70547u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScepterDataItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MagicUnitDataItems_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockedMagicUnitCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockedScepterCount_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF393070u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF393150u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Init = 0xF393240u;
    static constexpr ::std::uintptr_t kRva_SyncScepters = 0xF393820u;
    static constexpr ::std::uintptr_t kRva_SyncUnits = 0xF393EA0u;
    static constexpr ::std::uintptr_t kRva_GetScepterData = 0xF393C80u;
    static constexpr ::std::uintptr_t kRva_GetMagicUnitData = 0xF3942E0u;
    static constexpr ::std::uintptr_t kRva_IsScepterLocked = 0xF394500u;
    static constexpr ::std::uintptr_t kRva_IsMagicUnitLocked = 0xF394570u;
    static constexpr ::std::uintptr_t kRva_GetScepterQuests = 0xF38AE90u;
    static constexpr ::std::uintptr_t kRva_GetMagicUnitQuests = 0xF38AEE0u;
    static constexpr ::std::uintptr_t kRva_m_GetQuestsFromConstArray = 0xF3945E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshScepterUnlockedCount = 0xF393D70u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUnitUnlockedCount = 0xF3943D0u;
    static constexpr ::std::uintptr_t kRva_get_ScepterDataItems = 0xF3948D0u;
    static constexpr ::std::uintptr_t kRva_set_ScepterDataItems = 0xF3948E0u;
    static constexpr ::std::uintptr_t kRva_get_MagicUnitDataItems = 0xF3948F0u;
    static constexpr ::std::uintptr_t kRva_set_MagicUnitDataItems = 0xF394900u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedScepterCount = 0xF394910u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedScepterCount = 0xF394920u;
    static constexpr ::std::uintptr_t kRva_get_AllScepterCount = 0xF394930u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedMagicUnitCount = 0xF394980u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedMagicUnitCount = 0xF394990u;
    static constexpr ::std::uintptr_t kRva_get_AllMagicUnitCount = 0xF3949A0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedItemCount = 0xF3949F0u;
    static constexpr ::std::uintptr_t kRva_get_AllItemCount = 0xF394A40u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedItemPercentFloored = 0xF394B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicHandbookInfo_TypeDefinitionIndex = 70547u;
#pragma pack(push, 1)
class RogueMagicHandbookInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookScepterDataItem*>* m_ScepterDataItems_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookMagicUnitDataItem*>* m_MagicUnitDataItems_k_u_BackingField; // 0x18
    ::System::UInt32 m_UnlockedMagicUnitCount_k_u_BackingField; // 0x20
    ::System::UInt32 m_UnlockedScepterCount_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF393070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF393150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF393240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncScepters = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncScepters { static constexpr ::std::uintptr_t rva = 0xF393820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncScepters"; using Fn = Fn_SyncScepters; };
    ::System::Void SyncScepters(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SYNCSCEPTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SYNCSCEPTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUnits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUnits { static constexpr ::std::uintptr_t rva = 0xF393EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnits"; using Fn = Fn_SyncUnits; };
    ::System::Void SyncUnits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SYNCUNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SYNCUNITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScepterData = ::RPG::Client::RogueMagicHandbookScepterDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScepterData { static constexpr ::std::uintptr_t rva = 0xF393C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScepterData"; using Fn = Fn_GetScepterData; };
    ::RPG::Client::RogueMagicHandbookScepterDataItem* GetScepterData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETSCEPTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicHandbookScepterDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETSCEPTERDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMagicUnitData = ::RPG::Client::RogueMagicHandbookMagicUnitDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMagicUnitData { static constexpr ::std::uintptr_t rva = 0xF3942E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMagicUnitData"; using Fn = Fn_GetMagicUnitData; };
    ::RPG::Client::RogueMagicHandbookMagicUnitDataItem* GetMagicUnitData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETMAGICUNITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicHandbookMagicUnitDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETMAGICUNITDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsScepterLocked = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsScepterLocked { static constexpr ::std::uintptr_t rva = 0xF394500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsScepterLocked"; using Fn = Fn_IsScepterLocked; };
    ::System::Boolean IsScepterLocked(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_ISSCEPTERLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_ISSCEPTERLOCKED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsMagicUnitLocked = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMagicUnitLocked { static constexpr ::std::uintptr_t rva = 0xF394570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMagicUnitLocked"; using Fn = Fn_IsMagicUnitLocked; };
    ::System::Boolean IsMagicUnitLocked(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_ISMAGICUNITLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_ISMAGICUNITLOCKED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetScepterQuests = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetScepterQuests { static constexpr ::std::uintptr_t rva = 0xF38AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScepterQuests"; using Fn = Fn_GetScepterQuests; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetScepterQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETSCEPTERQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETSCEPTERQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMagicUnitQuests = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMagicUnitQuests { static constexpr ::std::uintptr_t rva = 0xF38AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMagicUnitQuests"; using Fn = Fn_GetMagicUnitQuests; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetMagicUnitQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETMAGICUNITQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETMAGICUNITQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetQuestsFromConstArray = ::Il2CppList<::RPG::Client::QuestData*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetQuestsFromConstArray { static constexpr ::std::uintptr_t rva = 0xF3945E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetQuestsFromConstArray"; using Fn = Fn_m_GetQuestsFromConstArray; };
    static ::Il2CppList<::RPG::Client::QuestData*>* m_GetQuestsFromConstArray(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETQUESTSFROMCONSTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GETQUESTSFROMCONSTARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RefreshScepterUnlockedCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshScepterUnlockedCount { static constexpr ::std::uintptr_t rva = 0xF393D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshScepterUnlockedCount"; using Fn = Fn_m_RefreshScepterUnlockedCount; };
    ::System::Void m_RefreshScepterUnlockedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_REFRESHSCEPTERUNLOCKEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_REFRESHSCEPTERUNLOCKEDCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshUnitUnlockedCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshUnitUnlockedCount { static constexpr ::std::uintptr_t rva = 0xF3943D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUnitUnlockedCount"; using Fn = Fn_m_RefreshUnitUnlockedCount; };
    ::System::Void m_RefreshUnitUnlockedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_REFRESHUNITUNLOCKEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_REFRESHUNITUNLOCKEDCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScepterDataItems = ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookScepterDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterDataItems { static constexpr ::std::uintptr_t rva = 0xF3948D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterDataItems"; using Fn = Fn_get_ScepterDataItems; };
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookScepterDataItem*>* get_ScepterDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_SCEPTERDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookScepterDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_SCEPTERDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScepterDataItems = ::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookScepterDataItem*>*, const ::MethodInfo*);
    struct Hook_set_ScepterDataItems { static constexpr ::std::uintptr_t rva = 0xF3948E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScepterDataItems"; using Fn = Fn_set_ScepterDataItems; };
    ::System::Void set_ScepterDataItems(::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookScepterDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_SCEPTERDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookScepterDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_SCEPTERDATAITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MagicUnitDataItems = ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MagicUnitDataItems { static constexpr ::std::uintptr_t rva = 0xF3948F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MagicUnitDataItems"; using Fn = Fn_get_MagicUnitDataItems; };
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookMagicUnitDataItem*>* get_MagicUnitDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_MAGICUNITDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_MAGICUNITDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MagicUnitDataItems = ::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookMagicUnitDataItem*>*, const ::MethodInfo*);
    struct Hook_set_MagicUnitDataItems { static constexpr ::std::uintptr_t rva = 0xF394900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MagicUnitDataItems"; using Fn = Fn_set_MagicUnitDataItems; };
    ::System::Void set_MagicUnitDataItems(::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookMagicUnitDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_MAGICUNITDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicHandbookMagicUnitDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_MAGICUNITDATAITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedScepterCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedScepterCount { static constexpr ::std::uintptr_t rva = 0xF394910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedScepterCount"; using Fn = Fn_get_UnlockedScepterCount; };
    ::System::UInt32 get_UnlockedScepterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDSCEPTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDSCEPTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedScepterCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockedScepterCount { static constexpr ::std::uintptr_t rva = 0xF394920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedScepterCount"; using Fn = Fn_set_UnlockedScepterCount; };
    ::System::Void set_UnlockedScepterCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_UNLOCKEDSCEPTERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_UNLOCKEDSCEPTERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllScepterCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllScepterCount { static constexpr ::std::uintptr_t rva = 0xF394930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllScepterCount"; using Fn = Fn_get_AllScepterCount; };
    ::System::UInt32 get_AllScepterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_ALLSCEPTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_ALLSCEPTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedMagicUnitCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedMagicUnitCount { static constexpr ::std::uintptr_t rva = 0xF394980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedMagicUnitCount"; using Fn = Fn_get_UnlockedMagicUnitCount; };
    ::System::UInt32 get_UnlockedMagicUnitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDMAGICUNITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDMAGICUNITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedMagicUnitCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockedMagicUnitCount { static constexpr ::std::uintptr_t rva = 0xF394990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedMagicUnitCount"; using Fn = Fn_set_UnlockedMagicUnitCount; };
    ::System::Void set_UnlockedMagicUnitCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_UNLOCKEDMAGICUNITCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_SET_UNLOCKEDMAGICUNITCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllMagicUnitCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMagicUnitCount { static constexpr ::std::uintptr_t rva = 0xF3949A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMagicUnitCount"; using Fn = Fn_get_AllMagicUnitCount; };
    ::System::UInt32 get_AllMagicUnitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_ALLMAGICUNITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_ALLMAGICUNITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedItemCount { static constexpr ::std::uintptr_t rva = 0xF3949F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedItemCount"; using Fn = Fn_get_UnlockedItemCount; };
    ::System::UInt32 get_UnlockedItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllItemCount { static constexpr ::std::uintptr_t rva = 0xF394A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllItemCount"; using Fn = Fn_get_AllItemCount; };
    ::System::UInt32 get_AllItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_ALLITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_ALLITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedItemPercentFloored = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedItemPercentFloored { static constexpr ::std::uintptr_t rva = 0xF394B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedItemPercentFloored"; using Fn = Fn_get_UnlockedItemPercentFloored; };
    ::System::UInt32 get_UnlockedItemPercentFloored(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDITEMPERCENTFLOORED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICHANDBOOKINFO_GET_UNLOCKEDITEMPERCENTFLOORED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicHandbookInfo) == 0x28, "RogueMagicHandbookInfo size mismatch");
static_assert(offsetof(RogueMagicHandbookInfo, m_ScepterDataItems_k_u_BackingField) == 0x10, "RogueMagicHandbookInfo.m_ScepterDataItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicHandbookInfo, m_MagicUnitDataItems_k_u_BackingField) == 0x18, "RogueMagicHandbookInfo.m_MagicUnitDataItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicHandbookInfo, m_UnlockedMagicUnitCount_k_u_BackingField) == 0x20, "RogueMagicHandbookInfo.m_UnlockedMagicUnitCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicHandbookInfo, m_UnlockedScepterCount_k_u_BackingField) == 0x24, "RogueMagicHandbookInfo.m_UnlockedScepterCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
