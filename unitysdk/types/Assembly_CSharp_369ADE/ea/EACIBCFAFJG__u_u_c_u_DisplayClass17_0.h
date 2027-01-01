#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EACIBCFAFJG_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x14AFA460)
#define EACIBCFAFJG_U_U_C_U_DISPLAYCLASS17_0_SHOWWINDOW_B_0_OFFSET UNITYSDK_OFFSET(0x14AFACD0)

namespace offsets {
struct EACIBCFAFJG__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87783u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_viewModel = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14AFA460u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowWindow_b_u_0 = 0x14AFACD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EACIBCFAFJG__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 87783u;
#pragma pack(push, 1)
class EACIBCFAFJG__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::LFIJCLNALLC* viewModel; // 0x10
    ::EACIBCFAFJG* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14AFA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EACIBCFAFJG_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EACIBCFAFJG_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowWindow_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowWindow_b_u_0 { static constexpr ::std::uintptr_t rva = 0x14AFACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowWindow>b__0"; using Fn = Fn_u_u_ShowWindow_b_u_0; };
    ::System::Void u_u_ShowWindow_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EACIBCFAFJG_U_U_C_U_DISPLAYCLASS17_0_SHOWWINDOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EACIBCFAFJG_U_U_C_U_DISPLAYCLASS17_0_SHOWWINDOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EACIBCFAFJG__u_u_c_u_DisplayClass17_0) == 0x20, "EACIBCFAFJG__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(EACIBCFAFJG__u_u_c_u_DisplayClass17_0, viewModel) == 0x10, "EACIBCFAFJG__u_u_c_u_DisplayClass17_0.viewModel offset mismatch");
static_assert(offsetof(EACIBCFAFJG__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x18, "EACIBCFAFJG__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
