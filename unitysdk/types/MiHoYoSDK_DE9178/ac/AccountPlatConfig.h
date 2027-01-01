#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ACCOUNTPLATCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBCE110)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountPlatConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7955u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_default_account_platform = 0x10u;
    static constexpr ::std::size_t kField_default_new_user_center = 0x11u;
    static constexpr ::std::size_t kField_abtest = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBCE110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountPlatConfig_TypeDefinitionIndex = 7955u;
#pragma pack(push, 1)
class AccountPlatConfig : public ::Il2CppObject {
public:
    ::System::Boolean default_account_platform; // 0x10
    ::System::Boolean default_new_user_center; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::MiHoYo::SDK::AccountPlatABTestInfo* abtest; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBCE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountPlatConfig) == 0x20, "AccountPlatConfig size mismatch");
static_assert(offsetof(AccountPlatConfig, default_account_platform) == 0x10, "AccountPlatConfig.default_account_platform offset mismatch");
static_assert(offsetof(AccountPlatConfig, default_new_user_center) == 0x11, "AccountPlatConfig.default_new_user_center offset mismatch");
static_assert(offsetof(AccountPlatConfig, abtest) == 0x18, "AccountPlatConfig.abtest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
