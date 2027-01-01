#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono {
namespace offsets {
struct RuntimeStructs__RemoteClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_default_vtable = 0x0u;
    static constexpr ::std::size_t kField_xdomain_vtable = 0x8u;
    static constexpr ::std::size_t kField_proxy_class = 0x10u;
    static constexpr ::std::size_t kField_proxy_class_name = 0x18u;
    static constexpr ::std::size_t kField_interface_count = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeStructs__RemoteClass_TypeDefinitionIndex = 13u;
#pragma pack(push, 1)
struct RuntimeStructs__RemoteClass {
    ::System::IntPtr default_vtable; // 0x0
    ::System::IntPtr xdomain_vtable; // 0x8
    ::Mono::RuntimeStructs__MonoClass* proxy_class; // 0x10
    ::System::IntPtr proxy_class_name; // 0x18
    ::System::UInt32 interface_count; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeStructs__RemoteClass) == 0x28, "RuntimeStructs__RemoteClass size mismatch");
static_assert(offsetof(RuntimeStructs__RemoteClass, default_vtable) == 0x0, "RuntimeStructs__RemoteClass.default_vtable offset mismatch");
static_assert(offsetof(RuntimeStructs__RemoteClass, xdomain_vtable) == 0x8, "RuntimeStructs__RemoteClass.xdomain_vtable offset mismatch");
static_assert(offsetof(RuntimeStructs__RemoteClass, proxy_class) == 0x10, "RuntimeStructs__RemoteClass.proxy_class offset mismatch");
static_assert(offsetof(RuntimeStructs__RemoteClass, proxy_class_name) == 0x18, "RuntimeStructs__RemoteClass.proxy_class_name offset mismatch");
static_assert(offsetof(RuntimeStructs__RemoteClass, interface_count) == 0x20, "RuntimeStructs__RemoteClass.interface_count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
