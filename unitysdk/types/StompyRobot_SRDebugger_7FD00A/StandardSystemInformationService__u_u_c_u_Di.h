#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20EFCC70)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_U_U_C_U_DISPLAYCLASS4_0_ADD_B_0_OFFSET UNITYSDK_OFFSET(0x20EFDCA0)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct StandardSystemInformationService__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39679u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_info = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EFCC70u;
    static constexpr ::std::uintptr_t kRva_m_Add_b_u_0 = 0x20EFDCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandardSystemInformationService__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 39679u;
#pragma pack(push, 1)
class StandardSystemInformationService__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::SRDebugger::InfoEntry* info; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EFCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Add_b_u_0 = ::System::Boolean (*)(void*, ::SRDebugger::InfoEntry*, const ::MethodInfo*);
    struct Hook_m_Add_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20EFDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Add>b__0"; using Fn = Fn_m_Add_b_u_0; };
    ::System::Boolean m_Add_b_u_0(::SRDebugger::InfoEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_U_U_C_U_DISPLAYCLASS4_0_ADD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::InfoEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_U_U_C_U_DISPLAYCLASS4_0_ADD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandardSystemInformationService__u_u_c_u_DisplayClass4_0) == 0x18, "StandardSystemInformationService__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(StandardSystemInformationService__u_u_c_u_DisplayClass4_0, info) == 0x10, "StandardSystemInformationService__u_u_c_u_DisplayClass4_0.info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
