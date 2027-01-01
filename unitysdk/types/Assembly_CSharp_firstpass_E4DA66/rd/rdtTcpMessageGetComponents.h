#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTTCPMESSAGEGETCOMPONENTS_WRITE_OFFSET UNITYSDK_OFFSET(0x3290)
#define HDG_RDTTCPMESSAGEGETCOMPONENTS_READ_OFFSET UNITYSDK_OFFSET(0x3320)

namespace Hdg {
namespace offsets {
struct rdtTcpMessageGetComponents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48858u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_instanceId = 0x0u;
    static constexpr ::std::uintptr_t kRva_Write = 0x3290u;
    static constexpr int kSlot_Write = 4;
    static constexpr ::std::uintptr_t kRva_Read = 0x3320u;
    static constexpr int kSlot_Read = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtTcpMessageGetComponents_TypeDefinitionIndex = 48858u;
#pragma pack(push, 1)
struct rdtTcpMessageGetComponents {
    ::System::Int32 m_instanceId; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x3290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEGETCOMPONENTS_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEGETCOMPONENTS_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x3320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEGETCOMPONENTS_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEGETCOMPONENTS_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtTcpMessageGetComponents) == 0x4, "rdtTcpMessageGetComponents size mismatch");
static_assert(offsetof(rdtTcpMessageGetComponents, m_instanceId) == 0x0, "rdtTcpMessageGetComponents.m_instanceId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
