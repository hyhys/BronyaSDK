#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDKJNMJFNAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E26040)
#define MDKJNMJFNAD_U_U_C_U_DISPLAYCLASS2_0_TRYCREATEAPPLYGATE_B_2_OFFSET UNITYSDK_OFFSET(0x20E269B0)

namespace offsets {
struct MDKJNMJFNAD__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46121u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetGroup = 0x10u;
    static constexpr ::std::size_t kField_controlGroup = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E26040u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateApplyGate_b_u_2 = 0x20E269B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDKJNMJFNAD__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 46121u;
#pragma pack(push, 1)
class MDKJNMJFNAD__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::MDKJNMJFNAD__JJPBPHIMHHL* targetGroup; // 0x10
    ::MDKJNMJFNAD__JJPBPHIMHHL* controlGroup; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E26040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreateApplyGate_b_u_2 = ::System::Void (*)(void*, ::NBKNHOHKDJI*, const ::MethodInfo*);
    struct Hook_m_TryCreateApplyGate_b_u_2 { static constexpr ::std::uintptr_t rva = 0x20E269B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCreateApplyGate>b__2"; using Fn = Fn_m_TryCreateApplyGate_b_u_2; };
    ::System::Void m_TryCreateApplyGate_b_u_2(::NBKNHOHKDJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_U_U_C_U_DISPLAYCLASS2_0_TRYCREATEAPPLYGATE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBKNHOHKDJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_U_U_C_U_DISPLAYCLASS2_0_TRYCREATEAPPLYGATE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDKJNMJFNAD__u_u_c_u_DisplayClass2_0) == 0x20, "MDKJNMJFNAD__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(MDKJNMJFNAD__u_u_c_u_DisplayClass2_0, targetGroup) == 0x10, "MDKJNMJFNAD__u_u_c_u_DisplayClass2_0.targetGroup offset mismatch");
static_assert(offsetof(MDKJNMJFNAD__u_u_c_u_DisplayClass2_0, controlGroup) == 0x18, "MDKJNMJFNAD__u_u_c_u_DisplayClass2_0.controlGroup offset mismatch");
UNITYSDK_DIAG_POP
