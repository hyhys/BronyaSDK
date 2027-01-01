#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNBNDAHMGPE_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCE34AD0)
#define BNBNDAHMGPE_U_U_C_U_DISPLAYCLASS28_0_ONBATTLESHOWAVATARHUDSPECIALEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xCE35030)

namespace offsets {
struct BNBNDAHMGPE__u_u_c_u_DisplayClass28_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75282u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_notifyParam = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE34AD0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleShowAvatarHUDSpecialEffect_b_u_0 = 0xCE35030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNBNDAHMGPE__u_u_c_u_DisplayClass28_0_TypeDefinitionIndex = 75282u;
#pragma pack(push, 1)
class BNBNDAHMGPE__u_u_c_u_DisplayClass28_0 : public ::Il2CppObject {
public:
    ::BNBNDAHMGPE* u_u_4_u_this; // 0x10
    ::AJOGKBGIPGN* notifyParam; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE34AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNBNDAHMGPE_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNBNDAHMGPE_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBattleShowAvatarHUDSpecialEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleShowAvatarHUDSpecialEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCE35030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleShowAvatarHUDSpecialEffect>b__0"; using Fn = Fn_u_u_OnBattleShowAvatarHUDSpecialEffect_b_u_0; };
    ::System::Void u_u_OnBattleShowAvatarHUDSpecialEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNBNDAHMGPE_U_U_C_U_DISPLAYCLASS28_0_ONBATTLESHOWAVATARHUDSPECIALEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNBNDAHMGPE_U_U_C_U_DISPLAYCLASS28_0_ONBATTLESHOWAVATARHUDSPECIALEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNBNDAHMGPE__u_u_c_u_DisplayClass28_0) == 0x20, "BNBNDAHMGPE__u_u_c_u_DisplayClass28_0 size mismatch");
static_assert(offsetof(BNBNDAHMGPE__u_u_c_u_DisplayClass28_0, u_u_4_u_this) == 0x10, "BNBNDAHMGPE__u_u_c_u_DisplayClass28_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BNBNDAHMGPE__u_u_c_u_DisplayClass28_0, notifyParam) == 0x18, "BNBNDAHMGPE__u_u_c_u_DisplayClass28_0.notifyParam offset mismatch");
UNITYSDK_DIAG_POP
