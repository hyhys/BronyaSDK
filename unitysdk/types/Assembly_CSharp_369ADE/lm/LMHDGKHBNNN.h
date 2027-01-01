#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMHDGKHBNNN_CTOR_OFFSET UNITYSDK_OFFSET(0xC78ECC0)
#define LMHDGKHBNNN_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC78ECA0)
#define LMHDGKHBNNN_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xC78ECB0)

namespace offsets {
struct LMHDGKHBNNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC78ECC0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xC78ECA0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xC78ECB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMHDGKHBNNN_TypeDefinitionIndex = 82495u;
#pragma pack(push, 1)
class LMHDGKHBNNN : public ::Il2CppObject {
public:
    ::RPG::GameCore::BangbooVsChenlingAbilityConfig* m_Config_k_u_BackingField; // 0x10
    ::PAOIOEJOHEJ* m_Owner_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*, ::PAOIOEJOHEJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC78ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingAbilityConfig* a1, ::PAOIOEJOHEJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHDGKHBNNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*, ::PAOIOEJOHEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHDGKHBNNN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::BangbooVsChenlingAbilityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xC78ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::BangbooVsChenlingAbilityConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHDGKHBNNN_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingAbilityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHDGKHBNNN_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::PAOIOEJOHEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xC78ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::PAOIOEJOHEJ* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHDGKHBNNN_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAOIOEJOHEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHDGKHBNNN_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMHDGKHBNNN) == 0x20, "LMHDGKHBNNN size mismatch");
static_assert(offsetof(LMHDGKHBNNN, m_Config_k_u_BackingField) == 0x10, "LMHDGKHBNNN.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(LMHDGKHBNNN, m_Owner_k_u_BackingField) == 0x18, "LMHDGKHBNNN.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
