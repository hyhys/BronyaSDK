#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE33190)
#define RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_U_U_C_U_DISPLAYCLASS0_0_GETINVITEFRIENDGROUPS_B_1_OFFSET UNITYSDK_OFFSET(0xEE33F60)
#define RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_U_U_C_U_DISPLAYCLASS0_0_GETINVITEFRIENDGROUPS_B_2_OFFSET UNITYSDK_OFFSET(0xEE33F90)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomFriendInviteContextBase__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69523u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_inRoomUids = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE33190u;
    static constexpr ::std::uintptr_t kRva_m_GetInviteFriendGroups_b_u_1 = 0xEE33F60u;
    static constexpr ::std::uintptr_t kRva_m_GetInviteFriendGroups_b_u_2 = 0xEE33F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomFriendInviteContextBase__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 69523u;
#pragma pack(push, 1)
class OnlinePlayRoomFriendInviteContextBase__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* inRoomUids; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE33190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInviteFriendGroups_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_m_GetInviteFriendGroups_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEE33F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetInviteFriendGroups>b__1"; using Fn = Fn_m_GetInviteFriendGroups_b_u_1; };
    ::System::Boolean m_GetInviteFriendGroups_b_u_1(::RPG::Client::PlayerBriefDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_U_U_C_U_DISPLAYCLASS0_0_GETINVITEFRIENDGROUPS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_U_U_C_U_DISPLAYCLASS0_0_GETINVITEFRIENDGROUPS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInviteFriendGroups_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_m_GetInviteFriendGroups_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEE33F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetInviteFriendGroups>b__2"; using Fn = Fn_m_GetInviteFriendGroups_b_u_2; };
    ::System::Boolean m_GetInviteFriendGroups_b_u_2(::RPG::Client::PlayerBriefDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_U_U_C_U_DISPLAYCLASS0_0_GETINVITEFRIENDGROUPS_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMFRIENDINVITECONTEXTBASE_U_U_C_U_DISPLAYCLASS0_0_GETINVITEFRIENDGROUPS_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomFriendInviteContextBase__u_u_c_u_DisplayClass0_0) == 0x18, "OnlinePlayRoomFriendInviteContextBase__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(OnlinePlayRoomFriendInviteContextBase__u_u_c_u_DisplayClass0_0, inRoomUids) == 0x10, "OnlinePlayRoomFriendInviteContextBase__u_u_c_u_DisplayClass0_0.inRoomUids offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
