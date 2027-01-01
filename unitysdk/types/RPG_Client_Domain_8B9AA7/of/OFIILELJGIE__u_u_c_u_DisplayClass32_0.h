#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E53D870)
#define OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_0_OFFSET UNITYSDK_OFFSET(0x1E53DED0)
#define OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_1_OFFSET UNITYSDK_OFFSET(0x1E53DF10)
#define OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_2_OFFSET UNITYSDK_OFFSET(0x1E53DF80)
#define OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_3_OFFSET UNITYSDK_OFFSET(0x1E53E050)

namespace offsets {
struct OFIILELJGIE__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43446u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subject = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E53D870u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_0 = 0x1E53DED0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1 = 0x1E53DF10u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_2 = 0x1E53DF80u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_3 = 0x1E53E050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFIILELJGIE__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 43446u;
#pragma pack(push, 1)
class OFIILELJGIE__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::PAHNGJAHJKI* subject; // 0x10
    ::OFIILELJGIE* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E53D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E53DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__0"; using Fn = Fn_m_Init_b_u_0; };
    ::System::Void m_Init_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_1 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E53DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1"; using Fn = Fn_m_Init_b_u_1; };
    ::System::Void m_Init_b_u_1(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_2 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1E53DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__2"; using Fn = Fn_m_Init_b_u_2; };
    ::System::Void m_Init_b_u_2(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_3 = ::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_m_Init_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1E53E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__3"; using Fn = Fn_m_Init_b_u_3; };
    ::System::Boolean m_Init_b_u_3(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_U_U_C_U_DISPLAYCLASS32_0_INIT_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFIILELJGIE__u_u_c_u_DisplayClass32_0) == 0x20, "OFIILELJGIE__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(OFIILELJGIE__u_u_c_u_DisplayClass32_0, subject) == 0x10, "OFIILELJGIE__u_u_c_u_DisplayClass32_0.subject offset mismatch");
static_assert(offsetof(OFIILELJGIE__u_u_c_u_DisplayClass32_0, u_u_4_u_this) == 0x18, "OFIILELJGIE__u_u_c_u_DisplayClass32_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
