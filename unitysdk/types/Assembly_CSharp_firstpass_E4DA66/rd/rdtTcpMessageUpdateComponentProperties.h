#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTTCPMESSAGEUPDATECOMPONENTPROPERTIES_WRITE_OFFSET UNITYSDK_OFFSET(0x3560)
#define HDG_RDTTCPMESSAGEUPDATECOMPONENTPROPERTIES_READ_OFFSET UNITYSDK_OFFSET(0x3570)

namespace Hdg {
namespace offsets {
struct rdtTcpMessageUpdateComponentProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48862u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_gameObjectInstanceId = 0x0u;
    static constexpr ::std::size_t kField_m_componentInstanceId = 0x4u;
    static constexpr ::std::size_t kField_m_componentName = 0x8u;
    static constexpr ::std::size_t kField_m_enabled = 0x10u;
    static constexpr ::std::size_t kField_m_arrayIndex = 0x14u;
    static constexpr ::std::size_t kField_m_properties = 0x18u;
    static constexpr ::std::uintptr_t kRva_Write = 0x3560u;
    static constexpr int kSlot_Write = 4;
    static constexpr ::std::uintptr_t kRva_Read = 0x3570u;
    static constexpr int kSlot_Read = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtTcpMessageUpdateComponentProperties_TypeDefinitionIndex = 48862u;
#pragma pack(push, 1)
struct rdtTcpMessageUpdateComponentProperties {
    ::System::Int32 m_gameObjectInstanceId; // 0x0
    ::System::Int32 m_componentInstanceId; // 0x4
    ::System::String* m_componentName; // 0x8
    ::System::Boolean m_enabled; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 m_arrayIndex; // 0x14
    ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* m_properties; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x3560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEUPDATECOMPONENTPROPERTIES_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEUPDATECOMPONENTPROPERTIES_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x3570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEUPDATECOMPONENTPROPERTIES_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEUPDATECOMPONENTPROPERTIES_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtTcpMessageUpdateComponentProperties) == 0x20, "rdtTcpMessageUpdateComponentProperties size mismatch");
static_assert(offsetof(rdtTcpMessageUpdateComponentProperties, m_gameObjectInstanceId) == 0x0, "rdtTcpMessageUpdateComponentProperties.m_gameObjectInstanceId offset mismatch");
static_assert(offsetof(rdtTcpMessageUpdateComponentProperties, m_componentInstanceId) == 0x4, "rdtTcpMessageUpdateComponentProperties.m_componentInstanceId offset mismatch");
static_assert(offsetof(rdtTcpMessageUpdateComponentProperties, m_componentName) == 0x8, "rdtTcpMessageUpdateComponentProperties.m_componentName offset mismatch");
static_assert(offsetof(rdtTcpMessageUpdateComponentProperties, m_enabled) == 0x10, "rdtTcpMessageUpdateComponentProperties.m_enabled offset mismatch");
static_assert(offsetof(rdtTcpMessageUpdateComponentProperties, m_arrayIndex) == 0x14, "rdtTcpMessageUpdateComponentProperties.m_arrayIndex offset mismatch");
static_assert(offsetof(rdtTcpMessageUpdateComponentProperties, m_properties) == 0x18, "rdtTcpMessageUpdateComponentProperties.m_properties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
