#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPMJJAGGHMI_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17351660)
#define FPMJJAGGHMI_U_U_C_U_DISPLAYCLASS1_0_CREATECLOSEOPTIONS_B_0_OFFSET UNITYSDK_OFFSET(0x17351890)

namespace offsets {
struct FPMJJAGGHMI__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88338u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_viewModel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17351660u;
    static constexpr ::std::uintptr_t kRva_m_CreateCloseOptions_b_u_0 = 0x17351890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPMJJAGGHMI__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 88338u;
#pragma pack(push, 1)
class FPMJJAGGHMI__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::HMGNLPFEPIJ* viewModel; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17351660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMJJAGGHMI_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMJJAGGHMI_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCloseOptions_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateCloseOptions_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17351890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateCloseOptions>b__0"; using Fn = Fn_m_CreateCloseOptions_b_u_0; };
    ::System::Void m_CreateCloseOptions_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMJJAGGHMI_U_U_C_U_DISPLAYCLASS1_0_CREATECLOSEOPTIONS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMJJAGGHMI_U_U_C_U_DISPLAYCLASS1_0_CREATECLOSEOPTIONS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPMJJAGGHMI__u_u_c_u_DisplayClass1_0) == 0x18, "FPMJJAGGHMI__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(FPMJJAGGHMI__u_u_c_u_DisplayClass1_0, viewModel) == 0x10, "FPMJJAGGHMI__u_u_c_u_DisplayClass1_0.viewModel offset mismatch");
UNITYSDK_DIAG_POP
