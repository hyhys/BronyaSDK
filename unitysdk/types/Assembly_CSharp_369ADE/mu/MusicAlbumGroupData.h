#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSICALBUMGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED0F520)
#define RPG_CLIENT_MUSICALBUMGROUPDATA_ADDMUSICALBUM_OFFSET UNITYSDK_OFFSET(0xED0F5C0)
#define RPG_CLIENT_MUSICALBUMGROUPDATA_RESETSTATUS_OFFSET UNITYSDK_OFFSET(0xED0F910)
#define RPG_CLIENT_MUSICALBUMGROUPDATA_SYNCMUSICALBUM_OFFSET UNITYSDK_OFFSET(0xED0FAE0)
#define RPG_CLIENT_MUSICALBUMGROUPDATA_GETMUSICALBUM_OFFSET UNITYSDK_OFFSET(0xED0FC40)
#define RPG_CLIENT_MUSICALBUMGROUPDATA_GETMUSICALBUMLIST_OFFSET UNITYSDK_OFFSET(0xED0FCD0)
#define RPG_CLIENT_MUSICALBUMGROUPDATA_ISALLMUSICALBUMPLAYED_OFFSET UNITYSDK_OFFSET(0xED0FE30)
#define RPG_CLIENT_MUSICALBUMGROUPDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xED0FF80)
#define RPG_CLIENT_MUSICALBUMGROUPDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xED0F7C0)
#define RPG_CLIENT_MUSICALBUMGROUPDATA_GET_GROUPICON_OFFSET UNITYSDK_OFFSET(0xED100C0)
#define RPG_CLIENT_MUSICALBUMGROUPDATA_GET_GROUPNAME_OFFSET UNITYSDK_OFFSET(0xED10110)
#define RPG_CLIENT_MUSICALBUMGROUPDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xED10180)

namespace RPG::Client {
namespace offsets {
struct MusicAlbumGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69486u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupRow = 0x10u;
    static constexpr ::std::size_t kField_m_MusicAlbumDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0F520u;
    static constexpr ::std::uintptr_t kRva_AddMusicAlbum = 0xED0F5C0u;
    static constexpr ::std::uintptr_t kRva_ResetStatus = 0xED0F910u;
    static constexpr ::std::uintptr_t kRva_SyncMusicAlbum = 0xED0FAE0u;
    static constexpr ::std::uintptr_t kRva_GetMusicAlbum = 0xED0FC40u;
    static constexpr ::std::uintptr_t kRva_GetMusicAlbumList = 0xED0FCD0u;
    static constexpr ::std::uintptr_t kRva_IsAllMusicAlbumPlayed = 0xED0FE30u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xED0FF80u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xED0F7C0u;
    static constexpr ::std::uintptr_t kRva_get_GroupIcon = 0xED100C0u;
    static constexpr ::std::uintptr_t kRva_get_GroupName = 0xED10110u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xED10180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicAlbumGroupData_TypeDefinitionIndex = 69486u;
#pragma pack(push, 1)
class MusicAlbumGroupData : public ::Il2CppObject {
public:
    ::RPG::GameCore::BackGroundMusicGroupConfigRow* m_GroupRow; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicAlbumItemData*>* m_MusicAlbumDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMusicAlbum = ::System::Void (*)(void*, ::RPG::GameCore::BackGroundMusicConfigRow*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddMusicAlbum { static constexpr ::std::uintptr_t rva = 0xED0F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMusicAlbum"; using Fn = Fn_AddMusicAlbum; };
    ::System::Void AddMusicAlbum(::RPG::GameCore::BackGroundMusicConfigRow* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_ADDMUSICALBUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BackGroundMusicConfigRow*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_ADDMUSICALBUM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetStatus { static constexpr ::std::uintptr_t rva = 0xED0F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetStatus"; using Fn = Fn_ResetStatus; };
    ::System::Void ResetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_RESETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_RESETSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncMusicAlbum = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncMusicAlbum { static constexpr ::std::uintptr_t rva = 0xED0FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMusicAlbum"; using Fn = Fn_SyncMusicAlbum; };
    ::System::Void SyncMusicAlbum(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_SYNCMUSICALBUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_SYNCMUSICALBUM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMusicAlbum = ::RPG::Client::MusicAlbumItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMusicAlbum { static constexpr ::std::uintptr_t rva = 0xED0FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMusicAlbum"; using Fn = Fn_GetMusicAlbum; };
    ::RPG::Client::MusicAlbumItemData* GetMusicAlbum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_GETMUSICALBUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicAlbumItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_GETMUSICALBUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMusicAlbumList = ::Il2CppList<::RPG::Client::MusicAlbumItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMusicAlbumList { static constexpr ::std::uintptr_t rva = 0xED0FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMusicAlbumList"; using Fn = Fn_GetMusicAlbumList; };
    ::Il2CppList<::RPG::Client::MusicAlbumItemData*>* GetMusicAlbumList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_GETMUSICALBUMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MusicAlbumItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_GETMUSICALBUMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllMusicAlbumPlayed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllMusicAlbumPlayed { static constexpr ::std::uintptr_t rva = 0xED0FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllMusicAlbumPlayed"; using Fn = Fn_IsAllMusicAlbumPlayed; };
    ::System::Boolean IsAllMusicAlbumPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_ISALLMUSICALBUMPLAYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_ISALLMUSICALBUMPLAYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xED0FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::BackGroundMusicGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xED0F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::BackGroundMusicGroupType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BackGroundMusicGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupIcon { static constexpr ::std::uintptr_t rva = 0xED100C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupIcon"; using Fn = Fn_get_GroupIcon; };
    ::System::String* get_GroupIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_GET_GROUPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_GET_GROUPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupName { static constexpr ::std::uintptr_t rva = 0xED10110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupName"; using Fn = Fn_get_GroupName; };
    ::RPG::Client::TextID get_GroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_GET_GROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_GET_GROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xED10180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMGROUPDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMGROUPDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicAlbumGroupData) == 0x20, "MusicAlbumGroupData size mismatch");
static_assert(offsetof(MusicAlbumGroupData, m_GroupRow) == 0x10, "MusicAlbumGroupData.m_GroupRow offset mismatch");
static_assert(offsetof(MusicAlbumGroupData, m_MusicAlbumDict) == 0x18, "MusicAlbumGroupData.m_MusicAlbumDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
