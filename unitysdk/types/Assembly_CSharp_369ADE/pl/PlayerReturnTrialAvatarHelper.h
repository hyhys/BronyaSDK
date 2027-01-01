#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_ISRETURNTRIALAVATARFUNCTIONOPEN_OFFSET UNITYSDK_OFFSET(0xF04F3D0)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETTRIALAVATARGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xF04F490)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETTRIALAVATARGROUP_OFFSET UNITYSDK_OFFSET(0xF04F530)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_HASRETURNTRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xF04F5D0)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETCURRENTUSINGGROUPID_OFFSET UNITYSDK_OFFSET(0xF04F670)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_SETUSINGGROUP_OFFSET UNITYSDK_OFFSET(0xF04F700)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETRETURNTRIALAVATARTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xF04F7C0)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_SETISSKIPCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xF04F860)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETRETURNTRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xF04F930)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_ISSKIPCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xF04FA70)

namespace RPG::Client {
namespace offsets {
struct PlayerReturnTrialAvatarHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64472u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsReturnTrialAvatarFunctionOpen = 0xF04F3D0u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatarGroupIDList = 0xF04F490u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatarGroup = 0xF04F530u;
    static constexpr ::std::uintptr_t kRva_HasReturnTrialAvatar = 0xF04F5D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentUsingGroupID = 0xF04F670u;
    static constexpr ::std::uintptr_t kRva_SetUsingGroup = 0xF04F700u;
    static constexpr ::std::uintptr_t kRva_GetReturnTrialAvatarTeamIndex = 0xF04F7C0u;
    static constexpr ::std::uintptr_t kRva_SetIsSkipConfirmDialog = 0xF04F860u;
    static constexpr ::std::uintptr_t kRva_GetReturnTrialAvatar = 0xF04F930u;
    static constexpr ::std::uintptr_t kRva_IsSkipConfirmDialog = 0xF04FA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnTrialAvatarHelper_TypeDefinitionIndex = 64472u;
#pragma pack(push, 1)
class PlayerReturnTrialAvatarHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsReturnTrialAvatarFunctionOpen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsReturnTrialAvatarFunctionOpen { static constexpr ::std::uintptr_t rva = 0xF04F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReturnTrialAvatarFunctionOpen"; using Fn = Fn_IsReturnTrialAvatarFunctionOpen; };
    static ::System::Boolean IsReturnTrialAvatarFunctionOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_ISRETURNTRIALAVATARFUNCTIONOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_ISRETURNTRIALAVATARFUNCTIONOPEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTrialAvatarGroupIDList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetTrialAvatarGroupIDList { static constexpr ::std::uintptr_t rva = 0xF04F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatarGroupIDList"; using Fn = Fn_GetTrialAvatarGroupIDList; };
    static ::Il2CppList<::System::UInt32>* GetTrialAvatarGroupIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETTRIALAVATARGROUPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETTRIALAVATARGROUPIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTrialAvatarGroup = ::RPG::Client::PlayerReturnTrialAvatarGroup* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrialAvatarGroup { static constexpr ::std::uintptr_t rva = 0xF04F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatarGroup"; using Fn = Fn_GetTrialAvatarGroup; };
    static ::RPG::Client::PlayerReturnTrialAvatarGroup* GetTrialAvatarGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETTRIALAVATARGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerReturnTrialAvatarGroup* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETTRIALAVATARGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasReturnTrialAvatar = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HasReturnTrialAvatar { static constexpr ::std::uintptr_t rva = 0xF04F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasReturnTrialAvatar"; using Fn = Fn_HasReturnTrialAvatar; };
    static ::System::Boolean HasReturnTrialAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_HASRETURNTRIALAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_HASRETURNTRIALAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentUsingGroupID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentUsingGroupID { static constexpr ::std::uintptr_t rva = 0xF04F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentUsingGroupID"; using Fn = Fn_GetCurrentUsingGroupID; };
    static ::System::UInt32 GetCurrentUsingGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETCURRENTUSINGGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETCURRENTUSINGGROUPID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetUsingGroup = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetUsingGroup { static constexpr ::std::uintptr_t rva = 0xF04F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUsingGroup"; using Fn = Fn_SetUsingGroup; };
    static ::System::Void SetUsingGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_SETUSINGGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_SETUSINGGROUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetReturnTrialAvatarTeamIndex = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetReturnTrialAvatarTeamIndex { static constexpr ::std::uintptr_t rva = 0xF04F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReturnTrialAvatarTeamIndex"; using Fn = Fn_GetReturnTrialAvatarTeamIndex; };
    static ::System::UInt32 GetReturnTrialAvatarTeamIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETRETURNTRIALAVATARTEAMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETRETURNTRIALAVATARTEAMINDEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetIsSkipConfirmDialog = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsSkipConfirmDialog { static constexpr ::std::uintptr_t rva = 0xF04F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsSkipConfirmDialog"; using Fn = Fn_SetIsSkipConfirmDialog; };
    static ::System::Void SetIsSkipConfirmDialog(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_SETISSKIPCONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_SETISSKIPCONFIRMDIALOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetReturnTrialAvatar = ::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetReturnTrialAvatar { static constexpr ::std::uintptr_t rva = 0xF04F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReturnTrialAvatar"; using Fn = Fn_GetReturnTrialAvatar; };
    static ::RPG::AvatarSystem::IAvatar* GetReturnTrialAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETRETURNTRIALAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_GETRETURNTRIALAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSkipConfirmDialog = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsSkipConfirmDialog { static constexpr ::std::uintptr_t rva = 0xF04FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkipConfirmDialog"; using Fn = Fn_IsSkipConfirmDialog; };
    static ::System::Boolean IsSkipConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_ISSKIPCONFIRMDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARHELPER_ISSKIPCONFIRMDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnTrialAvatarHelper) == 0x10, "PlayerReturnTrialAvatarHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
