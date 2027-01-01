#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFCAGHNKJOA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7585A0)
#define NFCAGHNKJOA_U_U_C_U_DISPLAYCLASS1_0_ENTERIMPL_B_0_OFFSET UNITYSDK_OFFSET(0x1E758820)

namespace offsets {
struct NFCAGHNKJOA__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38938u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actionConfigs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7585A0u;
    static constexpr ::std::uintptr_t kRva_m_EnterImpl_b_u_0 = 0x1E758820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFCAGHNKJOA__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 38938u;
#pragma pack(push, 1)
class NFCAGHNKJOA__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::CakeRaceActionBase*>* actionConfigs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7585A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCAGHNKJOA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCAGHNKJOA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterImpl_b_u_0 = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_m_EnterImpl_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E758820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterImpl>b__0"; using Fn = Fn_m_EnterImpl_b_u_0; };
    ::System::Void m_EnterImpl_b_u_0(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCAGHNKJOA_U_U_C_U_DISPLAYCLASS1_0_ENTERIMPL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCAGHNKJOA_U_U_C_U_DISPLAYCLASS1_0_ENTERIMPL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFCAGHNKJOA__u_u_c_u_DisplayClass1_0) == 0x18, "NFCAGHNKJOA__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(NFCAGHNKJOA__u_u_c_u_DisplayClass1_0, actionConfigs) == 0x10, "NFCAGHNKJOA__u_u_c_u_DisplayClass1_0.actionConfigs offset mismatch");
UNITYSDK_DIAG_POP
