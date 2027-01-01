#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_RPUDPMESSAGEHELLO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC74830)
#define RPG_CUSTOMRP_RPUDPMESSAGEHELLO_WRITE_OFFSET UNITYSDK_OFFSET(0x1EC743E0)
#define RPG_CUSTOMRP_RPUDPMESSAGEHELLO_READ_OFFSET UNITYSDK_OFFSET(0x1EC74600)
#define RPG_CUSTOMRP_RPUDPMESSAGEHELLO_GETMESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x1EC747F0)

namespace RPG::CustomRP {
namespace offsets {
struct RPUdpMessageHello_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39505u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_devicePlatform = 0x10u;
    static constexpr ::std::size_t kField_deviceName = 0x18u;
    static constexpr ::std::size_t kField_deviceType = 0x20u;
    static constexpr ::std::size_t kField_serverPort = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC74830u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1EC743E0u;
    static constexpr int kSlot_Write = 5;
    static constexpr ::std::uintptr_t kRva_Read = 0x1EC74600u;
    static constexpr int kSlot_Read = 6;
    static constexpr ::std::uintptr_t kRva_GetMessageType = 0x1EC747F0u;
    static constexpr int kSlot_GetMessageType = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPUdpMessageHello_TypeDefinitionIndex = 39505u;
#pragma pack(push, 1)
class RPUdpMessageHello : public ::Il2CppObject {
public:
    ::System::String* devicePlatform; // 0x10
    ::System::String* deviceName; // 0x18
    ::System::String* deviceType; // 0x20
    ::System::Int32 serverPort; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC74830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUDPMESSAGEHELLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUDPMESSAGEHELLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1EC743E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUDPMESSAGEHELLO_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUDPMESSAGEHELLO_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1EC74600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUDPMESSAGEHELLO_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUDPMESSAGEHELLO_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetMessageType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMessageType { static constexpr ::std::uintptr_t rva = 0x1EC747F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetMessageType"; using Fn = Fn_GetMessageType; };
    ::System::String* GetMessageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUDPMESSAGEHELLO_GETMESSAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUDPMESSAGEHELLO_GETMESSAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetMessageType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPUdpMessageHello) == 0x30, "RPUdpMessageHello size mismatch");
static_assert(offsetof(RPUdpMessageHello, devicePlatform) == 0x10, "RPUdpMessageHello.devicePlatform offset mismatch");
static_assert(offsetof(RPUdpMessageHello, deviceName) == 0x18, "RPUdpMessageHello.deviceName offset mismatch");
static_assert(offsetof(RPUdpMessageHello, deviceType) == 0x20, "RPUdpMessageHello.deviceType offset mismatch");
static_assert(offsetof(RPUdpMessageHello, serverPort) == 0x28, "RPUdpMessageHello.serverPort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
