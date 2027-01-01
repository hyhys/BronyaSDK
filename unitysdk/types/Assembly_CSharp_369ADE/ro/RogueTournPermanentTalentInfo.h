#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF42F1A0)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF42F380)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF42FC60)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF436DE0)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GETALLTALENTIDS_OFFSET UNITYSDK_OFFSET(0xF439B70)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SETTALENTSEEN_OFFSET UNITYSDK_OFFSET(0xF439D60)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SETALLTALENTSSEEN_OFFSET UNITYSDK_OFFSET(0xF4322E0)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF439EC0)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xF439F80)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GETALLTALENTDATA_OFFSET UNITYSDK_OFFSET(0xF43A050)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GETTALENTDATAITEM_OFFSET UNITYSDK_OFFSET(0xF4397E0)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_UPDATEAVAILABLETALENTINFO_OFFSET UNITYSDK_OFFSET(0xF439940)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF43A280)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SET_TALENTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF43A290)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTCOINITEMID_OFFSET UNITYSDK_OFFSET(0xF43A2A0)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTCOINITEMDATA_OFFSET UNITYSDK_OFFSET(0xF43A390)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTCOINICONPATH_OFFSET UNITYSDK_OFFSET(0xF43A420)

namespace RPG::Client {
namespace offsets {
struct RogueTournPermanentTalentInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71001u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvailableTalentIDs = 0x10u;
    static constexpr ::std::size_t kField_m_TalentDataItems_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF42F1A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF42F380u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF42FC60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF436DE0u;
    static constexpr ::std::uintptr_t kRva_GetAllTalentIDs = 0xF439B70u;
    static constexpr ::std::uintptr_t kRva_SetTalentSeen = 0xF439D60u;
    static constexpr ::std::uintptr_t kRva_SetAllTalentsSeen = 0xF4322E0u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF439EC0u;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xF439F80u;
    static constexpr ::std::uintptr_t kRva_GetAllTalentData = 0xF43A050u;
    static constexpr ::std::uintptr_t kRva_m_GetTalentDataItem = 0xF4397E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAvailableTalentInfo = 0xF439940u;
    static constexpr ::std::uintptr_t kRva_get_TalentDataItems = 0xF43A280u;
    static constexpr ::std::uintptr_t kRva_set_TalentDataItems = 0xF43A290u;
    static constexpr ::std::uintptr_t kRva_get_u_TalentCoinItemID = 0xF43A2A0u;
    static constexpr ::std::uintptr_t kRva_get_u_TalentCoinItemData = 0xF43A390u;
    static constexpr ::std::uintptr_t kRva_get_TalentCoinIconPath = 0xF43A420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPermanentTalentInfo_TypeDefinitionIndex = 71001u;
#pragma pack(push, 1)
class RogueTournPermanentTalentInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournPermanentTalentInfo__u_u_c;
    ::Il2CppList<::System::UInt32>* m_AvailableTalentIDs; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTalentDataItem*>* m_TalentDataItems_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF42F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF42F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF42FC60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MDLPIFCHFPJ*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF436DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MDLPIFCHFPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDLPIFCHFPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTalentIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTalentIDs { static constexpr ::std::uintptr_t rva = 0xF439B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTalentIDs"; using Fn = Fn_GetAllTalentIDs; };
    ::Il2CppList<::System::UInt32>* GetAllTalentIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GETALLTALENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GETALLTALENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTalentSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTalentSeen { static constexpr ::std::uintptr_t rva = 0xF439D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTalentSeen"; using Fn = Fn_SetTalentSeen; };
    ::System::Void SetTalentSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SETTALENTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SETTALENTSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAllTalentsSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAllTalentsSeen { static constexpr ::std::uintptr_t rva = 0xF4322E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllTalentsSeen"; using Fn = Fn_SetAllTalentsSeen; };
    ::System::Void SetAllTalentsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SETALLTALENTSSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SETALLTALENTSSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF439EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xF439F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTalentData = ::Il2CppList<::RPG::Client::RogueTalentDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTalentData { static constexpr ::std::uintptr_t rva = 0xF43A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTalentData"; using Fn = Fn_GetAllTalentData; };
    ::Il2CppList<::RPG::Client::RogueTalentDataItem*>* GetAllTalentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GETALLTALENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTalentDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GETALLTALENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTalentDataItem = ::RPG::Client::RogueTalentDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTalentDataItem { static constexpr ::std::uintptr_t rva = 0xF4397E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTalentDataItem"; using Fn = Fn_m_GetTalentDataItem; };
    ::RPG::Client::RogueTalentDataItem* m_GetTalentDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GETTALENTDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTalentDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GETTALENTDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAvailableTalentInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAvailableTalentInfo { static constexpr ::std::uintptr_t rva = 0xF439940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAvailableTalentInfo"; using Fn = Fn_m_UpdateAvailableTalentInfo; };
    ::System::Void m_UpdateAvailableTalentInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_UPDATEAVAILABLETALENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_UPDATEAVAILABLETALENTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentDataItems = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTalentDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentDataItems { static constexpr ::std::uintptr_t rva = 0xF43A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentDataItems"; using Fn = Fn_get_TalentDataItems; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTalentDataItem*>* get_TalentDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTalentDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentDataItems = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTalentDataItem*>*, const ::MethodInfo*);
    struct Hook_set_TalentDataItems { static constexpr ::std::uintptr_t rva = 0xF43A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentDataItems"; using Fn = Fn_set_TalentDataItems; };
    ::System::Void set_TalentDataItems(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTalentDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SET_TALENTDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTalentDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_SET_TALENTDATAITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_TalentCoinItemID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_u_TalentCoinItemID { static constexpr ::std::uintptr_t rva = 0xF43A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TalentCoinItemID"; using Fn = Fn_get_u_TalentCoinItemID; };
    static ::System::UInt32 get_u_TalentCoinItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTCOINITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTCOINITEMID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_TalentCoinItemData = ::RPG::Client::ItemData* (*)(const ::MethodInfo*);
    struct Hook_get_u_TalentCoinItemData { static constexpr ::std::uintptr_t rva = 0xF43A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TalentCoinItemData"; using Fn = Fn_get_u_TalentCoinItemData; };
    static ::RPG::Client::ItemData* get_u_TalentCoinItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTCOINITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTCOINITEMDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TalentCoinIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_TalentCoinIconPath { static constexpr ::std::uintptr_t rva = 0xF43A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentCoinIconPath"; using Fn = Fn_get_TalentCoinIconPath; };
    static ::System::String* get_TalentCoinIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTCOINICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_GET_TALENTCOINICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPermanentTalentInfo) == 0x20, "RogueTournPermanentTalentInfo size mismatch");
static_assert(offsetof(RogueTournPermanentTalentInfo, m_AvailableTalentIDs) == 0x10, "RogueTournPermanentTalentInfo.m_AvailableTalentIDs offset mismatch");
static_assert(offsetof(RogueTournPermanentTalentInfo, m_TalentDataItems_k_u_BackingField) == 0x18, "RogueTournPermanentTalentInfo.m_TalentDataItems_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
