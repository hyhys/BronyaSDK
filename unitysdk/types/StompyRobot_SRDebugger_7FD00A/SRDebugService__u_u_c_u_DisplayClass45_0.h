#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20EF7F70)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_U_U_C_U_DISPLAYCLASS45_0_SHOWBUGREPORTSHEET_B_0_OFFSET UNITYSDK_OFFSET(0x20EF8410)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct SRDebugService__u_u_c_u_DisplayClass45_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39675u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onComplete = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EF7F70u;
    static constexpr ::std::uintptr_t kRva_m_ShowBugReportSheet_b_u_0 = 0x20EF8410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDebugService__u_u_c_u_DisplayClass45_0_TypeDefinitionIndex = 39675u;
#pragma pack(push, 1)
class SRDebugService__u_u_c_u_DisplayClass45_0 : public ::Il2CppObject {
public:
    ::SRDebugger::ActionCompleteCallback* onComplete; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EF7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBugReportSheet_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowBugReportSheet_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20EF8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBugReportSheet>b__0"; using Fn = Fn_m_ShowBugReportSheet_b_u_0; };
    ::System::Void m_ShowBugReportSheet_b_u_0(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_U_U_C_U_DISPLAYCLASS45_0_SHOWBUGREPORTSHEET_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_U_U_C_U_DISPLAYCLASS45_0_SHOWBUGREPORTSHEET_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRDebugService__u_u_c_u_DisplayClass45_0) == 0x18, "SRDebugService__u_u_c_u_DisplayClass45_0 size mismatch");
static_assert(offsetof(SRDebugService__u_u_c_u_DisplayClass45_0, onComplete) == 0x10, "SRDebugService__u_u_c_u_DisplayClass45_0.onComplete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
