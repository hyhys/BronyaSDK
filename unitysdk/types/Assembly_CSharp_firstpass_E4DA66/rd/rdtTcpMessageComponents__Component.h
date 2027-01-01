#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2E70)
#define HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_WRITE_OFFSET UNITYSDK_OFFSET(0x2EB0)
#define HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_WRITEPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB8CAED0)
#define HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_READ_OFFSET UNITYSDK_OFFSET(0x2EC0)
#define HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_READPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB8D0510)

namespace Hdg {
namespace offsets {
struct rdtTcpMessageComponents__Component_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48854u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_canBeDisabled = 0x0u;
    static constexpr ::std::size_t kField_m_enabled = 0x1u;
    static constexpr ::std::size_t kField_m_name = 0x8u;
    static constexpr ::std::size_t kField_m_assemblyName = 0x10u;
    static constexpr ::std::size_t kField_m_instanceId = 0x18u;
    static constexpr ::std::size_t kField_m_properties = 0x20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2E70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Write = 0x2EB0u;
    static constexpr ::std::uintptr_t kRva_WriteProperties = 0xB8CAED0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x2EC0u;
    static constexpr ::std::uintptr_t kRva_ReadProperties = 0xB8D0510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtTcpMessageComponents__Component_TypeDefinitionIndex = 48854u;
#pragma pack(push, 1)
struct rdtTcpMessageComponents__Component {
    ::System::Boolean m_canBeDisabled; // 0x0
    ::System::Boolean m_enabled; // 0x1
    ::std::uint8_t _pad_0x2[0x6];
    ::System::String* m_name; // 0x8
    ::System::String* m_assemblyName; // 0x10
    ::System::Int32 m_instanceId; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* m_properties; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2E70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteProperties = ::System::Void (*)(::System::IO::BinaryWriter*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, const ::MethodInfo*);
    struct Hook_WriteProperties { static constexpr ::std::uintptr_t rva = 0xB8CAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteProperties"; using Fn = Fn_WriteProperties; };
    static ::System::Void WriteProperties(::System::IO::BinaryWriter* a1, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_WRITEPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_WRITEPROPERTIES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadProperties = ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_ReadProperties { static constexpr ::std::uintptr_t rva = 0xB8D0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadProperties"; using Fn = Fn_ReadProperties; };
    static ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* ReadProperties(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_READPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_COMPONENT_READPROPERTIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtTcpMessageComponents__Component) == 0x28, "rdtTcpMessageComponents__Component size mismatch");
static_assert(offsetof(rdtTcpMessageComponents__Component, m_canBeDisabled) == 0x0, "rdtTcpMessageComponents__Component.m_canBeDisabled offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents__Component, m_enabled) == 0x1, "rdtTcpMessageComponents__Component.m_enabled offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents__Component, m_name) == 0x8, "rdtTcpMessageComponents__Component.m_name offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents__Component, m_assemblyName) == 0x10, "rdtTcpMessageComponents__Component.m_assemblyName offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents__Component, m_instanceId) == 0x18, "rdtTcpMessageComponents__Component.m_instanceId offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents__Component, m_properties) == 0x20, "rdtTcpMessageComponents__Component.m_properties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
