#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APDMIIEDMLI__CBCAJHAHHNI.h"

#define APDMIIEDMLI_AOCIBPNLCJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1767D7D0)
#define APDMIIEDMLI_AOCIBPNLCJA_GET_LEFTEXPRESSION_OFFSET UNITYSDK_OFFSET(0x1767D7B0)
#define APDMIIEDMLI_AOCIBPNLCJA_GET_RIGHTEXPRESSION_OFFSET UNITYSDK_OFFSET(0x1767D7C0)
#define APDMIIEDMLI_AOCIBPNLCJA_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0x1767D7F0)

namespace offsets {
struct APDMIIEDMLI__AOCIBPNLCJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62361u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RightExpression_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LeftExpression_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767D7D0u;
    static constexpr ::std::uintptr_t kRva_get_LeftExpression = 0x1767D7B0u;
    static constexpr ::std::uintptr_t kRva_get_RightExpression = 0x1767D7C0u;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0x1767D7F0u;
    static constexpr int kSlot_GIGJMNCIFMJ = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APDMIIEDMLI__AOCIBPNLCJA_TypeDefinitionIndex = 62361u;
#pragma pack(push, 1)
class APDMIIEDMLI__AOCIBPNLCJA : public ::APDMIIEDMLI__CBCAJHAHHNI {
public:
    ::APDMIIEDMLI__CBCAJHAHHNI* m_RightExpression_k_u_BackingField; // 0x10
    ::APDMIIEDMLI__CBCAJHAHHNI* m_LeftExpression_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APDMIIEDMLI__CBCAJHAHHNI* a1, ::APDMIIEDMLI__CBCAJHAHHNI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_AOCIBPNLCJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_AOCIBPNLCJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LeftExpression = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftExpression { static constexpr ::std::uintptr_t rva = 0x1767D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftExpression"; using Fn = Fn_get_LeftExpression; };
    ::APDMIIEDMLI__CBCAJHAHHNI* get_LeftExpression(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_AOCIBPNLCJA_GET_LEFTEXPRESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_AOCIBPNLCJA_GET_LEFTEXPRESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightExpression = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightExpression { static constexpr ::std::uintptr_t rva = 0x1767D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightExpression"; using Fn = Fn_get_RightExpression; };
    ::APDMIIEDMLI__CBCAJHAHHNI* get_RightExpression(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_AOCIBPNLCJA_GET_RIGHTEXPRESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_AOCIBPNLCJA_GET_RIGHTEXPRESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0x1767D7F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_AOCIBPNLCJA_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_AOCIBPNLCJA_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APDMIIEDMLI__AOCIBPNLCJA) == 0x20, "APDMIIEDMLI__AOCIBPNLCJA size mismatch");
static_assert(offsetof(APDMIIEDMLI__AOCIBPNLCJA, m_RightExpression_k_u_BackingField) == 0x10, "APDMIIEDMLI__AOCIBPNLCJA.m_RightExpression_k_u_BackingField offset mismatch");
static_assert(offsetof(APDMIIEDMLI__AOCIBPNLCJA, m_LeftExpression_k_u_BackingField) == 0x18, "APDMIIEDMLI__AOCIBPNLCJA.m_LeftExpression_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
