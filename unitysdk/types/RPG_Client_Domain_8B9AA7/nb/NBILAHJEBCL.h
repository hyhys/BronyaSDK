#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBILAHJEBCL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5378B0)
#define NBILAHJEBCL_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x1E537890)
#define NBILAHJEBCL_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1E5378A0)

namespace offsets {
struct NBILAHJEBCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43486u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5378B0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0x1E537890u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x1E5378A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBILAHJEBCL_TypeDefinitionIndex = 43486u;
#pragma pack(push, 1)
class NBILAHJEBCL : public ::Il2CppObject {
public:
    ::APJDGABPDGH* m_Config_k_u_BackingField; // 0x10
    ::System::UInt32 m_Identifier_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::APJDGABPDGH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5378B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::APJDGABPDGH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBILAHJEBCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::APJDGABPDGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBILAHJEBCL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Identifier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0x1E537890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::System::UInt32 get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBILAHJEBCL_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBILAHJEBCL_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::APJDGABPDGH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x1E5378A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::APJDGABPDGH* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBILAHJEBCL_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APJDGABPDGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBILAHJEBCL_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBILAHJEBCL) == 0x20, "NBILAHJEBCL size mismatch");
static_assert(offsetof(NBILAHJEBCL, m_Config_k_u_BackingField) == 0x10, "NBILAHJEBCL.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(NBILAHJEBCL, m_Identifier_k_u_BackingField) == 0x18, "NBILAHJEBCL.m_Identifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
