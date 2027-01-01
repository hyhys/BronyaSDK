#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELDKPCBCIIO_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F29850)
#define ELDKPCBCIIO_U_U_C_U_DISPLAYCLASS8_0_CREATEUIMENUBGMENTERCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0x16F298E0)

namespace offsets {
struct ELDKPCBCIIO__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85330u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onEnter = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F29850u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateUIMenuBGMEnterCallback_b_u_0 = 0x16F298E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELDKPCBCIIO__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 85330u;
#pragma pack(push, 1)
class ELDKPCBCIIO__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::ELDKPCBCIIO* u_u_4_u_this; // 0x10
    ::System::Action* onEnter; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F29850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKPCBCIIO_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKPCBCIIO_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateUIMenuBGMEnterCallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateUIMenuBGMEnterCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16F298E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateUIMenuBGMEnterCallback>b__0"; using Fn = Fn_u_u_CreateUIMenuBGMEnterCallback_b_u_0; };
    ::System::Void u_u_CreateUIMenuBGMEnterCallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKPCBCIIO_U_U_C_U_DISPLAYCLASS8_0_CREATEUIMENUBGMENTERCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKPCBCIIO_U_U_C_U_DISPLAYCLASS8_0_CREATEUIMENUBGMENTERCALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELDKPCBCIIO__u_u_c_u_DisplayClass8_0) == 0x20, "ELDKPCBCIIO__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(ELDKPCBCIIO__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "ELDKPCBCIIO__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ELDKPCBCIIO__u_u_c_u_DisplayClass8_0, onEnter) == 0x18, "ELDKPCBCIIO__u_u_c_u_DisplayClass8_0.onEnter offset mismatch");
UNITYSDK_DIAG_POP
