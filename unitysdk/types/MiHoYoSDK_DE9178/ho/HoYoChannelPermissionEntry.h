#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELPERMISSIONENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFBF50)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelPermissionEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8781u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_is_allowed = 0x10u;
    static constexpr ::std::size_t kField_account_id = 0x18u;
    static constexpr ::std::size_t kField_permission = 0x20u;
    static constexpr ::std::size_t kField_anonymous = 0x24u;
    static constexpr ::std::size_t kField_reason = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEFBF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelPermissionEntry_TypeDefinitionIndex = 8781u;
#pragma pack(push, 1)
class HoYoChannelPermissionEntry : public ::Il2CppObject {
public:
    ::System::Boolean is_allowed; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* account_id; // 0x18
    ::System::Int32 permission; // 0x20
    ::System::Int32 anonymous; // 0x24
    ::Il2CppArray<::MiHoYo::SDK::PC::OS::HoYoChannelPermissionReason*>* reason; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEFBF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELPERMISSIONENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELPERMISSIONENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelPermissionEntry) == 0x30, "HoYoChannelPermissionEntry size mismatch");
static_assert(offsetof(HoYoChannelPermissionEntry, is_allowed) == 0x10, "HoYoChannelPermissionEntry.is_allowed offset mismatch");
static_assert(offsetof(HoYoChannelPermissionEntry, account_id) == 0x18, "HoYoChannelPermissionEntry.account_id offset mismatch");
static_assert(offsetof(HoYoChannelPermissionEntry, permission) == 0x20, "HoYoChannelPermissionEntry.permission offset mismatch");
static_assert(offsetof(HoYoChannelPermissionEntry, anonymous) == 0x24, "HoYoChannelPermissionEntry.anonymous offset mismatch");
static_assert(offsetof(HoYoChannelPermissionEntry, reason) == 0x28, "HoYoChannelPermissionEntry.reason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
