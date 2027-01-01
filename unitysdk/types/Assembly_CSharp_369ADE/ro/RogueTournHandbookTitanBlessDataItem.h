#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF41F050)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF41F060)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_SYNCUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41F140)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANBLESSID_OFFSET UNITYSDK_OFFSET(0xF41F190)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANTYPE_OFFSET UNITYSDK_OFFSET(0xF41F1E0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANBLESSLEVEL_OFFSET UNITYSDK_OFFSET(0xF41F230)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANCATEGORY_OFFSET UNITYSDK_OFFSET(0xF41F280)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF41F2D0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_NAMEWITHAVATAR_OFFSET UNITYSDK_OFFSET(0xF41F3B0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF41F400)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF41F450)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_EXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xF41F4A0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_LOCKEDDESC_OFFSET UNITYSDK_OFFSET(0xF41F4F0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41F5A0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41F5B0)

namespace RPG::Client {
namespace offsets {
struct RogueTournHandbookTitanBlessDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70814u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TitanBlessData = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF41F050u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF41F060u;
    static constexpr ::std::uintptr_t kRva_SyncUnlocked = 0xF41F140u;
    static constexpr int kSlot_SyncUnlocked = 4;
    static constexpr ::std::uintptr_t kRva_get_TitanBlessID = 0xF41F190u;
    static constexpr ::std::uintptr_t kRva_get_TitanType = 0xF41F1E0u;
    static constexpr ::std::uintptr_t kRva_get_TitanBlessLevel = 0xF41F230u;
    static constexpr ::std::uintptr_t kRva_get_TitanCategory = 0xF41F280u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF41F2D0u;
    static constexpr ::std::uintptr_t kRva_get_NameWithAvatar = 0xF41F3B0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF41F400u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF41F450u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDs = 0xF41F4A0u;
    static constexpr ::std::uintptr_t kRva_get_LockedDesc = 0xF41F4F0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF41F5A0u;
    static constexpr int kSlot_get_IsUnlocked = 5;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF41F5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHandbookTitanBlessDataItem_TypeDefinitionIndex = 70814u;
#pragma pack(push, 1)
class RogueTournHandbookTitanBlessDataItem : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournTitanBless* m_TitanBlessData; // 0x10
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueTournTitanBless*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF41F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueTournTitanBless* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournTitanBless*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournHandbookTitanBlessDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF41F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournHandbookTitanBlessDataItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookTitanBlessDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncUnlocked { static constexpr ::std::uintptr_t rva = 0xF41F140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SyncUnlocked"; using Fn = Fn_SyncUnlocked; };
    ::System::Void SyncUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_SYNCUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_SYNCUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncUnlocked(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_TitanBlessID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanBlessID { static constexpr ::std::uintptr_t rva = 0xF41F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanBlessID"; using Fn = Fn_get_TitanBlessID; };
    ::System::UInt32 get_TitanBlessID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANBLESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANBLESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitanType = ::RPG::GameCore::RogueTitanType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanType { static constexpr ::std::uintptr_t rva = 0xF41F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanType"; using Fn = Fn_get_TitanType; };
    ::RPG::GameCore::RogueTitanType get_TitanType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTitanType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitanBlessLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanBlessLevel { static constexpr ::std::uintptr_t rva = 0xF41F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanBlessLevel"; using Fn = Fn_get_TitanBlessLevel; };
    ::System::UInt32 get_TitanBlessLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANBLESSLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANBLESSLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitanCategory = ::RPG::GameCore::RogueTitanCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanCategory { static constexpr ::std::uintptr_t rva = 0xF41F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanCategory"; using Fn = Fn_get_TitanCategory; };
    ::RPG::GameCore::RogueTitanCategory get_TitanCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTitanCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_TITANCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF41F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameWithAvatar = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameWithAvatar { static constexpr ::std::uintptr_t rva = 0xF41F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameWithAvatar"; using Fn = Fn_get_NameWithAvatar; };
    ::System::String* get_NameWithAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_NAMEWITHAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_NAMEWITHAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF41F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF41F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xF41F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectIDs"; using Fn = Fn_get_ExtraEffectIDs; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_EXTRAEFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_EXTRAEFFECTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedDesc { static constexpr ::std::uintptr_t rva = 0xF41F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedDesc"; using Fn = Fn_get_LockedDesc; };
    ::RPG::Client::TextID get_LockedDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_LOCKEDDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_LOCKEDDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF41F5A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF41F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSDATAITEM_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHandbookTitanBlessDataItem) == 0x20, "RogueTournHandbookTitanBlessDataItem size mismatch");
static_assert(offsetof(RogueTournHandbookTitanBlessDataItem, m_TitanBlessData) == 0x10, "RogueTournHandbookTitanBlessDataItem.m_TitanBlessData offset mismatch");
static_assert(offsetof(RogueTournHandbookTitanBlessDataItem, m_IsUnlocked_k_u_BackingField) == 0x18, "RogueTournHandbookTitanBlessDataItem.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
