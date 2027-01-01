#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseArchiveEntry.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xD9647D0)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_CANUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD964030)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_UNLOCK_OFFSET UNITYSDK_OFFSET(0xD964170)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GETSTORYTITLE_OFFSET UNITYSDK_OFFSET(0xD964250)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GETUNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xD9643D0)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD964500)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0xD964680)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xD9645C0)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD964100)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_ISHIDE_OFFSET UNITYSDK_OFFSET(0xD9646D0)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_SET_ISHIDE_OFFSET UNITYSDK_OFFSET(0xD964200)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_REPLACEID_OFFSET UNITYSDK_OFFSET(0xD964730)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_REPLACEENTRY_OFFSET UNITYSDK_OFFSET(0xD9647B0)
#define RPG_CLIENT_AVATARSTORYARCHIVEENTRY_SET_REPLACEENTRY_OFFSET UNITYSDK_OFFSET(0xD9647C0)

namespace RPG::Client {
namespace offsets {
struct AvatarStoryArchiveEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65014u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplaceEntry_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsHide = 0x28u;
    static constexpr ::std::size_t kField_AvatarID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9647D0u;
    static constexpr ::std::uintptr_t kRva_CanUnlocked = 0xD964030u;
    static constexpr int kSlot_CanUnlocked = 7;
    static constexpr ::std::uintptr_t kRva_Unlock = 0xD964170u;
    static constexpr int kSlot_Unlock = 6;
    static constexpr ::std::uintptr_t kRva_GetStoryTitle = 0xD964250u;
    static constexpr ::std::uintptr_t kRva_GetUnlockDesc = 0xD9643D0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xD964500u;
    static constexpr int kSlot_CompareTo = 8;
    static constexpr ::std::uintptr_t kRva_get_RedDotKey = 0xD964680u;
    static constexpr int kSlot_get_RedDotKey = 9;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xD9645C0u;
    static constexpr int kSlot_get_SortID = 10;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD964100u;
    static constexpr ::std::uintptr_t kRva_get_IsHide = 0xD9646D0u;
    static constexpr ::std::uintptr_t kRva_set_IsHide = 0xD964200u;
    static constexpr ::std::uintptr_t kRva_get_ReplaceID = 0xD964730u;
    static constexpr ::std::uintptr_t kRva_get_ReplaceEntry = 0xD9647B0u;
    static constexpr ::std::uintptr_t kRva_set_ReplaceEntry = 0xD9647C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarStoryArchiveEntry_TypeDefinitionIndex = 65014u;
#pragma pack(push, 1)
class AvatarStoryArchiveEntry : public ::RPG::Client::BaseArchiveEntry {
public:
    ::RPG::Client::AvatarStoryArchiveEntry* m_ReplaceEntry_k_u_BackingField; // 0x20
    ::System::Boolean m_IsHide; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 AvatarID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9647D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanUnlocked { static constexpr ::std::uintptr_t rva = 0xD964030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CanUnlocked"; using Fn = Fn_CanUnlocked; };
    ::System::Boolean CanUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_CANUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_CANUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0xD964170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unlock(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetStoryTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetStoryTitle { static constexpr ::std::uintptr_t rva = 0xD964250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryTitle"; using Fn = Fn_GetStoryTitle; };
    ::RPG::Client::TextID GetStoryTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GETSTORYTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GETSTORYTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockDesc { static constexpr ::std::uintptr_t rva = 0xD9643D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockDesc"; using Fn = Fn_GetUnlockDesc; };
    ::System::String* GetUnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GETUNLOCKDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GETUNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xD964500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::BaseArchiveEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::BaseArchiveEntry* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_RedDotKey = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotKey { static constexpr ::std::uintptr_t rva = 0xD964680u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RedDotKey"; using Fn = Fn_get_RedDotKey; };
    ::System::UInt32 get_RedDotKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_REDDOTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_REDDOTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RedDotKey() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SortID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xD9645C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::Int32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SortID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Row = ::RPG::GameCore::StoryAtlasRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD964100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::StoryAtlasRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StoryAtlasRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHide { static constexpr ::std::uintptr_t rva = 0xD9646D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHide"; using Fn = Fn_get_IsHide; };
    ::System::Boolean get_IsHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_ISHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_ISHIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHide = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHide { static constexpr ::std::uintptr_t rva = 0xD964200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHide"; using Fn = Fn_set_IsHide; };
    ::System::Void set_IsHide(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_SET_ISHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_SET_ISHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplaceID { static constexpr ::std::uintptr_t rva = 0xD964730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplaceID"; using Fn = Fn_get_ReplaceID; };
    ::System::UInt32 get_ReplaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_REPLACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_REPLACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReplaceEntry = ::RPG::Client::AvatarStoryArchiveEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplaceEntry { static constexpr ::std::uintptr_t rva = 0xD9647B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplaceEntry"; using Fn = Fn_get_ReplaceEntry; };
    ::RPG::Client::AvatarStoryArchiveEntry* get_ReplaceEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_REPLACEENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarStoryArchiveEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_GET_REPLACEENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplaceEntry = ::System::Void (*)(void*, ::RPG::Client::AvatarStoryArchiveEntry*, const ::MethodInfo*);
    struct Hook_set_ReplaceEntry { static constexpr ::std::uintptr_t rva = 0xD9647C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplaceEntry"; using Fn = Fn_set_ReplaceEntry; };
    ::System::Void set_ReplaceEntry(::RPG::Client::AvatarStoryArchiveEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSTORYARCHIVEENTRY_SET_REPLACEENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AvatarStoryArchiveEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSTORYARCHIVEENTRY_SET_REPLACEENTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarStoryArchiveEntry) == 0x30, "AvatarStoryArchiveEntry size mismatch");
static_assert(offsetof(AvatarStoryArchiveEntry, m_ReplaceEntry_k_u_BackingField) == 0x20, "AvatarStoryArchiveEntry.m_ReplaceEntry_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarStoryArchiveEntry, m_IsHide) == 0x28, "AvatarStoryArchiveEntry.m_IsHide offset mismatch");
static_assert(offsetof(AvatarStoryArchiveEntry, AvatarID) == 0x2C, "AvatarStoryArchiveEntry.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
