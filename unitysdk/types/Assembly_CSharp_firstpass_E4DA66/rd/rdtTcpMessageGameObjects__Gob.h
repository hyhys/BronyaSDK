#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3150)
#define HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_EQUALS_OFFSET UNITYSDK_OFFSET(0x31C0)
#define HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3260)
#define HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_WRITE_OFFSET UNITYSDK_OFFSET(0x3270)
#define HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_READ_OFFSET UNITYSDK_OFFSET(0x3280)

namespace Hdg {
namespace offsets {
struct rdtTcpMessageGameObjects__Gob_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48857u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_enabled = 0x0u;
    static constexpr ::std::size_t kField_m_name = 0x8u;
    static constexpr ::std::size_t kField_m_instanceId = 0x10u;
    static constexpr ::std::size_t kField_m_hasParent = 0x14u;
    static constexpr ::std::size_t kField_m_parentInstanceId = 0x18u;
    static constexpr ::std::size_t kField_m_scene = 0x20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3150u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x31C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3260u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Write = 0x3270u;
    static constexpr ::std::uintptr_t kRva_Read = 0x3280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtTcpMessageGameObjects__Gob_TypeDefinitionIndex = 48857u;
#pragma pack(push, 1)
struct rdtTcpMessageGameObjects__Gob {
    ::System::Boolean m_enabled; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::String* m_name; // 0x8
    ::System::Int32 m_instanceId; // 0x10
    ::System::Boolean m_hasParent; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 m_parentInstanceId; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* m_scene; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3150u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x31C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEGAMEOBJECTS_GOB_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtTcpMessageGameObjects__Gob) == 0x28, "rdtTcpMessageGameObjects__Gob size mismatch");
static_assert(offsetof(rdtTcpMessageGameObjects__Gob, m_enabled) == 0x0, "rdtTcpMessageGameObjects__Gob.m_enabled offset mismatch");
static_assert(offsetof(rdtTcpMessageGameObjects__Gob, m_name) == 0x8, "rdtTcpMessageGameObjects__Gob.m_name offset mismatch");
static_assert(offsetof(rdtTcpMessageGameObjects__Gob, m_instanceId) == 0x10, "rdtTcpMessageGameObjects__Gob.m_instanceId offset mismatch");
static_assert(offsetof(rdtTcpMessageGameObjects__Gob, m_hasParent) == 0x14, "rdtTcpMessageGameObjects__Gob.m_hasParent offset mismatch");
static_assert(offsetof(rdtTcpMessageGameObjects__Gob, m_parentInstanceId) == 0x18, "rdtTcpMessageGameObjects__Gob.m_parentInstanceId offset mismatch");
static_assert(offsetof(rdtTcpMessageGameObjects__Gob, m_scene) == 0x20, "rdtTcpMessageGameObjects__Gob.m_scene offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
