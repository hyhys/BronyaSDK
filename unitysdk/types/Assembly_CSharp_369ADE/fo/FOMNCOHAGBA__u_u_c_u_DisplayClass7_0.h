#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOMNCOHAGBA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17327F70)
#define FOMNCOHAGBA_U_U_C_U_DISPLAYCLASS7_0_EXIT_B_0_OFFSET UNITYSDK_OFFSET(0x17328A10)

namespace offsets {
struct FOMNCOHAGBA__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84915u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onCompleted = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17327F70u;
    static constexpr ::std::uintptr_t kRva_m_Exit_b_u_0 = 0x17328A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOMNCOHAGBA__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 84915u;
#pragma pack(push, 1)
class FOMNCOHAGBA__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::FOMNCOHAGBA* u_u_4_u_this; // 0x10
    ::System::Action* onCompleted; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17327F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Exit_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Exit_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17328A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Exit>b__0"; using Fn = Fn_m_Exit_b_u_0; };
    ::System::Void m_Exit_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_U_U_C_U_DISPLAYCLASS7_0_EXIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_U_U_C_U_DISPLAYCLASS7_0_EXIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOMNCOHAGBA__u_u_c_u_DisplayClass7_0) == 0x20, "FOMNCOHAGBA__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(FOMNCOHAGBA__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "FOMNCOHAGBA__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FOMNCOHAGBA__u_u_c_u_DisplayClass7_0, onCompleted) == 0x18, "FOMNCOHAGBA__u_u_c_u_DisplayClass7_0.onCompleted offset mismatch");
UNITYSDK_DIAG_POP
