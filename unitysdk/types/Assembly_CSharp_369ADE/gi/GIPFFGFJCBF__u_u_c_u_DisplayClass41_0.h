#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIPFFGFJCBF_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174E8010)
#define GIPFFGFJCBF_U_U_C_U_DISPLAYCLASS41_0_ONBATTLESHOWAVATARHUDSPECIALEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0x174E84E0)

namespace offsets {
struct GIPFFGFJCBF__u_u_c_u_DisplayClass41_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74626u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_notifyParam = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174E8010u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleShowAvatarHUDSpecialEffect_b_u_0 = 0x174E84E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIPFFGFJCBF__u_u_c_u_DisplayClass41_0_TypeDefinitionIndex = 74626u;
#pragma pack(push, 1)
class GIPFFGFJCBF__u_u_c_u_DisplayClass41_0 : public ::Il2CppObject {
public:
    ::GIPFFGFJCBF* u_u_4_u_this; // 0x10
    ::AJOGKBGIPGN* notifyParam; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174E8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPFFGFJCBF_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPFFGFJCBF_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBattleShowAvatarHUDSpecialEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleShowAvatarHUDSpecialEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0x174E84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleShowAvatarHUDSpecialEffect>b__0"; using Fn = Fn_u_u_OnBattleShowAvatarHUDSpecialEffect_b_u_0; };
    ::System::Void u_u_OnBattleShowAvatarHUDSpecialEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPFFGFJCBF_U_U_C_U_DISPLAYCLASS41_0_ONBATTLESHOWAVATARHUDSPECIALEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPFFGFJCBF_U_U_C_U_DISPLAYCLASS41_0_ONBATTLESHOWAVATARHUDSPECIALEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIPFFGFJCBF__u_u_c_u_DisplayClass41_0) == 0x20, "GIPFFGFJCBF__u_u_c_u_DisplayClass41_0 size mismatch");
static_assert(offsetof(GIPFFGFJCBF__u_u_c_u_DisplayClass41_0, u_u_4_u_this) == 0x10, "GIPFFGFJCBF__u_u_c_u_DisplayClass41_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GIPFFGFJCBF__u_u_c_u_DisplayClass41_0, notifyParam) == 0x18, "GIPFFGFJCBF__u_u_c_u_DisplayClass41_0.notifyParam offset mismatch");
UNITYSDK_DIAG_POP
