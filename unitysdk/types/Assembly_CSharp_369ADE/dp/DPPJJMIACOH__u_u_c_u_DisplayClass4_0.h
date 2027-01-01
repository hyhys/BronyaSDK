#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPPJJMIACOH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x144F7E40)
#define DPPJJMIACOH_U_U_C_U_DISPLAYCLASS4_0_TRYAPPLY_B_1_OFFSET UNITYSDK_OFFSET(0x144F7F10)

namespace offsets {
struct DPPJJMIACOH__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81787u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F7E40u;
    static constexpr ::std::uintptr_t kRva_u_u_TryApply_b_u_1 = 0x144F7F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPPJJMIACOH__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 81787u;
#pragma pack(push, 1)
class DPPJJMIACOH__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::KAKADGHNMFK* target; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPPJJMIACOH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPPJJMIACOH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryApply_b_u_1 = ::System::Boolean (*)(void*, ::JPKFKDGPDLJ__GMAKHOBGGPH*, const ::MethodInfo*);
    struct Hook_u_u_TryApply_b_u_1 { static constexpr ::std::uintptr_t rva = 0x144F7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryApply>b__1"; using Fn = Fn_u_u_TryApply_b_u_1; };
    ::System::Boolean u_u_TryApply_b_u_1(::JPKFKDGPDLJ__GMAKHOBGGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPPJJMIACOH_U_U_C_U_DISPLAYCLASS4_0_TRYAPPLY_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPKFKDGPDLJ__GMAKHOBGGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPPJJMIACOH_U_U_C_U_DISPLAYCLASS4_0_TRYAPPLY_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPPJJMIACOH__u_u_c_u_DisplayClass4_0) == 0x18, "DPPJJMIACOH__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(DPPJJMIACOH__u_u_c_u_DisplayClass4_0, target) == 0x10, "DPPJJMIACOH__u_u_c_u_DisplayClass4_0.target offset mismatch");
UNITYSDK_DIAG_POP
