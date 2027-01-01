#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_DATAWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E14E0)
#define MIHOYO_SDK_SECURITYTUNNEL_DATAWRAPPER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB9E0ED0)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__DataWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48248u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Callback = 0x10u;
    static constexpr ::std::size_t kField_Packet = 0x18u;
    static constexpr ::std::size_t kField_Bytes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E14E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB9E0ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__DataWrapper_TypeDefinitionIndex = 48248u;
#pragma pack(push, 1)
class SecurityTunnel__DataWrapper : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction* Callback; // 0x10
    ::MiHoYo::SDK::SecurityTunnel__Packet* Packet; // 0x18
    ::Il2CppArray<::System::Byte>* Bytes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_DATAWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_DATAWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB9E0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MiHoYo::SDK::SecurityTunnel__Packet* a1, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_DATAWRAPPER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_DATAWRAPPER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__DataWrapper) == 0x28, "SecurityTunnel__DataWrapper size mismatch");
static_assert(offsetof(SecurityTunnel__DataWrapper, Callback) == 0x10, "SecurityTunnel__DataWrapper.Callback offset mismatch");
static_assert(offsetof(SecurityTunnel__DataWrapper, Packet) == 0x18, "SecurityTunnel__DataWrapper.Packet offset mismatch");
static_assert(offsetof(SecurityTunnel__DataWrapper, Bytes) == 0x20, "SecurityTunnel__DataWrapper.Bytes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
