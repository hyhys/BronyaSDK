#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JIFMKEBONHB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F9590)
#define JIFMKEBONHB_U_U_C_U_DISPLAYCLASS1_0_EVALUATE_B_0_OFFSET UNITYSDK_OFFSET(0xC0F95A0)

namespace offsets {
struct JIFMKEBONHB__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56184u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_ret = 0x18u;
    static constexpr ::std::size_t kField_compareValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F9590u;
    static constexpr ::std::uintptr_t kRva_m_Evaluate_b_u_0 = 0xC0F95A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIFMKEBONHB__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 56184u;
#pragma pack(push, 1)
class JIFMKEBONHB__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::JIFMKEBONHB* u_u_4_u_this; // 0x10
    ::std::uint8_t ret[0x2]; // 0x18 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x1A[0x6];
    ::RPG::GameCore::FixPoint compareValue; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFMKEBONHB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFMKEBONHB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Evaluate_b_u_0 = ::System::Void (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*);
    struct Hook_m_Evaluate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0F95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Evaluate>b__0"; using Fn = Fn_m_Evaluate_b_u_0; };
    ::System::Void m_Evaluate_b_u_0(::HIOAMIPNLIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFMKEBONHB_U_U_C_U_DISPLAYCLASS1_0_EVALUATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFMKEBONHB_U_U_C_U_DISPLAYCLASS1_0_EVALUATE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIFMKEBONHB__u_u_c_u_DisplayClass1_0) == 0x28, "JIFMKEBONHB__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(JIFMKEBONHB__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "JIFMKEBONHB__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JIFMKEBONHB__u_u_c_u_DisplayClass1_0, ret) == 0x18, "JIFMKEBONHB__u_u_c_u_DisplayClass1_0.ret offset mismatch");
static_assert(offsetof(JIFMKEBONHB__u_u_c_u_DisplayClass1_0, compareValue) == 0x20, "JIFMKEBONHB__u_u_c_u_DisplayClass1_0.compareValue offset mismatch");
UNITYSDK_DIAG_POP
