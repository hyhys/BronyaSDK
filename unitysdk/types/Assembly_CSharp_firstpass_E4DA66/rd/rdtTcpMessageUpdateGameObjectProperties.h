#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/rd/rdtTcpMessageUpdateGameObjectProperties__Fla.h"

#define HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_WRITE_OFFSET UNITYSDK_OFFSET(0x3640)
#define HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_READ_OFFSET UNITYSDK_OFFSET(0x3650)
#define HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_SETFLAG_OFFSET UNITYSDK_OFFSET(0x3660)
#define HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_HASFLAG_OFFSET UNITYSDK_OFFSET(0x3680)

namespace Hdg {
namespace offsets {
struct rdtTcpMessageUpdateGameObjectProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48863u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_instanceId = 0x0u;
    static constexpr ::std::size_t kField_m_flags = 0x4u;
    static constexpr ::std::size_t kField_m_enabled = 0x8u;
    static constexpr ::std::size_t kField_m_tag = 0x10u;
    static constexpr ::std::size_t kField_m_layer = 0x18u;
    static constexpr ::std::uintptr_t kRva_Write = 0x3640u;
    static constexpr int kSlot_Write = 4;
    static constexpr ::std::uintptr_t kRva_Read = 0x3650u;
    static constexpr int kSlot_Read = 5;
    static constexpr ::std::uintptr_t kRva_SetFlag = 0x3660u;
    static constexpr ::std::uintptr_t kRva_HasFlag = 0x3680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtTcpMessageUpdateGameObjectProperties_TypeDefinitionIndex = 48863u;
#pragma pack(push, 1)
struct rdtTcpMessageUpdateGameObjectProperties {
    using Flags = ::Hdg::rdtTcpMessageUpdateGameObjectProperties__Flags;
    ::System::Int32 m_instanceId; // 0x0
    ::Hdg::rdtTcpMessageUpdateGameObjectProperties__Flags m_flags; // 0x4
    ::System::Boolean m_enabled; // 0x8
    ::std::uint8_t _pad_0x9[0x7];
    ::System::String* m_tag; // 0x10
    ::System::Int32 m_layer; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x3640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x3650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetFlag = ::System::Void (*)(void*, ::Hdg::rdtTcpMessageUpdateGameObjectProperties__Flags, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag { static constexpr ::std::uintptr_t rva = 0x3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag; };
    ::System::Void SetFlag(::Hdg::rdtTcpMessageUpdateGameObjectProperties__Flags a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_SETFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::rdtTcpMessageUpdateGameObjectProperties__Flags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_SETFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasFlag = ::System::Boolean (*)(void*, ::Hdg::rdtTcpMessageUpdateGameObjectProperties__Flags, const ::MethodInfo*);
    struct Hook_HasFlag { static constexpr ::std::uintptr_t rva = 0x3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag; };
    ::System::Boolean HasFlag(::Hdg::rdtTcpMessageUpdateGameObjectProperties__Flags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_HASFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Hdg::rdtTcpMessageUpdateGameObjectProperties__Flags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEUPDATEGAMEOBJECTPROPERTIES_HASFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtTcpMessageUpdateGameObjectProperties) == 0x20, "rdtTcpMessageUpdateGameObjectProperties size mismatch");
static_assert(offsetof(rdtTcpMessageUpdateGameObjectProperties, m_instanceId) == 0x0, "rdtTcpMessageUpdateGameObjectProperties.m_instanceId offset mismatch");
static_assert(offsetof(rdtTcpMessageUpdateGameObjectProperties, m_flags) == 0x4, "rdtTcpMessageUpdateGameObjectProperties.m_flags offset mismatch");
static_assert(offsetof(rdtTcpMessageUpdateGameObjectProperties, m_enabled) == 0x8, "rdtTcpMessageUpdateGameObjectProperties.m_enabled offset mismatch");
static_assert(offsetof(rdtTcpMessageUpdateGameObjectProperties, m_tag) == 0x10, "rdtTcpMessageUpdateGameObjectProperties.m_tag offset mismatch");
static_assert(offsetof(rdtTcpMessageUpdateGameObjectProperties, m_layer) == 0x18, "rdtTcpMessageUpdateGameObjectProperties.m_layer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
