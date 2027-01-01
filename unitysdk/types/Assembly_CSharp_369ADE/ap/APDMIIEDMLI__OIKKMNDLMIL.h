#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APDMIIEDMLI__CBCAJHAHHNI.h"

#define APDMIIEDMLI_OIKKMNDLMIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1767DEA0)
#define APDMIIEDMLI_OIKKMNDLMIL_GET_EXPRESSION_OFFSET UNITYSDK_OFFSET(0x1767E2D0)
#define APDMIIEDMLI_OIKKMNDLMIL_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0x1767E2E0)

namespace offsets {
struct APDMIIEDMLI__OIKKMNDLMIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62360u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Expression_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767DEA0u;
    static constexpr ::std::uintptr_t kRva_get_Expression = 0x1767E2D0u;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0x1767E2E0u;
    static constexpr int kSlot_GIGJMNCIFMJ = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APDMIIEDMLI__OIKKMNDLMIL_TypeDefinitionIndex = 62360u;
#pragma pack(push, 1)
class APDMIIEDMLI__OIKKMNDLMIL : public ::APDMIIEDMLI__CBCAJHAHHNI {
public:
    ::APDMIIEDMLI__CBCAJHAHHNI* m_Expression_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APDMIIEDMLI__CBCAJHAHHNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_OIKKMNDLMIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_OIKKMNDLMIL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Expression = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Expression { static constexpr ::std::uintptr_t rva = 0x1767E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Expression"; using Fn = Fn_get_Expression; };
    ::APDMIIEDMLI__CBCAJHAHHNI* get_Expression(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_OIKKMNDLMIL_GET_EXPRESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_OIKKMNDLMIL_GET_EXPRESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0x1767E2E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_OIKKMNDLMIL_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_OIKKMNDLMIL_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APDMIIEDMLI__OIKKMNDLMIL) == 0x18, "APDMIIEDMLI__OIKKMNDLMIL size mismatch");
static_assert(offsetof(APDMIIEDMLI__OIKKMNDLMIL, m_Expression_k_u_BackingField) == 0x10, "APDMIIEDMLI__OIKKMNDLMIL.m_Expression_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
