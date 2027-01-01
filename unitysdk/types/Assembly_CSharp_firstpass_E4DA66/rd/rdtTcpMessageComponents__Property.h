#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/rd/rdtTcpMessageComponents__Property__Type.h"

#define HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2EF0)
#define HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_CLONE_OFFSET UNITYSDK_OFFSET(0x2F60)
#define HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_DESERIALISE_OFFSET UNITYSDK_OFFSET(0x2F90)
#define HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_WRITE_OFFSET UNITYSDK_OFFSET(0x2FA0)
#define HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_READ_OFFSET UNITYSDK_OFFSET(0x2FB0)

namespace Hdg {
namespace offsets {
struct rdtTcpMessageComponents__Property_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48852u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_name = 0x0u;
    static constexpr ::std::size_t kField_m_value = 0x8u;
    static constexpr ::std::size_t kField_m_type = 0x10u;
    static constexpr ::std::size_t kField_m_isArray = 0x14u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2EF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2F60u;
    static constexpr ::std::uintptr_t kRva_Deserialise = 0x2F90u;
    static constexpr ::std::uintptr_t kRva_Write = 0x2FA0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x2FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtTcpMessageComponents__Property_TypeDefinitionIndex = 48852u;
#pragma pack(push, 1)
struct rdtTcpMessageComponents__Property {
    using Type = ::Hdg::rdtTcpMessageComponents__Property__Type;
    ::System::String* m_name; // 0x0
    ::Il2CppObject* m_value; // 0x8
    ::Hdg::rdtTcpMessageComponents__Property__Type m_type; // 0x10
    ::System::Boolean m_isArray; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2EF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Clone = ::Hdg::rdtTcpMessageComponents__Property (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Hdg::rdtTcpMessageComponents__Property Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_CLONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Hdg::rdtTcpMessageComponents__Property (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deserialise = ::System::Void (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_Deserialise { static constexpr ::std::uintptr_t rva = 0x2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialise"; using Fn = Fn_Deserialise; };
    ::System::Void Deserialise(::Hdg::rdtSerializerRegistry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_DESERIALISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_DESERIALISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGECOMPONENTS_PROPERTY_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtTcpMessageComponents__Property) == 0x18, "rdtTcpMessageComponents__Property size mismatch");
static_assert(offsetof(rdtTcpMessageComponents__Property, m_name) == 0x0, "rdtTcpMessageComponents__Property.m_name offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents__Property, m_value) == 0x8, "rdtTcpMessageComponents__Property.m_value offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents__Property, m_type) == 0x10, "rdtTcpMessageComponents__Property.m_type offset mismatch");
static_assert(offsetof(rdtTcpMessageComponents__Property, m_isArray) == 0x14, "rdtTcpMessageComponents__Property.m_isArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
