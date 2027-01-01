#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E3500)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_INIT_OFFSET UNITYSDK_OFFSET(0xF3E3510)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3E3610)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCALL_OFFSET UNITYSDK_OFFSET(0xF3E3850)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xF3E39E0)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_DELETEUPDATE_OFFSET UNITYSDK_OFFSET(0xF3E3CD0)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GETARCHIVEDATA_OFFSET UNITYSDK_OFFSET(0xF3E3DA0)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GETARCHIVEDATALIST_OFFSET UNITYSDK_OFFSET(0xF3E3E50)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_HASANYARCHIVEDATA_OFFSET UNITYSDK_OFFSET(0xF3E3FF0)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GETSAVEDARCHIVEDATA_OFFSET UNITYSDK_OFFSET(0xF3E4050)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_RENAME_OFFSET UNITYSDK_OFFSET(0xF3E4160)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_CLEARNAME_OFFSET UNITYSDK_OFFSET(0xF3E42C0)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCARCHIVELIST_OFFSET UNITYSDK_OFFSET(0xF3E3910)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCARCHIVE_OFFSET UNITYSDK_OFFSET(0xF3E3B00)
#define RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GET_MAXSLOT_OFFSET UNITYSDK_OFFSET(0xF3E4850)

namespace RPG::Client {
namespace offsets {
struct RogueTournArchiveCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70637u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ArchiveDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_MaxSlot = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3E3500u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3E3510u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3E3610u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncAll = 0xF3E3850u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xF3E39E0u;
    static constexpr ::std::uintptr_t kRva_DeleteUpdate = 0xF3E3CD0u;
    static constexpr ::std::uintptr_t kRva_GetArchiveData = 0xF3E3DA0u;
    static constexpr ::std::uintptr_t kRva_GetArchiveDataList = 0xF3E3E50u;
    static constexpr ::std::uintptr_t kRva_HasAnyArchiveData = 0xF3E3FF0u;
    static constexpr ::std::uintptr_t kRva_GetSavedArchiveData = 0xF3E4050u;
    static constexpr ::std::uintptr_t kRva_Rename = 0xF3E4160u;
    static constexpr ::std::uintptr_t kRva_ClearName = 0xF3E42C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncArchiveList = 0xF3E3910u;
    static constexpr ::std::uintptr_t kRva_m_SyncArchive = 0xF3E3B00u;
    static constexpr ::std::uintptr_t kRva_get_MaxSlot = 0xF3E4850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournArchiveCollection_TypeDefinitionIndex = 70637u;
#pragma pack(push, 1)
class RogueTournArchiveCollection : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournArchiveData*>* m_ArchiveDataDict; // 0x10
    ::System::UInt32 m_MaxSlot; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3E3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3E3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3E3610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncAll = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncAll { static constexpr ::std::uintptr_t rva = 0xF3E3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAll"; using Fn = Fn_SyncAll; };
    ::System::Void SyncAll(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::MJMGOBMOPDL*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xF3E39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::MJMGOBMOPDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJMGOBMOPDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteUpdate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DeleteUpdate { static constexpr ::std::uintptr_t rva = 0xF3E3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteUpdate"; using Fn = Fn_DeleteUpdate; };
    ::System::Void DeleteUpdate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_DELETEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_DELETEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetArchiveData = ::RPG::Client::RogueTournArchiveData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetArchiveData { static constexpr ::std::uintptr_t rva = 0xF3E3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArchiveData"; using Fn = Fn_GetArchiveData; };
    ::RPG::Client::RogueTournArchiveData* GetArchiveData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GETARCHIVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournArchiveData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GETARCHIVEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetArchiveDataList = ::Il2CppList<::RPG::Client::RogueTournArchiveData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetArchiveDataList { static constexpr ::std::uintptr_t rva = 0xF3E3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArchiveDataList"; using Fn = Fn_GetArchiveDataList; };
    ::Il2CppList<::RPG::Client::RogueTournArchiveData*>* GetArchiveDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GETARCHIVEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournArchiveData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GETARCHIVEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyArchiveData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyArchiveData { static constexpr ::std::uintptr_t rva = 0xF3E3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyArchiveData"; using Fn = Fn_HasAnyArchiveData; };
    ::System::Boolean HasAnyArchiveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_HASANYARCHIVEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_HASANYARCHIVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSavedArchiveData = ::RPG::Client::RogueTournArchiveData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSavedArchiveData { static constexpr ::std::uintptr_t rva = 0xF3E4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSavedArchiveData"; using Fn = Fn_GetSavedArchiveData; };
    ::RPG::Client::RogueTournArchiveData* GetSavedArchiveData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GETSAVEDARCHIVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournArchiveData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GETSAVEDARCHIVEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Rename = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_Rename { static constexpr ::std::uintptr_t rva = 0xF3E4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rename"; using Fn = Fn_Rename; };
    ::System::Void Rename(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_RENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_RENAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearName = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ClearName { static constexpr ::std::uintptr_t rva = 0xF3E42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearName"; using Fn = Fn_ClearName; };
    ::System::Void ClearName(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_CLEARNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_CLEARNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncArchiveList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncArchiveList { static constexpr ::std::uintptr_t rva = 0xF3E3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncArchiveList"; using Fn = Fn_m_SyncArchiveList; };
    ::System::Void m_SyncArchiveList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCARCHIVELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCARCHIVELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncArchive = ::System::Void (*)(void*, ::MJMGOBMOPDL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncArchive { static constexpr ::std::uintptr_t rva = 0xF3E3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncArchive"; using Fn = Fn_m_SyncArchive; };
    ::System::Void m_SyncArchive(::MJMGOBMOPDL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCARCHIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJMGOBMOPDL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_SYNCARCHIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MaxSlot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSlot { static constexpr ::std::uintptr_t rva = 0xF3E4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSlot"; using Fn = Fn_get_MaxSlot; };
    ::System::UInt32 get_MaxSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GET_MAXSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVECOLLECTION_GET_MAXSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournArchiveCollection) == 0x20, "RogueTournArchiveCollection size mismatch");
static_assert(offsetof(RogueTournArchiveCollection, m_ArchiveDataDict) == 0x10, "RogueTournArchiveCollection.m_ArchiveDataDict offset mismatch");
static_assert(offsetof(RogueTournArchiveCollection, m_MaxSlot) == 0x18, "RogueTournArchiveCollection.m_MaxSlot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
