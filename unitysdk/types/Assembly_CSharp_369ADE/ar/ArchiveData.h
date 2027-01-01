#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ar/ArchiveRedDotType.h"

#define RPG_CLIENT_ARCHIVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E2960)
#define RPG_CLIENT_ARCHIVEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD8E1D50)
#define RPG_CLIENT_ARCHIVEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD8E1FB0)
#define RPG_CLIENT_ARCHIVEDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xD8E2000)
#define RPG_CLIENT_ARCHIVEDATA_ONENTRYCLICK_OFFSET UNITYSDK_OFFSET(0xD8E2050)
#define RPG_CLIENT_ARCHIVEDATA_GETENTRYBYID_OFFSET UNITYSDK_OFFSET(0xD8E20B0)
#define RPG_CLIENT_ARCHIVEDATA_CLEARALLNEWSTATUS_OFFSET UNITYSDK_OFFSET(0xD8E2140)
#define RPG_CLIENT_ARCHIVEDATA_CLEARNEWSTATUSINENTRYLIST_OFFSET UNITYSDK_OFFSET(0xD8E2230)
#define RPG_CLIENT_ARCHIVEDATA_GETALLARCHIVEENTRIES_OFFSET UNITYSDK_OFFSET(0xD8E22D0)
#define RPG_CLIENT_ARCHIVEDATA_RESETALLENTRIESSTATE_OFFSET UNITYSDK_OFFSET(0xD8E2500)
#define RPG_CLIENT_ARCHIVEDATA_REFRESHPROGRESS_OFFSET UNITYSDK_OFFSET(0xD8E2670)
#define RPG_CLIENT_ARCHIVEDATA_ADDENTRY_OFFSET UNITYSDK_OFFSET(0xD8E2870)
#define RPG_CLIENT_ARCHIVEDATA_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD8E2920)
#define RPG_CLIENT_ARCHIVEDATA_SET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD8E2930)
#define RPG_CLIENT_ARCHIVEDATA_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xD8E2940)
#define RPG_CLIENT_ARCHIVEDATA_SET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xD8E2950)
#define RPG_CLIENT_ARCHIVEDATA_GET_ALLENTRIESLIST_OFFSET UNITYSDK_OFFSET(0xD8E2340)

