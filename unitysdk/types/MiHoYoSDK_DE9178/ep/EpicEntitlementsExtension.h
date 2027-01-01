#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_EPICENTITLEMENTSEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED7990)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct EpicEntitlementsExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8613u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_accountId = 0x10u;
    static constexpr ::std::size_t kField_accessToken = 0x18u;
    static constexpr ::std::size_t kField_entitlements = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED7990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EpicEntitlementsExtension_TypeDefinitionIndex = 8613u;
#pragma pack(push, 1)
class EpicEntitlementsExtension : public ::Il2CppObject {
public:
    ::System::String* accountId; // 0x10
    ::System::String* accessToken; // 0x18
    ::Il2CppArray<::MiHoYo::SDK::PC::OS::EpicEntitlementData*>* entitlements; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_EPICENTITLEMENTSEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_EPICENTITLEMENTSEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EpicEntitlementsExtension) == 0x28, "EpicEntitlementsExtension size mismatch");
static_assert(offsetof(EpicEntitlementsExtension, accountId) == 0x10, "EpicEntitlementsExtension.accountId offset mismatch");
static_assert(offsetof(EpicEntitlementsExtension, accessToken) == 0x18, "EpicEntitlementsExtension.accessToken offset mismatch");
static_assert(offsetof(EpicEntitlementsExtension, entitlements) == 0x20, "EpicEntitlementsExtension.entitlements offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
