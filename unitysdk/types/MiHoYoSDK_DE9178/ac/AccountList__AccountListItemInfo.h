#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_ACCOUNTLIST_ACCOUNTLISTITEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC8BFE0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct AccountList__AccountListItemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9420u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_account_icon = 0x10u;
    static constexpr ::std::size_t kField_account_text = 0x18u;
    static constexpr ::std::size_t kField_account_last_login_time = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC8BFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountList__AccountListItemInfo_TypeDefinitionIndex = 9420u;
#pragma pack(push, 1)
class AccountList__AccountListItemInfo : public ::Il2CppObject {
public:
    ::System::String* account_icon; // 0x10
    ::System::String* account_text; // 0x18
    ::System::String* account_last_login_time; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC8BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ACCOUNTLISTITEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ACCOUNTLISTITEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountList__AccountListItemInfo) == 0x28, "AccountList__AccountListItemInfo size mismatch");
static_assert(offsetof(AccountList__AccountListItemInfo, account_icon) == 0x10, "AccountList__AccountListItemInfo.account_icon offset mismatch");
static_assert(offsetof(AccountList__AccountListItemInfo, account_text) == 0x18, "AccountList__AccountListItemInfo.account_text offset mismatch");
static_assert(offsetof(AccountList__AccountListItemInfo, account_last_login_time) == 0x20, "AccountList__AccountListItemInfo.account_last_login_time offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
