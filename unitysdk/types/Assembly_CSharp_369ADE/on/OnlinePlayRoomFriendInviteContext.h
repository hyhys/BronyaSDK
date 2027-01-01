#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/OnlinePlayRoomFriendInviteContextBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF50F940)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xF50F950)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_GETINVITESUCCESSTEXTID_OFFSET UNITYSDK_OFFSET(0xF50F9C0)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_ISFRIENDALREADYIN_OFFSET UNITYSDK_OFFSET(0xF50FA70)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_ONINVITEFRIEND_OFFSET UNITYSDK_OFFSET(0xF50FC50)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xF50FBC0)

namespace RPG::Client::SocialPlay {
namespace offsets {
struct OnlinePlayRoomFriendInviteContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77892u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50F940u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF50F950u;
    static constexpr ::std::uintptr_t kRva_GetInviteSuccessTextID = 0xF50F9C0u;
    static constexpr int kSlot_GetInviteSuccessTextID = 10;
    static constexpr ::std::uintptr_t kRva_IsFriendAlreadyIn = 0xF50FA70u;
    static constexpr int kSlot_IsFriendAlreadyIn = 11;
    static constexpr ::std::uintptr_t kRva_OnInviteFriend = 0xF50FC50u;
    static constexpr int kSlot_OnInviteFriend = 12;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xF50FBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomFriendInviteContext_TypeDefinitionIndex = 77892u;
#pragma pack(push, 1)
class OnlinePlayRoomFriendInviteContext : public ::RPG::Client::OnlinePlayRoomFriendInviteContextBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SocialPlay::OnlinePlayRoomFriendInviteContext* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF50F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SocialPlay::OnlinePlayRoomFriendInviteContext* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::OnlinePlayRoomFriendInviteContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInviteSuccessTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetInviteSuccessTextID { static constexpr ::std::uintptr_t rva = 0xF50F9C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetInviteSuccessTextID"; using Fn = Fn_GetInviteSuccessTextID; };
    ::RPG::Client::TextID GetInviteSuccessTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_GETINVITESUCCESSTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_GETINVITESUCCESSTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetInviteSuccessTextID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsFriendAlreadyIn = ::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_IsFriendAlreadyIn { static constexpr ::std::uintptr_t rva = 0xF50FA70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsFriendAlreadyIn"; using Fn = Fn_IsFriendAlreadyIn; };
    ::System::Boolean IsFriendAlreadyIn(::RPG::Client::PlayerBriefDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_ISFRIENDALREADYIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_ISFRIENDALREADYIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFriendAlreadyIn(::RPG::Client::PlayerBriefDisplayData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_OnInviteFriend = ::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_OnInviteFriend { static constexpr ::std::uintptr_t rva = 0xF50FC50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnInviteFriend"; using Fn = Fn_OnInviteFriend; };
    ::System::Boolean OnInviteFriend(::RPG::Client::PlayerBriefDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_ONINVITEFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_ONINVITEFRIEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnInviteFriend(::RPG::Client::PlayerBriefDisplayData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_u_Module = ::RPG::Client::OnlinePlayRoomModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xF50FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::OnlinePlayRoomModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OnlinePlayRoomModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYROOMFRIENDINVITECONTEXT_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomFriendInviteContext) == 0x10, "OnlinePlayRoomFriendInviteContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SocialPlay