namespace RPG::Client {
namespace offsets {
struct ArchiveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65003u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllEntries = 0x10u;
    static constexpr ::std::size_t kField_m_AllEntriesList = 0x18u;
    static constexpr ::std::size_t kField_m_TotalProgress_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurProgress_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_RedDotType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E2960u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD8E1D50u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD8E1FB0u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD8E2000u;
    static constexpr int kSlot_Refresh = 5;
    static constexpr ::std::uintptr_t kRva_OnEntryClick = 0xD8E2050u;
    static constexpr ::std::uintptr_t kRva_GetEntryByID = 0xD8E20B0u;
    static constexpr ::std::uintptr_t kRva_ClearAllNewStatus = 0xD8E2140u;
    static constexpr ::std::uintptr_t kRva_ClearNewStatusInEntryList = 0xD8E2230u;
    static constexpr ::std::uintptr_t kRva_GetAllArchiveEntries = 0xD8E22D0u;
    static constexpr ::std::uintptr_t kRva_m_ResetAllEntriesState = 0xD8E2500u;
    static constexpr ::std::uintptr_t kRva_m_RefreshProgress = 0xD8E2670u;
    static constexpr ::std::uintptr_t kRva_m_AddEntry = 0xD8E2870u;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xD8E2920u;
    static constexpr ::std::uintptr_t kRva_set_TotalProgress = 0xD8E2930u;
    static constexpr ::std::uintptr_t kRva_get_CurProgress = 0xD8E2940u;
    static constexpr ::std::uintptr_t kRva_set_CurProgress = 0xD8E2950u;
    static constexpr ::std::uintptr_t kRva_get_AllEntriesList = 0xD8E2340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArchiveData_TypeDefinitionIndex = 65003u;
#pragma pack(push, 1)
class ArchiveData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BaseArchiveEntry*>* m_AllEntries; // 0x10
    ::Il2CppList<::RPG::Client::BaseArchiveEntry*>* m_AllEntriesList; // 0x18
    ::System::UInt32 m_TotalProgress_k_u_BackingField; // 0x20
    ::System::UInt32 m_CurProgress_k_u_BackingField; // 0x24
    ::RPG::Client::ArchiveRedDotType m_RedDotType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ArchiveData* (*)(::RPG::Client::ArchiveType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD8E1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ArchiveData* Create(::RPG::Client::ArchiveType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ArchiveData* (*)(::RPG::Client::ArchiveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD8E1FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD8E2000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnEntryClick = ::System::Void (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*);
    struct Hook_OnEntryClick { static constexpr ::std::uintptr_t rva = 0xD8E2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEntryClick"; using Fn = Fn_OnEntryClick; };
    ::System::Void OnEntryClick(::RPG::Client::BaseArchiveEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_ONENTRYCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_ONENTRYCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEntryByID = ::RPG::Client::BaseArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntryByID { static constexpr ::std::uintptr_t rva = 0xD8E20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntryByID"; using Fn = Fn_GetEntryByID; };
    ::RPG::Client::BaseArchiveEntry* GetEntryByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_GETENTRYBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_GETENTRYBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllNewStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllNewStatus { static constexpr ::std::uintptr_t rva = 0xD8E2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllNewStatus"; using Fn = Fn_ClearAllNewStatus; };
    ::System::Void ClearAllNewStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_CLEARALLNEWSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_CLEARALLNEWSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNewStatusInEntryList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BaseArchiveEntry*>*, const ::MethodInfo*);
    struct Hook_ClearNewStatusInEntryList { static constexpr ::std::uintptr_t rva = 0xD8E2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewStatusInEntryList"; using Fn = Fn_ClearNewStatusInEntryList; };
    ::System::Void ClearNewStatusInEntryList(::Il2CppList<::RPG::Client::BaseArchiveEntry*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_CLEARNEWSTATUSINENTRYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BaseArchiveEntry*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_CLEARNEWSTATUSINENTRYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllArchiveEntries = ::Il2CppList<::RPG::Client::BaseArchiveEntry*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllArchiveEntries { static constexpr ::std::uintptr_t rva = 0xD8E22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllArchiveEntries"; using Fn = Fn_GetAllArchiveEntries; };
    ::Il2CppList<::RPG::Client::BaseArchiveEntry*>* GetAllArchiveEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_GETALLARCHIVEENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BaseArchiveEntry*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_GETALLARCHIVEENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetAllEntriesState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAllEntriesState { static constexpr ::std::uintptr_t rva = 0xD8E2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAllEntriesState"; using Fn = Fn_m_ResetAllEntriesState; };
    ::System::Void m_ResetAllEntriesState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_RESETALLENTRIESSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_RESETALLENTRIESSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshProgress { static constexpr ::std::uintptr_t rva = 0xD8E2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshProgress"; using Fn = Fn_m_RefreshProgress; };
    ::System::Void m_RefreshProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_REFRESHPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_REFRESHPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddEntry = ::System::Void (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*);
    struct Hook_m_AddEntry { static constexpr ::std::uintptr_t rva = 0xD8E2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddEntry"; using Fn = Fn_m_AddEntry; };
    ::System::Void m_AddEntry(::RPG::Client::BaseArchiveEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_ADDENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_ADDENTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD8E2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::UInt32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD8E2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalProgress"; using Fn = Fn_set_TotalProgress; };
    ::System::Void set_TotalProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_SET_TOTALPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_SET_TOTALPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurProgress { static constexpr ::std::uintptr_t rva = 0xD8E2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurProgress"; using Fn = Fn_get_CurProgress; };
    ::System::UInt32 get_CurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_GET_CURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_GET_CURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurProgress { static constexpr ::std::uintptr_t rva = 0xD8E2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurProgress"; using Fn = Fn_set_CurProgress; };
    ::System::Void set_CurProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_SET_CURPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_SET_CURPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllEntriesList = ::Il2CppList<::RPG::Client::BaseArchiveEntry*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllEntriesList { static constexpr ::std::uintptr_t rva = 0xD8E2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllEntriesList"; using Fn = Fn_get_AllEntriesList; };
    ::Il2CppList<::RPG::Client::BaseArchiveEntry*>* get_AllEntriesList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEDATA_GET_ALLENTRIESLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BaseArchiveEntry*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEDATA_GET_ALLENTRIESLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArchiveData) == 0x30, "ArchiveData size mismatch");
static_assert(offsetof(ArchiveData, m_AllEntries) == 0x10, "ArchiveData.m_AllEntries offset mismatch");
static_assert(offsetof(ArchiveData, m_AllEntriesList) == 0x18, "ArchiveData.m_AllEntriesList offset mismatch");
static_assert(offsetof(ArchiveData, m_TotalProgress_k_u_BackingField) == 0x20, "ArchiveData.m_TotalProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(ArchiveData, m_CurProgress_k_u_BackingField) == 0x24, "ArchiveData.m_CurProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(ArchiveData, m_RedDotType) == 0x28, "ArchiveData.m_RedDotType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
