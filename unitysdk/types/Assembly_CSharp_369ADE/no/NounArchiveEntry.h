#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseArchiveEntry.h"

#define RPG_CLIENT_NOUNARCHIVEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xEE25D50)
#define RPG_CLIENT_NOUNARCHIVEENTRY_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEE260F0)
#define RPG_CLIENT_NOUNARCHIVEENTRY_GET_OWNERARCHIVEDATA_OFFSET UNITYSDK_OFFSET(0xEE26170)
#define RPG_CLIENT_NOUNARCHIVEENTRY_SET_OWNERARCHIVEDATA_OFFSET UNITYSDK_OFFSET(0xEE26180)
#define RPG_CLIENT_NOUNARCHIVEENTRY_CANUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEE257A0)
#define RPG_CLIENT_NOUNARCHIVEENTRY_ISNEWUNLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xEE26280)
#define RPG_CLIENT_NOUNARCHIVEENTRY_GETLASTUNLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xEE26190)
#define RPG_CLIENT_NOUNARCHIVEENTRY_UNLOCK_OFFSET UNITYSDK_OFFSET(0xEE25830)
#define RPG_CLIENT_NOUNARCHIVEENTRY_COMPARETO_OFFSET UNITYSDK_OFFSET(0xEE26340)
#define RPG_CLIENT_NOUNARCHIVEENTRY_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xEE26430)
#define RPG_CLIENT_NOUNARCHIVEENTRY_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0xEE262E0)

namespace RPG::Client {
namespace offsets {
struct NounArchiveEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65023u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rows = 0x20u;
    static constexpr ::std::size_t kField_m_OwnerArchiveData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE25D50u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEE260F0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerArchiveData = 0xEE26170u;
    static constexpr ::std::uintptr_t kRva_set_OwnerArchiveData = 0xEE26180u;
    static constexpr ::std::uintptr_t kRva_CanUnlocked = 0xEE257A0u;
    static constexpr int kSlot_CanUnlocked = 7;
    static constexpr ::std::uintptr_t kRva_IsNewUnlockIndex = 0xEE26280u;
    static constexpr ::std::uintptr_t kRva_GetLastUnlockIndex = 0xEE26190u;
    static constexpr ::std::uintptr_t kRva_Unlock = 0xEE25830u;
    static constexpr int kSlot_Unlock = 6;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xEE26340u;
    static constexpr int kSlot_CompareTo = 8;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xEE26430u;
    static constexpr int kSlot_get_SortID = 10;
    static constexpr ::std::uintptr_t kRva_get_RedDotKey = 0xEE262E0u;
    static constexpr int kSlot_get_RedDotKey = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NounArchiveEntry_TypeDefinitionIndex = 65023u;
#pragma pack(push, 1)
class NounArchiveEntry : public ::RPG::Client::BaseArchiveEntry {
public:
    ::Il2CppList<::RPG::GameCore::NounAtlasRow*>* m_Rows; // 0x20
    ::RPG::Client::NounArchiveData* m_OwnerArchiveData_k_u_BackingField; // 0x28
    ::System::Int32 m_CurrentIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::NounAtlasRow*, ::RPG::Client::NounArchiveData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE25D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::NounAtlasRow* a1, ::RPG::Client::NounArchiveData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NounAtlasRow*, ::RPG::Client::NounArchiveData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::NounAtlasRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEE260F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::NounAtlasRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEENTRY_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NounAtlasRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEENTRY_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerArchiveData = ::RPG::Client::NounArchiveData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerArchiveData { static constexpr ::std::uintptr_t rva = 0xEE26170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerArchiveData"; using Fn = Fn_get_OwnerArchiveData; };
    ::RPG::Client::NounArchiveData* get_OwnerArchiveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEENTRY_GET_OWNERARCHIVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NounArchiveData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEENTRY_GET_OWNERARCHIVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerArchiveData = ::System::Void (*)(void*, ::RPG::Client::NounArchiveData*, const ::MethodInfo*);
    struct Hook_set_OwnerArchiveData { static constexpr ::std::uintptr_t rva = 0xEE26180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerArchiveData"; using Fn = Fn_set_OwnerArchiveData; };
    ::System::Void set_OwnerArchiveData(::RPG::Client::NounArchiveData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEENTRY_SET_OWNERARCHIVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NounArchiveData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEENTRY_SET_OWNERARCHIVEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanUnlocked { static constexpr ::std::uintptr_t rva = 0xEE257A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CanUnlocked"; using Fn = Fn_CanUnlocked; };
    ::System::Boolean CanUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEENTRY_CANUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEENTRY_CANUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsNewUnlockIndex = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsNewUnlockIndex { static constexpr ::std::uintptr_t rva = 0xEE26280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewUnlockIndex"; using Fn = Fn_IsNewUnlockIndex; };
    ::System::Boolean IsNewUnlockIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEENTRY_ISNEWUNLOCKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEENTRY_ISNEWUNLOCKINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLastUnlockIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastUnlockIndex { static constexpr ::std::uintptr_t rva = 0xEE26190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastUnlockIndex"; using Fn = Fn_GetLastUnlockIndex; };
    ::System::Int32 GetLastUnlockIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEENTRY_GETLASTUNLOCKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEENTRY_GETLASTUNLOCKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0xEE25830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEENTRY_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEENTRY_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unlock(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xEE26340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::BaseArchiveEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEENTRY_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEENTRY_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::BaseArchiveEntry* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_SortID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xEE26430u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::Int32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEENTRY_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEENTRY_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SortID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_RedDotKey = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotKey { static constexpr ::std::uintptr_t rva = 0xEE262E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RedDotKey"; using Fn = Fn_get_RedDotKey; };
    ::System::UInt32 get_RedDotKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOUNARCHIVEENTRY_GET_REDDOTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOUNARCHIVEENTRY_GET_REDDOTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RedDotKey() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NounArchiveEntry) == 0x38, "NounArchiveEntry size mismatch");
static_assert(offsetof(NounArchiveEntry, m_Rows) == 0x20, "NounArchiveEntry.m_Rows offset mismatch");
static_assert(offsetof(NounArchiveEntry, m_OwnerArchiveData_k_u_BackingField) == 0x28, "NounArchiveEntry.m_OwnerArchiveData_k_u_BackingField offset mismatch");
static_assert(offsetof(NounArchiveEntry, m_CurrentIndex) == 0x30, "NounArchiveEntry.m_CurrentIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
