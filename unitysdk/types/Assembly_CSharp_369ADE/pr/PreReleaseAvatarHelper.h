#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PRERELEASEAVATARHELPER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xF05A920)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_GET_INFOREPO_OFFSET UNITYSDK_OFFSET(0xF05A9D0)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_GET_AVATARREPO_OFFSET UNITYSDK_OFFSET(0xF05AA50)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_GET_SEEN_OFFSET UNITYSDK_OFFSET(0xF05AAD0)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_GET_DISABLE_OFFSET UNITYSDK_OFFSET(0xF05AB50)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEAVATAR_OFFSET UNITYSDK_OFFSET(0xF05ABD0)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_HASPRERELEASEAVATAR_OFFSET UNITYSDK_OFFSET(0xF05AC30)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_GETORCREATEPRERELEASEAVATAR_OFFSET UNITYSDK_OFFSET(0xF05AC90)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_TRYGETPRERELEASERELICSETIDS_OFFSET UNITYSDK_OFFSET(0xF05ACF0)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASETEAMICONPATH_OFFSET UNITYSDK_OFFSET(0xF05AD80)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASESTATUS_OFFSET UNITYSDK_OFFSET(0xF05AE00)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_ISUPRELEASINGAVATAR_OFFSET UNITYSDK_OFFSET(0xF05AE60)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_ISCOLLABORATIONAVATAR_OFFSET UNITYSDK_OFFSET(0xF05AEC0)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_ISUPCOMINGREMASTERAVATAR_OFFSET UNITYSDK_OFFSET(0xF05AF20)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_ISADVERTISINGAVATAR_OFFSET UNITYSDK_OFFSET(0xF05AF80)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_REQUESTPRERELEASEDATAREFRESH_OFFSET UNITYSDK_OFFSET(0xF05B040)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_REQUESTPRERELEASERELICDATAREFRESH_OFFSET UNITYSDK_OFFSET(0xF05B090)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_SETDISABLEDPRERELEASEAVATARS_OFFSET UNITYSDK_OFFSET(0xF05B0F0)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_CLEARDISABLEDPRERELEASEAVATARS_OFFSET UNITYSDK_OFFSET(0xF05B150)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_DISABLEALLPRERELEASEAVATARS_OFFSET UNITYSDK_OFFSET(0xF05B1A0)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_ISDISABLEDPRERELEASEAVATAR_OFFSET UNITYSDK_OFFSET(0xF05B1F0)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_VALIDATEGROWTHTARGET_OFFSET UNITYSDK_OFFSET(0xF05B290)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_RECORDALLPRERELEASEAVATARSSEEN_OFFSET UNITYSDK_OFFSET(0xF05B2E0)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_RECORDPRERELEASEAVATARSEEN_OFFSET UNITYSDK_OFFSET(0xF05B330)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_HASUNSEENPRERELEASEAVATAR_OFFSET UNITYSDK_OFFSET(0xF05B390)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_ISPRERELEASEAVATARUNSEEN_OFFSET UNITYSDK_OFFSET(0xF05B3E0)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_REFRESHPRERELEASESEENRECORDS_OFFSET UNITYSDK_OFFSET(0xF05B440)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEGROWTHMATERIALDATA_OFFSET UNITYSDK_OFFSET(0xF05B490)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEROSTERGROUPS_OFFSET UNITYSDK_OFFSET(0xF05B4F0)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF05BA80)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_SORTPRERELEASEAVATARS_OFFSET UNITYSDK_OFFSET(0xF05BD50)
#define RPG_CLIENT_PRERELEASEAVATARHELPER_SORTPRERELEASEAVATARSBYREFERENCE_OFFSET UNITYSDK_OFFSET(0xF05BDA0)

