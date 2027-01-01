#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDJJEDDIMP_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF988B0)
#define JCDJJEDDIMP_U_U_C_U_DISPLAYCLASS54_0_TRIGGERTRANSITION_B_0_OFFSET UNITYSDK_OFFSET(0xBF99C20)

namespace offsets {
struct JCDJJEDDIMP__u_u_c_u_DisplayClass54_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67330u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_event = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF988B0u;
    static constexpr ::std::uintptr_t kRva_u_u_TriggerTransition_b_u_0 = 0xBF99C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDJJEDDIMP__u_u_c_u_DisplayClass54_0_TypeDefinitionIndex = 67330u;
#pragma pack(push, 1)
class JCDJJEDDIMP__u_u_c_u_DisplayClass54_0 : public ::Il2CppObject {
public:
    ::JCDJJEDDIMP__IFlowStateEvent* event; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF988B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TriggerTransition_b_u_0 = ::System::Boolean (*)(void*, ::JCDJJEDDIMP__ITransitionRule*, const ::MethodInfo*);
    struct Hook_u_u_TriggerTransition_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF99C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TriggerTransition>b__0"; using Fn = Fn_u_u_TriggerTransition_b_u_0; };
    ::System::Boolean u_u_TriggerTransition_b_u_0(::JCDJJEDDIMP__ITransitionRule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_U_U_C_U_DISPLAYCLASS54_0_TRIGGERTRANSITION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JCDJJEDDIMP__ITransitionRule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_U_U_C_U_DISPLAYCLASS54_0_TRIGGERTRANSITION_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDJJEDDIMP__u_u_c_u_DisplayClass54_0) == 0x18, "JCDJJEDDIMP__u_u_c_u_DisplayClass54_0 size mismatch");
static_assert(offsetof(JCDJJEDDIMP__u_u_c_u_DisplayClass54_0, event) == 0x10, "JCDJJEDDIMP__u_u_c_u_DisplayClass54_0.event offset mismatch");
UNITYSDK_DIAG_POP
