#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFLMBEANDHJ_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E28880)
#define NFLMBEANDHJ_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_0_OFFSET UNITYSDK_OFFSET(0x20E28890)

namespace offsets {
struct NFLMBEANDHJ__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45963u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E28880u;
    static constexpr ::std::uintptr_t kRva_m_CreateStep_b_u_0 = 0x20E28890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFLMBEANDHJ__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 45963u;
#pragma pack(push, 1)
class NFLMBEANDHJ__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::APKEHKECEMJ* context; // 0x10
    ::NFLMBEANDHJ* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E28880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLMBEANDHJ_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLMBEANDHJ_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStep_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateStep_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20E28890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStep>b__0"; using Fn = Fn_m_CreateStep_b_u_0; };
    ::System::Void m_CreateStep_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLMBEANDHJ_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLMBEANDHJ_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFLMBEANDHJ__u_u_c_u_DisplayClass7_0) == 0x20, "NFLMBEANDHJ__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(NFLMBEANDHJ__u_u_c_u_DisplayClass7_0, context) == 0x10, "NFLMBEANDHJ__u_u_c_u_DisplayClass7_0.context offset mismatch");
static_assert(offsetof(NFLMBEANDHJ__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x18, "NFLMBEANDHJ__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
