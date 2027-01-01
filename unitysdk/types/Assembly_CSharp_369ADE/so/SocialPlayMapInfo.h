#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF50FE50)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_MAPTYPE_OFFSET UNITYSDK_OFFSET(0xF50F880)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_MAPNAME_OFFSET UNITYSDK_OFFSET(0xF50EB70)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xF50FE90)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF50FEE0)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_PLAYERENTRANCEID_OFFSET UNITYSDK_OFFSET(0xF50FF40)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_VISITORENTRANCEID_OFFSET UNITYSDK_OFFSET(0xF50FF90)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xF50FFE0)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_ONLINEDIMENSIONID_OFFSET UNITYSDK_OFFSET(0xF510030)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_ONLINEFLOORID_OFFSET UNITYSDK_OFFSET(0xF50EB20)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_CHATINVITEID_OFFSET UNITYSDK_OFFSET(0xF510080)

namespace RPG::Client::SocialPlay {
namespace offsets {
struct SocialPlayMapInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77886u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapConfigRow = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50FE50u;
    static constexpr ::std::uintptr_t kRva_get_MapType = 0xF50F880u;
    static constexpr ::std::uintptr_t kRva_get_MapName = 0xF50EB70u;
    static constexpr ::std::uintptr_t kRva_get_ImgPath = 0xF50FE90u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF50FEE0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerEntranceID = 0xF50FF40u;
    static constexpr ::std::uintptr_t kRva_get_VisitorEntranceID = 0xF50FF90u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xF50FFE0u;
    static constexpr ::std::uintptr_t kRva_get_OnlineDimensionID = 0xF510030u;
    static constexpr ::std::uintptr_t kRva_get_OnlineFloorID = 0xF50EB20u;
    static constexpr ::std::uintptr_t kRva_get_ChatInviteID = 0xF510080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SocialPlayMapInfo_TypeDefinitionIndex = 77886u;
#pragma pack(push, 1)
class SocialPlayMapInfo : public ::Il2CppObject {
public:
    ::NDONMNFEIOE* m_MapConfigRow; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapType = ::CBPDACMBHGL (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapType { static constexpr ::std::uintptr_t rva = 0xF50F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapType"; using Fn = Fn_get_MapType; };
    ::CBPDACMBHGL get_MapType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_MAPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CBPDACMBHGL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_MAPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapName { static constexpr ::std::uintptr_t rva = 0xF50EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapName"; using Fn = Fn_get_MapName; };
    ::RPG::Client::TextID get_MapName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_MAPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_MAPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgPath { static constexpr ::std::uintptr_t rva = 0xF50FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgPath"; using Fn = Fn_get_ImgPath; };
    ::System::String* get_ImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_IMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_IMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF50FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerEntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerEntranceID { static constexpr ::std::uintptr_t rva = 0xF50FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerEntranceID"; using Fn = Fn_get_PlayerEntranceID; };
    ::System::UInt32 get_PlayerEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_PLAYERENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_PLAYERENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VisitorEntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisitorEntranceID { static constexpr ::std::uintptr_t rva = 0xF50FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisitorEntranceID"; using Fn = Fn_get_VisitorEntranceID; };
    ::System::UInt32 get_VisitorEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_VISITORENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_VISITORENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xF50FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnlineDimensionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnlineDimensionID { static constexpr ::std::uintptr_t rva = 0xF510030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnlineDimensionID"; using Fn = Fn_get_OnlineDimensionID; };
    ::System::UInt32 get_OnlineDimensionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_ONLINEDIMENSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_ONLINEDIMENSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnlineFloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnlineFloorID { static constexpr ::std::uintptr_t rva = 0xF50EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnlineFloorID"; using Fn = Fn_get_OnlineFloorID; };
    ::System::UInt32 get_OnlineFloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_ONLINEFLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_ONLINEFLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChatInviteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatInviteID { static constexpr ::std::uintptr_t rva = 0xF510080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatInviteID"; using Fn = Fn_get_ChatInviteID; };
    ::System::UInt32 get_ChatInviteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_CHATINVITEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPINFO_GET_CHATINVITEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SocialPlayMapInfo) == 0x18, "SocialPlayMapInfo size mismatch");
static_assert(offsetof(SocialPlayMapInfo, m_MapConfigRow) == 0x10, "SocialPlayMapInfo.m_MapConfigRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SocialPlay
