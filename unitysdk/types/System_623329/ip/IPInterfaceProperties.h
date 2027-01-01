#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_NETWORKINFORMATION_IPINTERFACEPROPERTIES_CTOR_OFFSET UNITYSDK_OFFSET(0x21217770)

namespace System::Net::NetworkInformation {
namespace offsets {
struct IPInterfaceProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2929u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21217770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPInterfaceProperties_TypeDefinitionIndex = 2929u;
#pragma pack(push, 1)
class IPInterfaceProperties : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21217770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_IPINTERFACEPROPERTIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_IPINTERFACEPROPERTIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPInterfaceProperties) == 0x10, "IPInterfaceProperties size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
