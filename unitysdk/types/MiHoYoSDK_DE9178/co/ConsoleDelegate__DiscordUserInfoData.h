#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUSERINFODATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFFEF0)

namespace MiHoYo::SDK {
namespace offsets {
struct ConsoleDelegate__DiscordUserInfoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7743u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Username = 0x10u;
    static constexpr ::std::size_t kField_DisplayName = 0x18u;
    static constexpr ::std::size_t kField_GlobalName = 0x20u;
    static constexpr ::std::size_t kField_UserId = 0x28u;
    static constexpr ::std::size_t kField_ApplicationId = 0x30u;
    static constexpr ::std::size_t kField_Status = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDFFEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleDelegate__DiscordUserInfoData_TypeDefinitionIndex = 7743u;
#pragma pack(push, 1)
class ConsoleDelegate__DiscordUserInfoData : public ::Il2CppObject {
public:
    ::System::String* Username; // 0x10
    ::System::String* DisplayName; // 0x18
    ::System::String* GlobalName; // 0x20
    ::System::UInt64 UserId; // 0x28
    ::System::UInt64 ApplicationId; // 0x30
    ::System::Int32 Status; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDFFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUSERINFODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUSERINFODATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleDelegate__DiscordUserInfoData) == 0x40, "ConsoleDelegate__DiscordUserInfoData size mismatch");
static_assert(offsetof(ConsoleDelegate__DiscordUserInfoData, Username) == 0x10, "ConsoleDelegate__DiscordUserInfoData.Username offset mismatch");
static_assert(offsetof(ConsoleDelegate__DiscordUserInfoData, DisplayName) == 0x18, "ConsoleDelegate__DiscordUserInfoData.DisplayName offset mismatch");
static_assert(offsetof(ConsoleDelegate__DiscordUserInfoData, GlobalName) == 0x20, "ConsoleDelegate__DiscordUserInfoData.GlobalName offset mismatch");
static_assert(offsetof(ConsoleDelegate__DiscordUserInfoData, UserId) == 0x28, "ConsoleDelegate__DiscordUserInfoData.UserId offset mismatch");
static_assert(offsetof(ConsoleDelegate__DiscordUserInfoData, ApplicationId) == 0x30, "ConsoleDelegate__DiscordUserInfoData.ApplicationId offset mismatch");
static_assert(offsetof(ConsoleDelegate__DiscordUserInfoData, Status) == 0x38, "ConsoleDelegate__DiscordUserInfoData.Status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
