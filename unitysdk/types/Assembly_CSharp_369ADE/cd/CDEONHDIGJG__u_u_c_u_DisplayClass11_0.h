#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAPGFKLGCDH.h"

#define CDEONHDIGJG_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE9B60)
#define CDEONHDIGJG_U_U_C_U_DISPLAYCLASS11_0_TRYHIDEEFFECTINSKILLUSE_B_0_OFFSET UNITYSDK_OFFSET(0xDAE9F40)

namespace offsets {
struct CDEONHDIGJG__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56035u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effect = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE9B60u;
    static constexpr ::std::uintptr_t kRva_u_u_TryHideEffectInSkillUse_b_u_0 = 0xDAE9F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDEONHDIGJG__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 56035u;
#pragma pack(push, 1)
class CDEONHDIGJG__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::EAPGFKLGCDH effect; // 0x10
    ::CDEONHDIGJG* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDEONHDIGJG_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDEONHDIGJG_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryHideEffectInSkillUse_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryHideEffectInSkillUse_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDAE9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryHideEffectInSkillUse>b__0"; using Fn = Fn_u_u_TryHideEffectInSkillUse_b_u_0; };
    ::System::Void u_u_TryHideEffectInSkillUse_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDEONHDIGJG_U_U_C_U_DISPLAYCLASS11_0_TRYHIDEEFFECTINSKILLUSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDEONHDIGJG_U_U_C_U_DISPLAYCLASS11_0_TRYHIDEEFFECTINSKILLUSE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDEONHDIGJG__u_u_c_u_DisplayClass11_0) == 0x28, "CDEONHDIGJG__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(CDEONHDIGJG__u_u_c_u_DisplayClass11_0, effect) == 0x10, "CDEONHDIGJG__u_u_c_u_DisplayClass11_0.effect offset mismatch");
static_assert(offsetof(CDEONHDIGJG__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x20, "CDEONHDIGJG__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
