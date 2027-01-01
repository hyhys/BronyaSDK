#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_FILETASK_CTOR_OFFSET UNITYSDK_OFFSET(0xB9DDCE0)
#define MIHOYO_SDK_SECURITYTUNNEL_FILETASK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB9E9290)
#define MIHOYO_SDK_SECURITYTUNNEL_FILETASK_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xB9DB010)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__FileTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48234u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Part = 0x10u;
    static constexpr ::std::size_t kField_Header = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9DDCE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB9E9290u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xB9DB010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__FileTask_TypeDefinitionIndex = 48234u;
#pragma pack(push, 1)
class SecurityTunnel__FileTask : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::SecurityTunnel__FilePart* Part; // 0x10
    ::MiHoYo::SDK::SecurityTunnel__FileHeader* Header; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FileHeader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9DDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::SecurityTunnel__FileHeader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILETASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FileHeader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILETASK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FilePart*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB9E9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MiHoYo::SDK::SecurityTunnel__FilePart* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILETASK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FilePart*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILETASK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xB9DB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::MiHoYo::SDK::SecurityTunnel__Packet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILETASK_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILETASK_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__FileTask) == 0x20, "SecurityTunnel__FileTask size mismatch");
static_assert(offsetof(SecurityTunnel__FileTask, Part) == 0x10, "SecurityTunnel__FileTask.Part offset mismatch");
static_assert(offsetof(SecurityTunnel__FileTask, Header) == 0x18, "SecurityTunnel__FileTask.Header offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
