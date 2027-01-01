#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD9ECA00)
#define RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS12_0_DOINVITEPROMISE_B_0_OFFSET UNITYSDK_OFFSET(0xD9F0500)
#define RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS12_0_DOINVITEPROMISE_B_1_OFFSET UNITYSDK_OFFSET(0xD9F0530)

namespace RPG::Client {
namespace offsets {
struct BaseLobby__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68894u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_invitePromise = 0x18u;
    static constexpr ::std::size_t kField_uid = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9ECA00u;
    static constexpr ::std::uintptr_t kRva_u_u_DoInvitePromise_b_u_0 = 0xD9F0500u;
    static constexpr ::std::uintptr_t kRva_u_u_DoInvitePromise_b_u_1 = 0xD9F0530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseLobby__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 68894u;
#pragma pack(push, 1)
class BaseLobby__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BaseLobby* u_u_4_u_this; // 0x10
    ::RPG::Client::Promises::Promise* invitePromise; // 0x18
    ::System::UInt32 uid; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9ECA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoInvitePromise_b_u_0 = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_DoInvitePromise_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD9F0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoInvitePromise>b__0"; using Fn = Fn_u_u_DoInvitePromise_b_u_0; };
    ::System::Void u_u_DoInvitePromise_b_u_0(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS12_0_DOINVITEPROMISE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS12_0_DOINVITEPROMISE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_DoInvitePromise_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoInvitePromise_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD9F0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoInvitePromise>b__1"; using Fn = Fn_u_u_DoInvitePromise_b_u_1; };
    ::System::Void u_u_DoInvitePromise_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS12_0_DOINVITEPROMISE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS12_0_DOINVITEPROMISE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseLobby__u_u_c_u_DisplayClass12_0) == 0x28, "BaseLobby__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(BaseLobby__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x10, "BaseLobby__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BaseLobby__u_u_c_u_DisplayClass12_0, invitePromise) == 0x18, "BaseLobby__u_u_c_u_DisplayClass12_0.invitePromise offset mismatch");
static_assert(offsetof(BaseLobby__u_u_c_u_DisplayClass12_0, uid) == 0x20, "BaseLobby__u_u_c_u_DisplayClass12_0.uid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
