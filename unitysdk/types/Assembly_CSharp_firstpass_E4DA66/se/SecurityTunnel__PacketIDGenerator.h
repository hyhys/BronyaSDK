#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_PACKETIDGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E3FE0)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETIDGENERATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9EAEE0)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETIDGENERATOR_NEXTID_OFFSET UNITYSDK_OFFSET(0xB9E0F40)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__PacketIDGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48268u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_locker = 0x10u;
    static constexpr ::std::size_t kField_current = 0x18u;
    static constexpr ::std::uint32_t kStatic_AutomaticNextID = 0x48F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E3FE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9EAEE0u;
    static constexpr ::std::uintptr_t kRva_NextID = 0xB9E0F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__PacketIDGenerator_TypeDefinitionIndex = 48268u;
#pragma pack(push, 1)
class SecurityTunnel__PacketIDGenerator : public ::Il2CppObject {
public:
    ::Il2CppObject* locker; // 0x10
    ::System::UInt64 current; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt64* StaticGet_AutomaticNextID() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketIDGenerator_TypeDefinitionIndex, 0x48F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETIDGENERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETIDGENERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9EAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETIDGENERATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETIDGENERATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NextID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_NextID { static constexpr ::std::uintptr_t rva = 0xB9E0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextID"; using Fn = Fn_NextID; };
    ::System::UInt64 NextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETIDGENERATOR_NEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETIDGENERATOR_NEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__PacketIDGenerator) == 0x20, "SecurityTunnel__PacketIDGenerator size mismatch");
static_assert(offsetof(SecurityTunnel__PacketIDGenerator, locker) == 0x10, "SecurityTunnel__PacketIDGenerator.locker offset mismatch");
static_assert(offsetof(SecurityTunnel__PacketIDGenerator, current) == 0x18, "SecurityTunnel__PacketIDGenerator.current offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
