#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTTCPMESSAGECOMPONENTS_WRITE_OFFSET UNITYSDK_OFFSET(0x2E30)
#define HDG_RDTTCPMESSAGECOMPONENTS_READ_OFFSET UNITYSDK_OFFSET(0x2E40)

namespace Hdg {
namespace offsets {
struct rdtTcpMessageComponents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48851u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_components = 0x0u;
    static constexpr ::std::size_t kField_m_layer = 0x8u;
    static constexpr ::std::size_t kField_m_tag = 0x10u;
    static constexpr ::std::size_t kField_m_enabled = 0x18u;
    static constexpr ::std::size_t kField_m_instanceId = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_Write = 0x2E30u;
    static constexpr int kSlot_Write = 4;
    static constexpr ::std::uintptr_t kRva_Read = 0x2E40u;
    static constexpr int kSlot_Read = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtTcpMessageComponents_TypeDefinitionIndex = 48851u;
#pragma pack(push, 1)
struct rdtTcpMessageComponents {
    using Property = ::Hdg::rdtTcpMessageComponents__Property;
    using Component = ::Hdg::rdtTcpMessageComponents__Component;
    ::Il2CppList<::Hdg::rdtTcpMessageComponents__Component>* m_components; // 0x0
    ::System::Int32 m_layer; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::String* m_tag; // 0x10
    ::System::Boolean m_enabled; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_instanceId; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x2E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x2E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtTcpMessageComponents) == 0x20, "rdtTcpMessageComponents size mismatch");
static_assert(offsetof(rdtTcpMessageComponents, m_components) == 0x0, "rdtTcpMessageComponents.m_components offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents, m_layer) == 0x8, "rdtTcpMessageComponents.m_layer offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents, m_tag) == 0x10, "rdtTcpMessageComponents.m_tag offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents, m_enabled) == 0x18, "rdtTcpMessageComponents.m_enabled offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents, m_instanceId) == 0x1C, "rdtTcpMessageComponents.m_instanceId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
