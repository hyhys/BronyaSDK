#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_DISCORDINVITERECEIVEDEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED78D0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DiscordInviteReceivedExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8594u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_senderId = 0x10u;
    static constexpr ::std::size_t kField_channelId = 0x18u;
    static constexpr ::std::size_t kField_messageId = 0x20u;
    static constexpr ::std::size_t kField_partyId = 0x28u;
    static constexpr ::std::size_t kField_sessionId = 0x30u;
    static constexpr ::std::size_t kField_type = 0x38u;
    static constexpr ::std::size_t kField_isValid = 0x3Cu;
    static constexpr ::std::size_t kField_joinSecret = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED78D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordInviteReceivedExtension_TypeDefinitionIndex = 8594u;
#pragma pack(push, 1)
class DiscordInviteReceivedExtension : public ::Il2CppObject {
public:
    ::System::String* senderId; // 0x10
    ::System::String* channelId; // 0x18
    ::System::String* messageId; // 0x20
    ::System::String* partyId; // 0x28
    ::System::String* sessionId; // 0x30
    ::System::Int32 type; // 0x38
    ::System::Boolean isValid; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::String* joinSecret; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_DISCORDINVITERECEIVEDEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_DISCORDINVITERECEIVEDEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordInviteReceivedExtension) == 0x48, "DiscordInviteReceivedExtension size mismatch");
static_assert(offsetof(DiscordInviteReceivedExtension, senderId) == 0x10, "DiscordInviteReceivedExtension.senderId offset mismatch");
static_assert(offsetof(DiscordInviteReceivedExtension, channelId) == 0x18, "DiscordInviteReceivedExtension.channelId offset mismatch");
static_assert(offsetof(DiscordInviteReceivedExtension, messageId) == 0x20, "DiscordInviteReceivedExtension.messageId offset mismatch");
static_assert(offsetof(DiscordInviteReceivedExtension, partyId) == 0x28, "DiscordInviteReceivedExtension.partyId offset mismatch");
static_assert(offsetof(DiscordInviteReceivedExtension, sessionId) == 0x30, "DiscordInviteReceivedExtension.sessionId offset mismatch");
static_assert(offsetof(DiscordInviteReceivedExtension, type) == 0x38, "DiscordInviteReceivedExtension.type offset mismatch");
static_assert(offsetof(DiscordInviteReceivedExtension, isValid) == 0x3C, "DiscordInviteReceivedExtension.isValid offset mismatch");
static_assert(offsetof(DiscordInviteReceivedExtension, joinSecret) == 0x40, "DiscordInviteReceivedExtension.joinSecret offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
