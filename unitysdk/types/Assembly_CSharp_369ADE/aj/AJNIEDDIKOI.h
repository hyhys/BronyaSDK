#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJNIEDDIKOI_CTOR_OFFSET UNITYSDK_OFFSET(0x16D149C0)
#define AJNIEDDIKOI_GET_HANDLER_OFFSET UNITYSDK_OFFSET(0x16D149A0)
#define AJNIEDDIKOI_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x16D149B0)

namespace offsets {
struct AJNIEDDIKOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82352u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handler_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D149C0u;
    static constexpr ::std::uintptr_t kRva_get_Handler = 0x16D149A0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x16D149B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJNIEDDIKOI_TypeDefinitionIndex = 82352u;
#pragma pack(push, 1)
class AJNIEDDIKOI : public ::Il2CppObject {
public:
    ::OLLGLJCHNDI* m_Handler_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Owner_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OLLGLJCHNDI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D149C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OLLGLJCHNDI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNIEDDIKOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLLGLJCHNDI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNIEDDIKOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Handler = ::OLLGLJCHNDI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handler { static constexpr ::std::uintptr_t rva = 0x16D149A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handler"; using Fn = Fn_get_Handler; };
    ::OLLGLJCHNDI* get_Handler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNIEDDIKOI_GET_HANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLLGLJCHNDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNIEDDIKOI_GET_HANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x16D149B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::Il2CppObject* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNIEDDIKOI_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNIEDDIKOI_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJNIEDDIKOI) == 0x20, "AJNIEDDIKOI size mismatch");
static_assert(offsetof(AJNIEDDIKOI, m_Handler_k_u_BackingField) == 0x10, "AJNIEDDIKOI.m_Handler_k_u_BackingField offset mismatch");
static_assert(offsetof(AJNIEDDIKOI, m_Owner_k_u_BackingField) == 0x18, "AJNIEDDIKOI.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
