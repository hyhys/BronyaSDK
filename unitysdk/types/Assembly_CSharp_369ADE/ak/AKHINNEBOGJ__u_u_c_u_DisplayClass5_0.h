#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKHINNEBOGJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2CA80)
#define AKHINNEBOGJ_U_U_C_U_DISPLAYCLASS5_0_FINDSWEEPHITTARGETS_B_0_OFFSET UNITYSDK_OFFSET(0x16D2D940)

namespace offsets {
struct AKHINNEBOGJ__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82589u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isForward = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D2CA80u;
    static constexpr ::std::uintptr_t kRva_m_FindSweepHitTargets_b_u_0 = 0x16D2D940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKHINNEBOGJ__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 82589u;
#pragma pack(push, 1)
class AKHINNEBOGJ__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::AKHINNEBOGJ* u_u_4_u_this; // 0x10
    ::System::Boolean isForward; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D2CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindSweepHitTargets_b_u_0 = ::System::Int32 (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_m_FindSweepHitTargets_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16D2D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FindSweepHitTargets>b__0"; using Fn = Fn_m_FindSweepHitTargets_b_u_0; };
    ::System::Int32 m_FindSweepHitTargets_b_u_0(::AOPFJGOELGI* a1, ::AOPFJGOELGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_U_U_C_U_DISPLAYCLASS5_0_FINDSWEEPHITTARGETS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_U_U_C_U_DISPLAYCLASS5_0_FINDSWEEPHITTARGETS_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKHINNEBOGJ__u_u_c_u_DisplayClass5_0) == 0x20, "AKHINNEBOGJ__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(AKHINNEBOGJ__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "AKHINNEBOGJ__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AKHINNEBOGJ__u_u_c_u_DisplayClass5_0, isForward) == 0x18, "AKHINNEBOGJ__u_u_c_u_DisplayClass5_0.isForward offset mismatch");
UNITYSDK_DIAG_POP
