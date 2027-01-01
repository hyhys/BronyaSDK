#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTUDPMESSAGEHELLO_CTOR_OFFSET UNITYSDK_OFFSET(0xB8D1610)
#define HDG_RDTUDPMESSAGEHELLO_WRITE_OFFSET UNITYSDK_OFFSET(0xB8D1E90)
#define HDG_RDTUDPMESSAGEHELLO_READ_OFFSET UNITYSDK_OFFSET(0xB8E6DC0)

namespace Hdg {
namespace offsets {
struct rdtUdpMessageHello_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48866u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_deviceName = 0x10u;
    static constexpr ::std::size_t kField_m_serverVersion = 0x18u;
    static constexpr ::std::size_t kField_m_devicePlatform = 0x20u;
    static constexpr ::std::size_t kField_m_deviceType = 0x28u;
    static constexpr ::std::size_t kField_m_serverPort = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8D1610u;
    static constexpr ::std::uintptr_t kRva_Write = 0xB8D1E90u;
    static constexpr ::std::uintptr_t kRva_Read = 0xB8E6DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtUdpMessageHello_TypeDefinitionIndex = 48866u;
#pragma pack(push, 1)
class rdtUdpMessageHello : public ::Il2CppObject {
public:
    ::System::String* m_deviceName; // 0x10
    ::System::String* m_serverVersion; // 0x18
    ::System::String* m_devicePlatform; // 0x20
    ::System::String* m_deviceType; // 0x28
    ::System::Int32 m_serverPort; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8D1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTUDPMESSAGEHELLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTUDPMESSAGEHELLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0xB8D1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTUDPMESSAGEHELLO_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTUDPMESSAGEHELLO_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0xB8E6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTUDPMESSAGEHELLO_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTUDPMESSAGEHELLO_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtUdpMessageHello) == 0x38, "rdtUdpMessageHello size mismatch");
static_assert(offsetof(rdtUdpMessageHello, m_deviceName) == 0x10, "rdtUdpMessageHello.m_deviceName offset mismatch");
static_assert(offsetof(rdtUdpMessageHello, m_serverVersion) == 0x18, "rdtUdpMessageHello.m_serverVersion offset mismatch");
static_assert(offsetof(rdtUdpMessageHello, m_devicePlatform) == 0x20, "rdtUdpMessageHello.m_devicePlatform offset mismatch");
static_assert(offsetof(rdtUdpMessageHello, m_deviceType) == 0x28, "rdtUdpMessageHello.m_deviceType offset mismatch");
static_assert(offsetof(rdtUdpMessageHello, m_serverPort) == 0x30, "rdtUdpMessageHello.m_serverPort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
