#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEHAHJKOHKP_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC638F20)
#define LEHAHJKOHKP_U_U_C_U_DISPLAYCLASS11_0_STATISTICCHANGEATTACK_B_0_OFFSET UNITYSDK_OFFSET(0xC6397C0)

namespace offsets {
struct LEHAHJKOHKP__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81743u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC638F20u;
    static constexpr ::std::uintptr_t kRva_u_u_StatisticChangeAttack_b_u_0 = 0xC6397C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEHAHJKOHKP__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 81743u;
#pragma pack(push, 1)
class LEHAHJKOHKP__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::KAKADGHNMFK* target; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC638F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StatisticChangeAttack_b_u_0 = ::System::Boolean (*)(void*, ::JPKFKDGPDLJ__GMAKHOBGGPH*, const ::MethodInfo*);
    struct Hook_u_u_StatisticChangeAttack_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC6397C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StatisticChangeAttack>b__0"; using Fn = Fn_u_u_StatisticChangeAttack_b_u_0; };
    ::System::Boolean u_u_StatisticChangeAttack_b_u_0(::JPKFKDGPDLJ__GMAKHOBGGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_U_U_C_U_DISPLAYCLASS11_0_STATISTICCHANGEATTACK_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPKFKDGPDLJ__GMAKHOBGGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_U_U_C_U_DISPLAYCLASS11_0_STATISTICCHANGEATTACK_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEHAHJKOHKP__u_u_c_u_DisplayClass11_0) == 0x18, "LEHAHJKOHKP__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(LEHAHJKOHKP__u_u_c_u_DisplayClass11_0, target) == 0x10, "LEHAHJKOHKP__u_u_c_u_DisplayClass11_0.target offset mismatch");
UNITYSDK_DIAG_POP
