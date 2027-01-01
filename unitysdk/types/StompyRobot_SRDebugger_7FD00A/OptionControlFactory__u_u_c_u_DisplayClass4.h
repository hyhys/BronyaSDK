#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE5220)
#define SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_U_U_C_U_DISPLAYCLASS4_0_CREATEDATACONTROL_B_0_OFFSET UNITYSDK_OFFSET(0x20EE5370)

namespace SRDebugger::Internal {
namespace offsets {
struct OptionControlFactory__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39692u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_from = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE5220u;
    static constexpr ::std::uintptr_t kRva_m_CreateDataControl_b_u_0 = 0x20EE5370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionControlFactory__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 39692u;
#pragma pack(push, 1)
class OptionControlFactory__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::SRDebugger::OptionDefinition* from; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateDataControl_b_u_0 = ::System::Boolean (*)(void*, ::SRDebugger::UI::Controls::DataBoundControl*, const ::MethodInfo*);
    struct Hook_m_CreateDataControl_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20EE5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateDataControl>b__0"; using Fn = Fn_m_CreateDataControl_b_u_0; };
    ::System::Boolean m_CreateDataControl_b_u_0(::SRDebugger::UI::Controls::DataBoundControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_U_U_C_U_DISPLAYCLASS4_0_CREATEDATACONTROL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::UI::Controls::DataBoundControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_U_U_C_U_DISPLAYCLASS4_0_CREATEDATACONTROL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionControlFactory__u_u_c_u_DisplayClass4_0) == 0x18, "OptionControlFactory__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(OptionControlFactory__u_u_c_u_DisplayClass4_0, from) == 0x10, "OptionControlFactory__u_u_c_u_DisplayClass4_0.from offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
