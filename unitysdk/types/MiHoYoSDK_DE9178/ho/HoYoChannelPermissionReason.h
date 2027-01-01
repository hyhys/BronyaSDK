#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELPERMISSIONREASON_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFBF60)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelPermissionReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8782u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reason = 0x10u;
    static constexpr ::std::size_t kField_restricted_privilege = 0x14u;
    static constexpr ::std::size_t kField_restricted_privacy_setting = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEFBF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelPermissionReason_TypeDefinitionIndex = 8782u;
#pragma pack(push, 1)
class HoYoChannelPermissionReason : public ::Il2CppObject {
public:
    ::System::Int32 reason; // 0x10
    ::System::Int32 restricted_privilege; // 0x14
    ::System::Int32 restricted_privacy_setting; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEFBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELPERMISSIONREASON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELPERMISSIONREASON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelPermissionReason) == 0x20, "HoYoChannelPermissionReason size mismatch");
static_assert(offsetof(HoYoChannelPermissionReason, reason) == 0x10, "HoYoChannelPermissionReason.reason offset mismatch");
static_assert(offsetof(HoYoChannelPermissionReason, restricted_privilege) == 0x14, "HoYoChannelPermissionReason.restricted_privilege offset mismatch");
static_assert(offsetof(HoYoChannelPermissionReason, restricted_privacy_setting) == 0x18, "HoYoChannelPermissionReason.restricted_privacy_setting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
