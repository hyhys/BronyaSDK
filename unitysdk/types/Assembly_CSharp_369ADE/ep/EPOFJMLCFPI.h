#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/pr/PropertyChangedEventArgs.h"

#define EPOFJMLCFPI_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC5BC0)
#define EPOFJMLCFPI_GET_PROTOCOLDATA_OFFSET UNITYSDK_OFFSET(0x16FC5BB0)

namespace offsets {
struct EPOFJMLCFPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78647u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProtocolData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC5BC0u;
    static constexpr ::std::uintptr_t kRva_get_ProtocolData = 0x16FC5BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPOFJMLCFPI_TypeDefinitionIndex = 78647u;
#pragma pack(push, 1)
class EPOFJMLCFPI : public ::System::ComponentModel::PropertyChangedEventArgs {
public:
    ::Il2CppObject* m_ProtocolData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOFJMLCFPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOFJMLCFPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ProtocolData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtocolData { static constexpr ::std::uintptr_t rva = 0x16FC5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProtocolData"; using Fn = Fn_get_ProtocolData; };
    ::Il2CppObject* get_ProtocolData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOFJMLCFPI_GET_PROTOCOLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOFJMLCFPI_GET_PROTOCOLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPOFJMLCFPI) == 0x20, "EPOFJMLCFPI size mismatch");
static_assert(offsetof(EPOFJMLCFPI, m_ProtocolData_k_u_BackingField) == 0x18, "EPOFJMLCFPI.m_ProtocolData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
