#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASEARCHIVEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xD9E4D10)
#define RPG_CLIENT_BASEARCHIVEENTRY_RESET_OFFSET UNITYSDK_OFFSET(0xD9E4040)
#define RPG_CLIENT_BASEARCHIVEENTRY_UNLOCK_OFFSET UNITYSDK_OFFSET(0xD9E4090)
#define RPG_CLIENT_BASEARCHIVEENTRY_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD9E4340)
#define RPG_CLIENT_BASEARCHIVEENTRY_CANUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD9E47C0)
#define RPG_CLIENT_BASEARCHIVEENTRY_ONENTRYCLICK_OFFSET UNITYSDK_OFFSET(0xD9E4800)
#define RPG_CLIENT_BASEARCHIVEENTRY_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD9E4990)
#define RPG_CLIENT_BASEARCHIVEENTRY_RECORDNEWSTATU_OFFSET UNITYSDK_OFFSET(0xD9E42E0)
#define RPG_CLIENT_BASEARCHIVEENTRY_CLEARNEWSTATU_OFFSET UNITYSDK_OFFSET(0xD9E4930)
#define RPG_CLIENT_BASEARCHIVEENTRY_GETNEWSTATUFROMCACHE_OFFSET UNITYSDK_OFFSET(0xD9E4280)
#define RPG_CLIENT_BASEARCHIVEENTRY_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0xD9E4C00)
#define RPG_CLIENT_BASEARCHIVEENTRY_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xD9E4C40)
#define RPG_CLIENT_BASEARCHIVEENTRY_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD9E4C80)
#define RPG_CLIENT_BASEARCHIVEENTRY_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xD9E4CD0)

namespace RPG::Client {
namespace offsets {
struct BaseArchiveEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65002u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsUnlock = 0x10u;
    static constexpr ::std::size_t kField_IsNew = 0x11u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_RedDotType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9E4D10u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD9E4040u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Unlock = 0xD9E4090u;
    static constexpr int kSlot_Unlock = 6;
    static constexpr ::std::uintptr_t kRva_IsUnlocked = 0xD9E4340u;
    static constexpr ::std::uintptr_t kRva_CanUnlocked = 0xD9E47C0u;
    static constexpr int kSlot_CanUnlocked = 7;
    static constexpr ::std::uintptr_t kRva_OnEntryClick = 0xD9E4800u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xD9E4990u;
    static constexpr int kSlot_CompareTo = 8;
    static constexpr ::std::uintptr_t kRva_m_RecordNewStatu = 0xD9E42E0u;
    static constexpr ::std::uintptr_t kRva_m_ClearNewStatu = 0xD9E4930u;
    static constexpr ::std::uintptr_t kRva_m_GetNewStatuFromCache = 0xD9E4280u;
    static constexpr ::std::uintptr_t kRva_get_RedDotKey = 0xD9E4C00u;
    static constexpr int kSlot_get_RedDotKey = 9;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xD9E4C40u;
    static constexpr int kSlot_get_SortID = 10;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xD9E4C80u;
    static constexpr int kSlot_get_TotalProgress = 11;
    static constexpr ::std::uintptr_t kRva_get_CurProgress = 0xD9E4CD0u;
    static constexpr int kSlot_get_CurProgress = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseArchiveEntry_TypeDefinitionIndex = 65002u;
#pragma pack(push, 1)
class BaseArchiveEntry : public ::Il2CppObject {
public:
    ::System::Boolean IsUnlock; // 0x10
    ::System::Boolean IsNew; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 RedDotType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9E4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD9E4040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0xD9E4090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unlock(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IsUnlocked = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD9E4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlocked"; using Fn = Fn_IsUnlocked; };
    static ::System::Boolean IsUnlocked(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_ISUNLOCKED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanUnlocked { static constexpr ::std::uintptr_t rva = 0xD9E47C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CanUnlocked"; using Fn = Fn_CanUnlocked; };
    ::System::Boolean CanUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_CANUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_CANUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnEntryClick = ::System::Void (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*);
    struct Hook_OnEntryClick { static constexpr ::std::uintptr_t rva = 0xD9E4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEntryClick"; using Fn = Fn_OnEntryClick; };
    ::System::Void OnEntryClick(::RPG::Client::BaseArchiveEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_ONENTRYCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_ONENTRYCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xD9E4990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::BaseArchiveEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::BaseArchiveEntry* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_RecordNewStatu = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RecordNewStatu { static constexpr ::std::uintptr_t rva = 0xD9E42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordNewStatu"; using Fn = Fn_m_RecordNewStatu; };
    ::System::Void m_RecordNewStatu(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_RECORDNEWSTATU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_RECORDNEWSTATU_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ClearNewStatu = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ClearNewStatu { static constexpr ::std::uintptr_t rva = 0xD9E4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearNewStatu"; using Fn = Fn_m_ClearNewStatu; };
    ::System::Void m_ClearNewStatu(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_CLEARNEWSTATU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_CLEARNEWSTATU_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetNewStatuFromCache = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetNewStatuFromCache { static constexpr ::std::uintptr_t rva = 0xD9E4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNewStatuFromCache"; using Fn = Fn_m_GetNewStatuFromCache; };
    ::System::Boolean m_GetNewStatuFromCache(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_GETNEWSTATUFROMCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_GETNEWSTATUFROMCACHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RedDotKey = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotKey { static constexpr ::std::uintptr_t rva = 0xD9E4C00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RedDotKey"; using Fn = Fn_get_RedDotKey; };
    ::System::UInt32 get_RedDotKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_GET_REDDOTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_GET_REDDOTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RedDotKey() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SortID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xD9E4C40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::Int32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SortID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_TotalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD9E4C80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::UInt32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TotalProgress() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_CurProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurProgress { static constexpr ::std::uintptr_t rva = 0xD9E4CD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CurProgress"; using Fn = Fn_get_CurProgress; };
    ::System::UInt32 get_CurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEARCHIVEENTRY_GET_CURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEARCHIVEENTRY_GET_CURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CurProgress() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseArchiveEntry) == 0x20, "BaseArchiveEntry size mismatch");
static_assert(offsetof(BaseArchiveEntry, IsUnlock) == 0x10, "BaseArchiveEntry.IsUnlock offset mismatch");
static_assert(offsetof(BaseArchiveEntry, IsNew) == 0x11, "BaseArchiveEntry.IsNew offset mismatch");
static_assert(offsetof(BaseArchiveEntry, ID) == 0x14, "BaseArchiveEntry.ID offset mismatch");
static_assert(offsetof(BaseArchiveEntry, RedDotType) == 0x18, "BaseArchiveEntry.RedDotType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
