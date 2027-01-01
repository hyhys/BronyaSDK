#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ACCOUNTMANAGER_NETWORKADAPTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBCE0C0)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountManager__NetworkAdapterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8002u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mac_address = 0x10u;
    static constexpr ::std::size_t kField_description = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBCE0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountManager__NetworkAdapterInfo_TypeDefinitionIndex = 8002u;
#pragma pack(push, 1)
class AccountManager__NetworkAdapterInfo : public ::Il2CppObject {
public:
    ::System::String* mac_address; // 0x10
    ::System::String* description; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBCE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_NETWORKADAPTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_NETWORKADAPTERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountManager__NetworkAdapterInfo) == 0x20, "AccountManager__NetworkAdapterInfo size mismatch");
static_assert(offsetof(AccountManager__NetworkAdapterInfo, mac_address) == 0x10, "AccountManager__NetworkAdapterInfo.mac_address offset mismatch");
static_assert(offsetof(AccountManager__NetworkAdapterInfo, description) == 0x18, "AccountManager__NetworkAdapterInfo.description offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
