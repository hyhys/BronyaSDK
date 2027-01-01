#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ne/NetworkCredential.h"

#define SYSTEM_NET_SYSTEMNETWORKCREDENTIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x21236DB0)
#define SYSTEM_NET_SYSTEMNETWORKCREDENTIAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x21236E80)

namespace System::Net {
namespace offsets {
struct SystemNetworkCredential_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2729u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_defaultCredential = 0x42200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21236DB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21236E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemNetworkCredential_TypeDefinitionIndex = 2729u;
#pragma pack(push, 1)
class SystemNetworkCredential : public ::System::Net::NetworkCredential {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::SystemNetworkCredential** StaticGet_defaultCredential() noexcept {
        return reinterpret_cast<::System::Net::SystemNetworkCredential**>(::Il2CppClass::GetStaticFieldFromIndex(SystemNetworkCredential_TypeDefinitionIndex, 0x42200u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21236DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SYSTEMNETWORKCREDENTIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SYSTEMNETWORKCREDENTIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21236E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SYSTEMNETWORKCREDENTIAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SYSTEMNETWORKCREDENTIAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemNetworkCredential) == 0x28, "SystemNetworkCredential size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
