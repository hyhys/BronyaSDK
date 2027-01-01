#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS6_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC620C80)
#define LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS6_1_REFRESHSUMMONLINK_B_1_OFFSET UNITYSDK_OFFSET(0xC620E90)

namespace offsets {
struct LDMBNFAMCOI__u_u_c_u_DisplayClass6_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85713u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enemy = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC620C80u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshSummonLink_b_u_1 = 0xC620E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDMBNFAMCOI__u_u_c_u_DisplayClass6_1_TypeDefinitionIndex = 85713u;
#pragma pack(push, 1)
class LDMBNFAMCOI__u_u_c_u_DisplayClass6_1 : public ::Il2CppObject {
public:
    ::ECNEEKNHIOE* enemy; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC620C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS6_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS6_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshSummonLink_b_u_1 = ::System::Boolean (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*);
    struct Hook_u_u_RefreshSummonLink_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC620E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshSummonLink>b__1"; using Fn = Fn_u_u_RefreshSummonLink_b_u_1; };
    ::System::Boolean u_u_RefreshSummonLink_b_u_1(::ECNEEKNHIOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS6_1_REFRESHSUMMONLINK_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS6_1_REFRESHSUMMONLINK_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDMBNFAMCOI__u_u_c_u_DisplayClass6_1) == 0x18, "LDMBNFAMCOI__u_u_c_u_DisplayClass6_1 size mismatch");
static_assert(offsetof(LDMBNFAMCOI__u_u_c_u_DisplayClass6_1, enemy) == 0x10, "LDMBNFAMCOI__u_u_c_u_DisplayClass6_1.enemy offset mismatch");
UNITYSDK_DIAG_POP
