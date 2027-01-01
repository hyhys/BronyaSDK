#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFAGNNPKMBM_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF4A10)
#define NFAGNNPKMBM_U_U_C_U_DISPLAYCLASS0_0_SHOWCOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xCBF4B20)

namespace offsets {
struct NFAGNNPKMBM__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85220u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_windowService = 0x18u;
    static constexpr ::std::size_t kField_viewModel = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF4A10u;
    static constexpr ::std::uintptr_t kRva_m_ShowCommand_b_u_0 = 0xCBF4B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFAGNNPKMBM__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 85220u;
#pragma pack(push, 1)
class NFAGNNPKMBM__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::String* id; // 0x10
    ::BICOIIAPJKC* windowService; // 0x18
    ::Il2CppObject* viewModel; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAGNNPKMBM_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAGNNPKMBM_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCBF4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowCommand>b__0"; using Fn = Fn_m_ShowCommand_b_u_0; };
    ::System::Void m_ShowCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAGNNPKMBM_U_U_C_U_DISPLAYCLASS0_0_SHOWCOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAGNNPKMBM_U_U_C_U_DISPLAYCLASS0_0_SHOWCOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFAGNNPKMBM__u_u_c_u_DisplayClass0_0) == 0x28, "NFAGNNPKMBM__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(NFAGNNPKMBM__u_u_c_u_DisplayClass0_0, id) == 0x10, "NFAGNNPKMBM__u_u_c_u_DisplayClass0_0.id offset mismatch");
static_assert(offsetof(NFAGNNPKMBM__u_u_c_u_DisplayClass0_0, windowService) == 0x18, "NFAGNNPKMBM__u_u_c_u_DisplayClass0_0.windowService offset mismatch");
static_assert(offsetof(NFAGNNPKMBM__u_u_c_u_DisplayClass0_0, viewModel) == 0x20, "NFAGNNPKMBM__u_u_c_u_DisplayClass0_0.viewModel offset mismatch");
UNITYSDK_DIAG_POP
