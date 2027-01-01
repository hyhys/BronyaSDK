#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ar/ArchiveData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NounArchiveType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_NOUNARCHIVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE24DD0)
#define RPG_CLIENT_NOUNARCHIVEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE260B0)
#define RPG_CLIENT_NOUNARCHIVEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xEE25310)
#define RPG_CLIENT_NOUNARCHIVEDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xEE254A0)
#define RPG_CLIENT_NOUNARCHIVEDATA_GETARCHIVEENTRYBYID_OFFSET UNITYSDK_OFFSET(0xEE25500)
#define RPG_CLIENT_NOUNARCHIVEDATA_HASNEWENTRY_OFFSET UNITYSDK_OFFSET(0xEE256D0)
#define RPG_CLIENT_NOUNARCHIVEDATA_REFRESH_OFFSET_2 UNITYSDK_OFFSET(0xEE25370)
#define RPG_CLIENT_NOUNARCHIVEDATA_INITALLNOUNENTRIES_OFFSET UNITYSDK_OFFSET(0xEE24DF0)
#define RPG_CLIENT_NOUNARCHIVEDATA_INITTOCHANGENOUNATLASROWIDS_OFFSET UNITYSDK_OFFSET(0xEE25A30)
#define RPG_CLIENT_NOUNARCHIVEDATA_ISTOCHANGEROW_OFFSET UNITYSDK_OFFSET(0xEE25CC0)
#define RPG_CLIENT_NOUNARCHIVEDATA_ADDTONOUNARCHIVEDATALIST_OFFSET UNITYSDK_OFFSET(0xEE250B0)
#define RPG_CLIENT_NOUNARCHIVEDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xEE25F50)
#define RPG_CLIENT_NOUNARCHIVEDATA_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0xEE26070)

namespace RPG::Client {
namespace offsets {
struct NounArchiveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65024u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NounType = 0x30u;
    static constexpr ::std::uint32_t kStatic_m_ToChangeNounAtlasRowIDs = 0x26190u;
    static constexpr ::std::uint32_t kStatic_m_AllNounArchiveData = 0x26198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE24DD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE260B0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEE25310u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEE254A0u;
    static constexpr int kSlot_Refresh = 5;
    static constexpr ::std::uintptr_t kRva_GetArchiveEntryByID = 0xEE25500u;
    static constexpr ::std::uintptr_t kRva_HasNewEntry = 0xEE256D0u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xEE25370u;
    static constexpr ::std::uintptr_t kRva_m_InitAllNounEntries = 0xEE24DF0u;
    static constexpr ::std::uintptr_t kRva_m_InitToChangeNounAtlasRowIDs = 0xEE25A30u;
    static constexpr ::std::uintptr_t kRva_m_IsToChangeRow = 0xEE25CC0u;
    static constexpr ::std::uintptr_t kRva_m_AddToNounArchiveDataList = 0xEE250B0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xEE25F50u;
    static constexpr ::std::uintptr_t kRva_get_ReddotKey = 0xEE26070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NounArchiveData_TypeDefinitionIndex = 65024u;
#pragma pack(push, 1)
class NounArchiveData : public ::RPG::Client::ArchiveData {
public:
    ::RPG::Client::NounArchiveType m_NounType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_ToChangeNounAtlasRowIDs() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NounArchiveData_TypeDefinitionIndex, 0x26190u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::Client::NounArchiveData*>** StaticGet_m_AllNounArchiveData() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::NounArchiveData*>**>(::Il2CppClass::GetStaticFieldFromIndex(NounArchiveData_TypeDefinitionIndex, 0x26198u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NounArchiveType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE24DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NounArchiveType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NounArchiveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE260B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEE25310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEE254A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetArchiveEntryByID = ::RPG::Client::NounArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetArchiveEntryByID { static constexpr ::std::uintptr_t rva = 0xEE25500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArchiveEntryByID"; using Fn = Fn_GetArchiveEntryByID; };
    ::RPG::Client::NounArchiveEntry* GetArchiveEntryByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_GETARCHIVEENTRYBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NounArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_GETARCHIVEENTRYBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasNewEntry = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewEntry { static constexpr ::std::uintptr_t rva = 0xEE256D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewEntry"; using Fn = Fn_HasNewEntry; };
    ::System::Boolean HasNewEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_HASNEWENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_HASNEWENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xEE25370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_REFRESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_REFRESH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAllNounEntries = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllNounEntries { static constexpr ::std::uintptr_t rva = 0xEE24DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllNounEntries"; using Fn = Fn_m_InitAllNounEntries; };
    ::System::Void m_InitAllNounEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_INITALLNOUNENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_INITALLNOUNENTRIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitToChangeNounAtlasRowIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitToChangeNounAtlasRowIDs { static constexpr ::std::uintptr_t rva = 0xEE25A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitToChangeNounAtlasRowIDs"; using Fn = Fn_m_InitToChangeNounAtlasRowIDs; };
    ::System::Void m_InitToChangeNounAtlasRowIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_INITTOCHANGENOUNATLASROWIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_INITTOCHANGENOUNATLASROWIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsToChangeRow = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsToChangeRow { static constexpr ::std::uintptr_t rva = 0xEE25CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsToChangeRow"; using Fn = Fn_m_IsToChangeRow; };
    ::System::Boolean m_IsToChangeRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_ISTOCHANGEROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_ISTOCHANGEROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddToNounArchiveDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddToNounArchiveDataList { static constexpr ::std::uintptr_t rva = 0xEE250B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddToNounArchiveDataList"; using Fn = Fn_m_AddToNounArchiveDataList; };
    ::System::Void m_AddToNounArchiveDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_ADDTONOUNARCHIVEDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_ADDTONOUNARCHIVEDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xEE25F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReddotKey = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReddotKey { static constexpr ::std::uintptr_t rva = 0xEE26070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReddotKey"; using Fn = Fn_get_ReddotKey; };
    ::System::UInt32 get_ReddotKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEDATA_GET_REDDOTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEDATA_GET_REDDOTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NounArchiveData) == 0x38, "NounArchiveData size mismatch");
static_assert(offsetof(NounArchiveData, m_NounType) == 0x30, "NounArchiveData.m_NounType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
