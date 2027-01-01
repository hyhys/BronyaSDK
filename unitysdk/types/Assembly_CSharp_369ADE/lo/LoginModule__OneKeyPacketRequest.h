#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LOGINMODULE_ONEKEYPACKETREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xE8D7AD0)

namespace RPG::Client {
namespace offsets {
struct LoginModule__OneKeyPacketRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68908u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RspHandler = 0x10u;
    static constexpr ::std::size_t kField_RequestCall = 0x18u;
    static constexpr ::std::size_t kField_CmdID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8D7AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginModule__OneKeyPacketRequest_TypeDefinitionIndex = 68908u;
#pragma pack(push, 1)
class LoginModule__OneKeyPacketRequest : public ::Il2CppObject {
public:
    ::RPG::Client::RspHandler* RspHandler; // 0x10
    ::System::Action* RequestCall; // 0x18
    ::System::UInt16 CmdID; // 0x20
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt16, ::System::Action*, ::RPG::Client::RspHandler*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8D7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt16 a1, ::System::Action* a2, ::RPG::Client::RspHandler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_ONEKEYPACKETREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::System::Action*, ::RPG::Client::RspHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_ONEKEYPACKETREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginModule__OneKeyPacketRequest) == 0x28, "LoginModule__OneKeyPacketRequest size mismatch");
static_assert(offsetof(LoginModule__OneKeyPacketRequest, RspHandler) == 0x10, "LoginModule__OneKeyPacketRequest.RspHandler offset mismatch");
static_assert(offsetof(LoginModule__OneKeyPacketRequest, RequestCall) == 0x18, "LoginModule__OneKeyPacketRequest.RequestCall offset mismatch");
static_assert(offsetof(LoginModule__OneKeyPacketRequest, CmdID) == 0x20, "LoginModule__OneKeyPacketRequest.CmdID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
