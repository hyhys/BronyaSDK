#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE33EE0)
#define RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_GETINVITEFRIENDGROUPS_OFFSET UNITYSDK_OFFSET(0xEE32770)
#define RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEE33C30)
#define RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_COMPAREOTHERFRIEND_OFFSET UNITYSDK_OFFSET(0xEE33C70)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomFriendInviteContextBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69520u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE33EE0u;
    static constexpr ::std::uintptr_t kRva_GetInviteFriendGroups = 0xEE32770u;
    static constexpr int kSlot_GetInviteFriendGroups = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEE33C30u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_m_CompareOtherFriend = 0xEE33C70u;
    static constexpr int kSlot_GetInviteSuccessTextID = 6;
    static constexpr int kSlot_IsFriendAlreadyIn = 7;
    static constexpr int kSlot_OnInviteFriend = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomFriendInviteContextBase_TypeDefinitionIndex = 69520u;
#pragma pack(push, 1)
class OnlinePlayRoomFriendInviteContextBase : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::OnlinePlayRoomFriendInviteContextBase__u_u_O;
    using u_u_c = ::RPG::Client::OnlinePlayRoomFriendInviteContextBase__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::OnlinePlayRoomFriendInviteContextBase__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE33EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInviteFriendGroups = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInviteFriendGroups { static constexpr ::std::uintptr_t rva = 0xEE32770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetInviteFriendGroups"; using Fn = Fn_GetInviteFriendGroups; };
    ::Il2CppObject* GetInviteFriendGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_GETINVITEFRIENDGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_GETINVITEFRIENDGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetInviteFriendGroups() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEE33C30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_CompareOtherFriend = ::System::Int32 (*)(::RPG::Client::PlayerBriefDisplayData*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_m_CompareOtherFriend { static constexpr ::std::uintptr_t rva = 0xEE33C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareOtherFriend"; using Fn = Fn_m_CompareOtherFriend; };
    static ::System::Int32 m_CompareOtherFriend(::RPG::Client::PlayerBriefDisplayData* a1, ::RPG::Client::PlayerBriefDisplayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_COMPAREOTHERFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::PlayerBriefDisplayData*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_COMPAREOTHERFRIEND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetInviteSuccessTextID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    ::System::Boolean CallVirtual_IsFriendAlreadyIn(::RPG::Client::PlayerBriefDisplayData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    ::System::Boolean CallVirtual_OnInviteFriend(::RPG::Client::PlayerBriefDisplayData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomFriendInviteContextBase) == 0x10, "OnlinePlayRoomFriendInviteContextBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
