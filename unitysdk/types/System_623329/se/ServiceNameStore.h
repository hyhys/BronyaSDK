#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SERVICENAMESTORE_CTOR_OFFSET UNITYSDK_OFFSET(0x21221160)

namespace System::Net {
namespace offsets {
struct ServiceNameStore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2783u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_serviceNameCollection = 0x10u;
    static constexpr ::std::size_t kField_serviceNames = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21221160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServiceNameStore_TypeDefinitionIndex = 2783u;
#pragma pack(push, 1)
class ServiceNameStore : public ::Il2CppObject {
public:
    ::System::Security::Authentication::ExtendedProtection::ServiceNameCollection* serviceNameCollection; // 0x10
    ::Il2CppList<::System::String*>* serviceNames; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21221160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICENAMESTORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICENAMESTORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServiceNameStore) == 0x20, "ServiceNameStore size mismatch");
static_assert(offsetof(ServiceNameStore, serviceNameCollection) == 0x10, "ServiceNameStore.serviceNameCollection offset mismatch");
static_assert(offsetof(ServiceNameStore, serviceNames) == 0x18, "ServiceNameStore.serviceNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
