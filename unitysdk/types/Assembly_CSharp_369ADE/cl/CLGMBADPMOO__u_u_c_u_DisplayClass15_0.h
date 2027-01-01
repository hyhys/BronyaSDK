#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLGMBADPMOO_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xED50500)
#define CLGMBADPMOO_U_U_C_U_DISPLAYCLASS15_0_GETORCREATEUI3DWINDOW_B_0_OFFSET UNITYSDK_OFFSET(0xED50660)

namespace offsets {
struct CLGMBADPMOO__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85217u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_window = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_viewModel = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED50500u;
    static constexpr ::std::uintptr_t kRva_u_u_GetOrCreateUI3DWindow_b_u_0 = 0xED50660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLGMBADPMOO__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 85217u;
#pragma pack(push, 1)
class CLGMBADPMOO__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::Sofa::BaseSofaUI3DWindow* window; // 0x10
    ::CLGMBADPMOO* u_u_4_u_this; // 0x18
    ::Il2CppObject* viewModel; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED50500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetOrCreateUI3DWindow_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_GetOrCreateUI3DWindow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xED50660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetOrCreateUI3DWindow>b__0"; using Fn = Fn_u_u_GetOrCreateUI3DWindow_b_u_0; };
    ::System::Void u_u_GetOrCreateUI3DWindow_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_U_U_C_U_DISPLAYCLASS15_0_GETORCREATEUI3DWINDOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_U_U_C_U_DISPLAYCLASS15_0_GETORCREATEUI3DWINDOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLGMBADPMOO__u_u_c_u_DisplayClass15_0) == 0x28, "CLGMBADPMOO__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(CLGMBADPMOO__u_u_c_u_DisplayClass15_0, window) == 0x10, "CLGMBADPMOO__u_u_c_u_DisplayClass15_0.window offset mismatch");
static_assert(offsetof(CLGMBADPMOO__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x18, "CLGMBADPMOO__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CLGMBADPMOO__u_u_c_u_DisplayClass15_0, viewModel) == 0x20, "CLGMBADPMOO__u_u_c_u_DisplayClass15_0.viewModel offset mismatch");
UNITYSDK_DIAG_POP
