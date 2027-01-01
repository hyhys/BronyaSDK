#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AODPLOPNOMJ_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17390200)
#define AODPLOPNOMJ_U_U_C_U_DISPLAYCLASS13_0_PLAYROGUEMAGICFADE_B_0_OFFSET UNITYSDK_OFFSET(0x17390C30)

namespace offsets {
struct AODPLOPNOMJ__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75509u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isFadeIn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17390200u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayRogueMagicFade_b_u_0 = 0x17390C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AODPLOPNOMJ__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 75509u;
#pragma pack(push, 1)
class AODPLOPNOMJ__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::AODPLOPNOMJ* u_u_4_u_this; // 0x10
    ::System::Boolean isFadeIn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17390200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPLOPNOMJ_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPLOPNOMJ_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayRogueMagicFade_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayRogueMagicFade_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17390C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayRogueMagicFade>b__0"; using Fn = Fn_u_u_PlayRogueMagicFade_b_u_0; };
    ::System::Void u_u_PlayRogueMagicFade_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPLOPNOMJ_U_U_C_U_DISPLAYCLASS13_0_PLAYROGUEMAGICFADE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPLOPNOMJ_U_U_C_U_DISPLAYCLASS13_0_PLAYROGUEMAGICFADE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AODPLOPNOMJ__u_u_c_u_DisplayClass13_0) == 0x20, "AODPLOPNOMJ__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(AODPLOPNOMJ__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x10, "AODPLOPNOMJ__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AODPLOPNOMJ__u_u_c_u_DisplayClass13_0, isFadeIn) == 0x18, "AODPLOPNOMJ__u_u_c_u_DisplayClass13_0.isFadeIn offset mismatch");
UNITYSDK_DIAG_POP
