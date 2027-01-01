#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILDDCJNPKPL_CTOR_OFFSET UNITYSDK_OFFSET(0xBE51B30)
#define ILDDCJNPKPL_GET_RULE_OFFSET UNITYSDK_OFFSET(0xBE51B40)

namespace offsets {
struct ILDDCJNPKPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85421u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rule_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE51B30u;
    static constexpr ::std::uintptr_t kRva_get_Rule = 0xBE51B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILDDCJNPKPL_TypeDefinitionIndex = 85421u;
#pragma pack(push, 1)
class ILDDCJNPKPL : public ::Il2CppObject {
public:
    ::JEDPJHPMPJB* m_Rule_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JEDPJHPMPJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE51B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JEDPJHPMPJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDDCJNPKPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEDPJHPMPJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDDCJNPKPL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rule = ::JEDPJHPMPJB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rule { static constexpr ::std::uintptr_t rva = 0xBE51B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rule"; using Fn = Fn_get_Rule; };
    ::JEDPJHPMPJB* get_Rule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDDCJNPKPL_GET_RULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEDPJHPMPJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDDCJNPKPL_GET_RULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILDDCJNPKPL) == 0x18, "ILDDCJNPKPL size mismatch");
static_assert(offsetof(ILDDCJNPKPL, m_Rule_k_u_BackingField) == 0x10, "ILDDCJNPKPL.m_Rule_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
