#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_FRIENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED8540)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct FriendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8702u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userId = 0x10u;
    static constexpr ::std::size_t kField_displayName = 0x18u;
    static constexpr ::std::size_t kField_status = 0x20u;
    static constexpr ::std::size_t kField_xbox = 0x28u;
    static constexpr ::std::size_t kField_discord = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED8540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendData_TypeDefinitionIndex = 8702u;
#pragma pack(push, 1)
class FriendData : public ::Il2CppObject {
public:
    ::System::String* userId; // 0x10
    ::System::String* displayName; // 0x18
    ::System::Int32 status; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::MiHoYo::SDK::PC::OS::XboxFriendExtension* xbox; // 0x28
    ::MiHoYo::SDK::PC::OS::DiscordFriendExtension* discord; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_FRIENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_FRIENDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendData) == 0x38, "FriendData size mismatch");
static_assert(offsetof(FriendData, userId) == 0x10, "FriendData.userId offset mismatch");
static_assert(offsetof(FriendData, displayName) == 0x18, "FriendData.displayName offset mismatch");
static_assert(offsetof(FriendData, status) == 0x20, "FriendData.status offset mismatch");
static_assert(offsetof(FriendData, xbox) == 0x28, "FriendData.xbox offset mismatch");
static_assert(offsetof(FriendData, discord) == 0x30, "FriendData.discord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
