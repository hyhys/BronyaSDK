#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFJKBOPDINP_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17485900)
#define GFJKBOPDINP_U_U_C_U_DISPLAYCLASS9_0_ONFADEINFINISHED_B_0_OFFSET UNITYSDK_OFFSET(0x17485910)

namespace offsets {
struct GFJKBOPDINP__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62913u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_beforeSwitchMapCallback = 0x10u;
    static constexpr ::std::size_t kField_switchMapCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17485900u;
    static constexpr ::std::uintptr_t kRva_u_u_OnFadeInFinished_b_u_0 = 0x17485910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFJKBOPDINP__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 62913u;
#pragma pack(push, 1)
class GFJKBOPDINP__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::Action* beforeSwitchMapCallback; // 0x10
    ::System::Action* switchMapCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17485900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnFadeInFinished_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnFadeInFinished_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17485910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnFadeInFinished>b__0"; using Fn = Fn_u_u_OnFadeInFinished_b_u_0; };
    ::System::Void u_u_OnFadeInFinished_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_U_U_C_U_DISPLAYCLASS9_0_ONFADEINFINISHED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_U_U_C_U_DISPLAYCLASS9_0_ONFADEINFINISHED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFJKBOPDINP__u_u_c_u_DisplayClass9_0) == 0x20, "GFJKBOPDINP__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(GFJKBOPDINP__u_u_c_u_DisplayClass9_0, beforeSwitchMapCallback) == 0x10, "GFJKBOPDINP__u_u_c_u_DisplayClass9_0.beforeSwitchMapCallback offset mismatch");
static_assert(offsetof(GFJKBOPDINP__u_u_c_u_DisplayClass9_0, switchMapCallback) == 0x18, "GFJKBOPDINP__u_u_c_u_DisplayClass9_0.switchMapCallback offset mismatch");
UNITYSDK_DIAG_POP
