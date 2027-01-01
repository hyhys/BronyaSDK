#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF41B8D0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF41B2A0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_SYNCUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41BA20)
#define RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_HANDBOOKEVENTID_OFFSET UNITYSDK_OFFSET(0xF41B310)
#define RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xF41BA70)
#define RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_TYPETEXT_OFFSET UNITYSDK_OFFSET(0xF41BAE0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_LOCKEDTEXT_OFFSET UNITYSDK_OFFSET(0xF41BAF0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xF41BB00)
#define RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41BB10)
#define RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41BB20)

namespace RPG::Client {
namespace offsets {
struct RogueTournHandbookEventDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70808u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandbookEventRow = 0x10u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LockedText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TypeText_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF41B8D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF41B2A0u;
    static constexpr ::std::uintptr_t kRva_SyncUnlocked = 0xF41BA20u;
    static constexpr int kSlot_SyncUnlocked = 4;
    static constexpr ::std::uintptr_t kRva_get_HandbookEventID = 0xF41B310u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xF41BA70u;
    static constexpr ::std::uintptr_t kRva_get_TypeText = 0xF41BAE0u;
    static constexpr ::std::uintptr_t kRva_get_LockedText = 0xF41BAF0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xF41BB00u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF41BB10u;
    static constexpr int kSlot_get_IsUnlocked = 5;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF41BB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHandbookEventDataItem_TypeDefinitionIndex = 70808u;
#pragma pack(push, 1)
class RogueTournHandbookEventDataItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournHandBookEventRow* m_HandbookEventRow; // 0x10
    ::System::String* m_ImagePath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_LockedText_k_u_BackingField; // 0x20
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::Client::TextID m_TypeText_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournHandBookEventRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF41B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueTournHandBookEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournHandBookEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournHandbookEventDataItem* (*)(::RPG::GameCore::RogueTournHandBookEventRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF41B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournHandbookEventDataItem* Create(::RPG::GameCore::RogueTournHandBookEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookEventDataItem* (*)(::RPG::GameCore::RogueTournHandBookEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncUnlocked { static constexpr ::std::uintptr_t rva = 0xF41BA20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SyncUnlocked"; using Fn = Fn_SyncUnlocked; };
    ::System::Void SyncUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_SYNCUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_SYNCUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncUnlocked(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_HandbookEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandbookEventID { static constexpr ::std::uintptr_t rva = 0xF41B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandbookEventID"; using Fn = Fn_get_HandbookEventID; };
    ::System::UInt32 get_HandbookEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_HANDBOOKEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_HANDBOOKEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xF41BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeText { static constexpr ::std::uintptr_t rva = 0xF41BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeText"; using Fn = Fn_get_TypeText; };
    ::RPG::Client::TextID get_TypeText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_TYPETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_TYPETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedText { static constexpr ::std::uintptr_t rva = 0xF41BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedText"; using Fn = Fn_get_LockedText; };
    ::RPG::Client::TextID get_LockedText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_LOCKEDTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_LOCKEDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xF41BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF41BB10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF41BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKEVENTDATAITEM_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHandbookEventDataItem) == 0x48, "RogueTournHandbookEventDataItem size mismatch");
static_assert(offsetof(RogueTournHandbookEventDataItem, m_HandbookEventRow) == 0x10, "RogueTournHandbookEventDataItem.m_HandbookEventRow offset mismatch");
static_assert(offsetof(RogueTournHandbookEventDataItem, m_ImagePath_k_u_BackingField) == 0x18, "RogueTournHandbookEventDataItem.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookEventDataItem, m_LockedText_k_u_BackingField) == 0x20, "RogueTournHandbookEventDataItem.m_LockedText_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookEventDataItem, m_IsUnlocked_k_u_BackingField) == 0x30, "RogueTournHandbookEventDataItem.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookEventDataItem, m_TypeText_k_u_BackingField) == 0x38, "RogueTournHandbookEventDataItem.m_TypeText_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
