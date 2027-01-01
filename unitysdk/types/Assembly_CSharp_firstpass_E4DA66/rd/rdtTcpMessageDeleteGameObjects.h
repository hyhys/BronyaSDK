#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTTCPMESSAGEDELETEGAMEOBJECTS_WRITE_OFFSET UNITYSDK_OFFSET(0x2FE0)
#define HDG_RDTTCPMESSAGEDELETEGAMEOBJECTS_READ_OFFSET UNITYSDK_OFFSET(0x2FF0)

namespace Hdg {
namespace offsets {
struct rdtTcpMessageDeleteGameObjects_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48855u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_instanceIds = 0x0u;
    static constexpr ::std::uintptr_t kRva_Write = 0x2FE0u;
    static constexpr int kSlot_Write = 4;
    static constexpr ::std::uintptr_t kRva_Read = 0x2FF0u;
    static constexpr int kSlot_Read = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtTcpMessageDeleteGameObjects_TypeDefinitionIndex = 48855u;
#pragma pack(push, 1)
struct rdtTcpMessageDeleteGameObjects {
    ::Il2CppList<::System::Int32>* m_instanceIds; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x2FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEDELETEGAMEOBJECTS_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEDELETEGAMEOBJECTS_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x2FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTCPMESSAGEDELETEGAMEOBJECTS_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTCPMESSAGEDELETEGAMEOBJECTS_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtTcpMessageDeleteGameObjects) == 0x8, "rdtTcpMessageDeleteGameObjects size mismatch");
static_assert(offsetof(rdtTcpMessageDeleteGameObjects, m_instanceIds) == 0x0, "rdtTcpMessageDeleteGameObjects.m_instanceIds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