namespace RPG::Client {
namespace offsets {
struct PreReleaseAvatarHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69857u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_u_State = 0xF05A920u;
    static constexpr ::std::uintptr_t kRva_get_u_InfoRepo = 0xF05A9D0u;
    static constexpr ::std::uintptr_t kRva_get_u_AvatarRepo = 0xF05AA50u;
    static constexpr ::std::uintptr_t kRva_get_u_Seen = 0xF05AAD0u;
    static constexpr ::std::uintptr_t kRva_get_u_Disable = 0xF05AB50u;
    static constexpr ::std::uintptr_t kRva_GetPreReleaseAvatar = 0xF05ABD0u;
    static constexpr ::std::uintptr_t kRva_HasPreReleaseAvatar = 0xF05AC30u;
    static constexpr ::std::uintptr_t kRva_GetOrCreatePreReleaseAvatar = 0xF05AC90u;
    static constexpr ::std::uintptr_t kRva_TryGetPreReleaseRelicSetIDs = 0xF05ACF0u;
    static constexpr ::std::uintptr_t kRva_GetPreReleaseTeamIconPath = 0xF05AD80u;
    static constexpr ::std::uintptr_t kRva_GetPreReleaseStatus = 0xF05AE00u;
    static constexpr ::std::uintptr_t kRva_IsUpReleasingAvatar = 0xF05AE60u;
    static constexpr ::std::uintptr_t kRva_IsCollaborationAvatar = 0xF05AEC0u;
    static constexpr ::std::uintptr_t kRva_IsUpcomingRemasterAvatar = 0xF05AF20u;
    static constexpr ::std::uintptr_t kRva_IsAdvertisingAvatar = 0xF05AF80u;
    static constexpr ::std::uintptr_t kRva_RequestPreReleaseDataRefresh = 0xF05B040u;
    static constexpr ::std::uintptr_t kRva_RequestPreReleaseRelicDataRefresh = 0xF05B090u;
    static constexpr ::std::uintptr_t kRva_SetDisabledPreReleaseAvatars = 0xF05B0F0u;
    static constexpr ::std::uintptr_t kRva_ClearDisabledPreReleaseAvatars = 0xF05B150u;
    static constexpr ::std::uintptr_t kRva_DisableAllPreReleaseAvatars = 0xF05B1A0u;
    static constexpr ::std::uintptr_t kRva_IsDisabledPreReleaseAvatar = 0xF05B1F0u;
    static constexpr ::std::uintptr_t kRva_ValidateGrowthTarget = 0xF05B290u;
    static constexpr ::std::uintptr_t kRva_RecordAllPreReleaseAvatarsSeen = 0xF05B2E0u;
    static constexpr ::std::uintptr_t kRva_RecordPreReleaseAvatarSeen = 0xF05B330u;
    static constexpr ::std::uintptr_t kRva_HasUnseenPreReleaseAvatar = 0xF05B390u;
    static constexpr ::std::uintptr_t kRva_IsPreReleaseAvatarUnseen = 0xF05B3E0u;
    static constexpr ::std::uintptr_t kRva_RefreshPreReleaseSeenRecords = 0xF05B440u;
    static constexpr ::std::uintptr_t kRva_GetPreReleaseGrowthMaterialData = 0xF05B490u;
    static constexpr ::std::uintptr_t kRva_GetPreReleaseRosterGroups = 0xF05B4F0u;
    static constexpr ::std::uintptr_t kRva_GetPreReleaseAvatarList = 0xF05BA80u;
    static constexpr ::std::uintptr_t kRva_SortPreReleaseAvatars = 0xF05BD50u;
    static constexpr ::std::uintptr_t kRva_SortPreReleaseAvatarsByReference = 0xF05BDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreReleaseAvatarHelper_TypeDefinitionIndex = 69857u;
#pragma pack(push, 1)
class PreReleaseAvatarHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_u_State = ::GMPJIHGDDJB* (*)(const ::MethodInfo*);
    struct Hook_get_u_State { static constexpr ::std::uintptr_t rva = 0xF05A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__State"; using Fn = Fn_get_u_State; };
    static ::GMPJIHGDDJB* get_u_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GET_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMPJIHGDDJB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GET_STATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_InfoRepo = ::HJCHNOIBJCA* (*)(const ::MethodInfo*);
    struct Hook_get_u_InfoRepo { static constexpr ::std::uintptr_t rva = 0xF05A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__InfoRepo"; using Fn = Fn_get_u_InfoRepo; };
    static ::HJCHNOIBJCA* get_u_InfoRepo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GET_INFOREPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJCHNOIBJCA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GET_INFOREPO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_AvatarRepo = ::POICJJPPMDA* (*)(const ::MethodInfo*);
    struct Hook_get_u_AvatarRepo { static constexpr ::std::uintptr_t rva = 0xF05AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AvatarRepo"; using Fn = Fn_get_u_AvatarRepo; };
    static ::POICJJPPMDA* get_u_AvatarRepo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GET_AVATARREPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POICJJPPMDA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GET_AVATARREPO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_Seen = ::KJILOMKCDEM* (*)(const ::MethodInfo*);
    struct Hook_get_u_Seen { static constexpr ::std::uintptr_t rva = 0xF05AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Seen"; using Fn = Fn_get_u_Seen; };
    static ::KJILOMKCDEM* get_u_Seen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GET_SEEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJILOMKCDEM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GET_SEEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_Disable = ::MHOICJPNIML* (*)(const ::MethodInfo*);
    struct Hook_get_u_Disable { static constexpr ::std::uintptr_t rva = 0xF05AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Disable"; using Fn = Fn_get_u_Disable; };
    static ::MHOICJPNIML* get_u_Disable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GET_DISABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHOICJPNIML* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GET_DISABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPreReleaseAvatar = ::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPreReleaseAvatar { static constexpr ::std::uintptr_t rva = 0xF05ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreReleaseAvatar"; using Fn = Fn_GetPreReleaseAvatar; };
    static ::RPG::AvatarSystem::IAvatar* GetPreReleaseAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasPreReleaseAvatar = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HasPreReleaseAvatar { static constexpr ::std::uintptr_t rva = 0xF05AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPreReleaseAvatar"; using Fn = Fn_HasPreReleaseAvatar; };
    static ::System::Boolean HasPreReleaseAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_HASPRERELEASEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_HASPRERELEASEAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOrCreatePreReleaseAvatar = ::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOrCreatePreReleaseAvatar { static constexpr ::std::uintptr_t rva = 0xF05AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreatePreReleaseAvatar"; using Fn = Fn_GetOrCreatePreReleaseAvatar; };
    static ::RPG::AvatarSystem::IAvatar* GetOrCreatePreReleaseAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GETORCREATEPRERELEASEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GETORCREATEPRERELEASEAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetPreReleaseRelicSetIDs = ::System::Boolean (*)(::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetPreReleaseRelicSetIDs { static constexpr ::std::uintptr_t rva = 0xF05ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPreReleaseRelicSetIDs"; using Fn = Fn_TryGetPreReleaseRelicSetIDs; };
    static ::System::Boolean TryGetPreReleaseRelicSetIDs(::System::UInt32 a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_TRYGETPRERELEASERELICSETIDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_TRYGETPRERELEASERELICSETIDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPreReleaseTeamIconPath = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPreReleaseTeamIconPath { static constexpr ::std::uintptr_t rva = 0xF05AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreReleaseTeamIconPath"; using Fn = Fn_GetPreReleaseTeamIconPath; };
    static ::System::String* GetPreReleaseTeamIconPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASETEAMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASETEAMICONPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPreReleaseStatus = ::RPG::Client::PreCharacterStatus (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPreReleaseStatus { static constexpr ::std::uintptr_t rva = 0xF05AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreReleaseStatus"; using Fn = Fn_GetPreReleaseStatus; };
    static ::RPG::Client::PreCharacterStatus GetPreReleaseStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PreCharacterStatus (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASESTATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsUpReleasingAvatar = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUpReleasingAvatar { static constexpr ::std::uintptr_t rva = 0xF05AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUpReleasingAvatar"; using Fn = Fn_IsUpReleasingAvatar; };
    static ::System::Boolean IsUpReleasingAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_ISUPRELEASINGAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_ISUPRELEASINGAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCollaborationAvatar = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCollaborationAvatar { static constexpr ::std::uintptr_t rva = 0xF05AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCollaborationAvatar"; using Fn = Fn_IsCollaborationAvatar; };
    static ::System::Boolean IsCollaborationAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_ISCOLLABORATIONAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_ISCOLLABORATIONAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsUpcomingRemasterAvatar = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUpcomingRemasterAvatar { static constexpr ::std::uintptr_t rva = 0xF05AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUpcomingRemasterAvatar"; using Fn = Fn_IsUpcomingRemasterAvatar; };
    static ::System::Boolean IsUpcomingRemasterAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_ISUPCOMINGREMASTERAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_ISUPCOMINGREMASTERAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAdvertisingAvatar = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAdvertisingAvatar { static constexpr ::std::uintptr_t rva = 0xF05AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAdvertisingAvatar"; using Fn = Fn_IsAdvertisingAvatar; };
    static ::System::Boolean IsAdvertisingAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_ISADVERTISINGAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_ISADVERTISINGAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RequestPreReleaseDataRefresh = ::RPG::Client::Promises::Promise* (*)(const ::MethodInfo*);
    struct Hook_RequestPreReleaseDataRefresh { static constexpr ::std::uintptr_t rva = 0xF05B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPreReleaseDataRefresh"; using Fn = Fn_RequestPreReleaseDataRefresh; };
    static ::RPG::Client::Promises::Promise* RequestPreReleaseDataRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_REQUESTPRERELEASEDATAREFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_REQUESTPRERELEASEDATAREFRESH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RequestPreReleaseRelicDataRefresh = ::RPG::Client::Promises::Promise* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestPreReleaseRelicDataRefresh { static constexpr ::std::uintptr_t rva = 0xF05B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPreReleaseRelicDataRefresh"; using Fn = Fn_RequestPreReleaseRelicDataRefresh; };
    static ::RPG::Client::Promises::Promise* RequestPreReleaseRelicDataRefresh(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_REQUESTPRERELEASERELICDATAREFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_REQUESTPRERELEASERELICDATAREFRESH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDisabledPreReleaseAvatars = ::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetDisabledPreReleaseAvatars { static constexpr ::std::uintptr_t rva = 0xF05B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisabledPreReleaseAvatars"; using Fn = Fn_SetDisabledPreReleaseAvatars; };
    static ::System::Void SetDisabledPreReleaseAvatars(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_SETDISABLEDPRERELEASEAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_SETDISABLEDPRERELEASEAVATARS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearDisabledPreReleaseAvatars = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearDisabledPreReleaseAvatars { static constexpr ::std::uintptr_t rva = 0xF05B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDisabledPreReleaseAvatars"; using Fn = Fn_ClearDisabledPreReleaseAvatars; };
    static ::System::Void ClearDisabledPreReleaseAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_CLEARDISABLEDPRERELEASEAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_CLEARDISABLEDPRERELEASEAVATARS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DisableAllPreReleaseAvatars = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DisableAllPreReleaseAvatars { static constexpr ::std::uintptr_t rva = 0xF05B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableAllPreReleaseAvatars"; using Fn = Fn_DisableAllPreReleaseAvatars; };
    static ::System::Void DisableAllPreReleaseAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_DISABLEALLPRERELEASEAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_DISABLEALLPRERELEASEAVATARS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsDisabledPreReleaseAvatar = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDisabledPreReleaseAvatar { static constexpr ::std::uintptr_t rva = 0xF05B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDisabledPreReleaseAvatar"; using Fn = Fn_IsDisabledPreReleaseAvatar; };
    static ::System::Boolean IsDisabledPreReleaseAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_ISDISABLEDPRERELEASEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_ISDISABLEDPRERELEASEAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ValidateGrowthTarget = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ValidateGrowthTarget { static constexpr ::std::uintptr_t rva = 0xF05B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateGrowthTarget"; using Fn = Fn_ValidateGrowthTarget; };
    static ::System::Void ValidateGrowthTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_VALIDATEGROWTHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_VALIDATEGROWTHTARGET_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RecordAllPreReleaseAvatarsSeen = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RecordAllPreReleaseAvatarsSeen { static constexpr ::std::uintptr_t rva = 0xF05B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordAllPreReleaseAvatarsSeen"; using Fn = Fn_RecordAllPreReleaseAvatarsSeen; };
    static ::System::Void RecordAllPreReleaseAvatarsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_RECORDALLPRERELEASEAVATARSSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_RECORDALLPRERELEASEAVATARSSEEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RecordPreReleaseAvatarSeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordPreReleaseAvatarSeen { static constexpr ::std::uintptr_t rva = 0xF05B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordPreReleaseAvatarSeen"; using Fn = Fn_RecordPreReleaseAvatarSeen; };
    static ::System::Void RecordPreReleaseAvatarSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_RECORDPRERELEASEAVATARSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_RECORDPRERELEASEAVATARSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasUnseenPreReleaseAvatar = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasUnseenPreReleaseAvatar { static constexpr ::std::uintptr_t rva = 0xF05B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnseenPreReleaseAvatar"; using Fn = Fn_HasUnseenPreReleaseAvatar; };
    static ::System::Boolean HasUnseenPreReleaseAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_HASUNSEENPRERELEASEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_HASUNSEENPRERELEASEAVATAR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPreReleaseAvatarUnseen = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPreReleaseAvatarUnseen { static constexpr ::std::uintptr_t rva = 0xF05B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPreReleaseAvatarUnseen"; using Fn = Fn_IsPreReleaseAvatarUnseen; };
    static ::System::Boolean IsPreReleaseAvatarUnseen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_ISPRERELEASEAVATARUNSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_ISPRERELEASEAVATARUNSEEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshPreReleaseSeenRecords = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RefreshPreReleaseSeenRecords { static constexpr ::std::uintptr_t rva = 0xF05B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPreReleaseSeenRecords"; using Fn = Fn_RefreshPreReleaseSeenRecords; };
    static ::System::Void RefreshPreReleaseSeenRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_REFRESHPRERELEASESEENRECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_REFRESHPRERELEASESEENRECORDS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetPreReleaseGrowthMaterialData = ::RPG::Client::PreAvatarGrowthMaterialData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPreReleaseGrowthMaterialData { static constexpr ::std::uintptr_t rva = 0xF05B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreReleaseGrowthMaterialData"; using Fn = Fn_GetPreReleaseGrowthMaterialData; };
    static ::RPG::Client::PreAvatarGrowthMaterialData* GetPreReleaseGrowthMaterialData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEGROWTHMATERIALDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PreAvatarGrowthMaterialData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEGROWTHMATERIALDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPreReleaseRosterGroups = ::RPG::Client::PreReleaseAvatarRosterGroups* (*)(const ::MethodInfo*);
    struct Hook_GetPreReleaseRosterGroups { static constexpr ::std::uintptr_t rva = 0xF05B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreReleaseRosterGroups"; using Fn = Fn_GetPreReleaseRosterGroups; };
    static ::RPG::Client::PreReleaseAvatarRosterGroups* GetPreReleaseRosterGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEROSTERGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PreReleaseAvatarRosterGroups* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEROSTERGROUPS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPreReleaseAvatarList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(const ::MethodInfo*);
    struct Hook_GetPreReleaseAvatarList { static constexpr ::std::uintptr_t rva = 0xF05BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreReleaseAvatarList"; using Fn = Fn_GetPreReleaseAvatarList; };
    static ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetPreReleaseAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_GETPRERELEASEAVATARLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SortPreReleaseAvatars = ::System::Void (*)(::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_SortPreReleaseAvatars { static constexpr ::std::uintptr_t rva = 0xF05BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortPreReleaseAvatars"; using Fn = Fn_SortPreReleaseAvatars; };
    static ::System::Void SortPreReleaseAvatars(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_SORTPRERELEASEAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_SORTPRERELEASEAVATARS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SortPreReleaseAvatarsByReference = ::System::Void (*)(::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SortPreReleaseAvatarsByReference { static constexpr ::std::uintptr_t rva = 0xF05BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortPreReleaseAvatarsByReference"; using Fn = Fn_SortPreReleaseAvatarsByReference; };
    static ::System::Void SortPreReleaseAvatarsByReference(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARHELPER_SORTPRERELEASEAVATARSBYREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARHELPER_SORTPRERELEASEAVATARSBYREFERENCE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreReleaseAvatarHelper) == 0x10, "PreReleaseAvatarHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
