#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXINVITERECEIVEDEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11460)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxInviteReceivedExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8775u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_connectionString = 0x10u;
    static constexpr ::std::size_t kField_url = 0x18u;
    static constexpr ::std::size_t kField_sender = 0x20u;
    static constexpr ::std::size_t kField_invitedUser = 0x28u;
    static constexpr ::std::size_t kField_joinerXuid = 0x30u;
    static constexpr ::std::size_t kField_joineeXuid = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxInviteReceivedExtension_TypeDefinitionIndex = 8775u;
#pragma pack(push, 1)
class XboxInviteReceivedExtension : public ::Il2CppObject {
public:
    ::System::String* connectionString; // 0x10
    ::System::String* url; // 0x18
    ::System::String* sender; // 0x20
    ::System::String* invitedUser; // 0x28
    ::System::String* joinerXuid; // 0x30
    ::System::String* joineeXuid; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXINVITERECEIVEDEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXINVITERECEIVEDEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxInviteReceivedExtension) == 0x40, "XboxInviteReceivedExtension size mismatch");
static_assert(offsetof(XboxInviteReceivedExtension, connectionString) == 0x10, "XboxInviteReceivedExtension.connectionString offset mismatch");
static_assert(offsetof(XboxInviteReceivedExtension, url) == 0x18, "XboxInviteReceivedExtension.url offset mismatch");
static_assert(offsetof(XboxInviteReceivedExtension, sender) == 0x20, "XboxInviteReceivedExtension.sender offset mismatch");
static_assert(offsetof(XboxInviteReceivedExtension, invitedUser) == 0x28, "XboxInviteReceivedExtension.invitedUser offset mismatch");
static_assert(offsetof(XboxInviteReceivedExtension, joinerXuid) == 0x30, "XboxInviteReceivedExtension.joinerXuid offset mismatch");
static_assert(offsetof(XboxInviteReceivedExtension, joineeXuid) == 0x38, "XboxInviteReceivedExtension.joineeXuid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
