#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_USERQUERYXBOXEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11330)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct UserQueryXboxExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8731u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isStoreUser = 0x10u;
    static constexpr ::std::size_t kField_sandboxId = 0x18u;
    static constexpr ::std::size_t kField_countryCode = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserQueryXboxExtension_TypeDefinitionIndex = 8731u;
#pragma pack(push, 1)
class UserQueryXboxExtension : public ::Il2CppObject {
public:
    ::System::Boolean isStoreUser; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* sandboxId; // 0x18
    ::System::String* countryCode; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_USERQUERYXBOXEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_USERQUERYXBOXEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserQueryXboxExtension) == 0x28, "UserQueryXboxExtension size mismatch");
static_assert(offsetof(UserQueryXboxExtension, isStoreUser) == 0x10, "UserQueryXboxExtension.isStoreUser offset mismatch");
static_assert(offsetof(UserQueryXboxExtension, sandboxId) == 0x18, "UserQueryXboxExtension.sandboxId offset mismatch");
static_assert(offsetof(UserQueryXboxExtension, countryCode) == 0x20, "UserQueryXboxExtension.countryCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
