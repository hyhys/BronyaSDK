#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHHHCEJHLBO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x109C1B10)
#define DHHHCEJHLBO_U_U_C_U_DISPLAYCLASS9_0_INITHUDITEM_B_0_OFFSET UNITYSDK_OFFSET(0x109C3130)

namespace offsets {
struct DHHHCEJHLBO__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74757u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_newHudItem = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109C1B10u;
    static constexpr ::std::uintptr_t kRva_u_u_InitHUDItem_b_u_0 = 0x109C3130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHHHCEJHLBO__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 74757u;
#pragma pack(push, 1)
class DHHHCEJHLBO__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::DHHHCEJHLBO* u_u_4_u_this; // 0x10
    ::JIAHLILDDPL* newHudItem; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109C1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHHHCEJHLBO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHHHCEJHLBO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitHUDItem_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitHUDItem_b_u_0 { static constexpr ::std::uintptr_t rva = 0x109C3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitHUDItem>b__0"; using Fn = Fn_u_u_InitHUDItem_b_u_0; };
    ::System::Void u_u_InitHUDItem_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHHHCEJHLBO_U_U_C_U_DISPLAYCLASS9_0_INITHUDITEM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHHHCEJHLBO_U_U_C_U_DISPLAYCLASS9_0_INITHUDITEM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHHHCEJHLBO__u_u_c_u_DisplayClass9_0) == 0x20, "DHHHCEJHLBO__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(DHHHCEJHLBO__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "DHHHCEJHLBO__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DHHHCEJHLBO__u_u_c_u_DisplayClass9_0, newHudItem) == 0x18, "DHHHCEJHLBO__u_u_c_u_DisplayClass9_0.newHudItem offset mismatch");
UNITYSDK_DIAG_POP
