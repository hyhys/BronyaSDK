#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKHPCAILNPD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E52D2E0)
#define JKHPCAILNPD_U_U_C_U_DISPLAYCLASS18_0_CREATEFULLLINEBUFFEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0x1E52E380)
#define JKHPCAILNPD_U_U_C_U_DISPLAYCLASS18_0_CREATEFULLLINEBUFFEFFECT_B_1_OFFSET UNITYSDK_OFFSET(0x1E52E480)

namespace offsets {
struct JKHPCAILNPD__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43376u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffEffect = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E52D2E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateFullLineBuffEffect_b_u_0 = 0x1E52E380u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateFullLineBuffEffect_b_u_1 = 0x1E52E480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKHPCAILNPD__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 43376u;
#pragma pack(push, 1)
class JKHPCAILNPD__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::AGFFMOLFPEF* buffEffect; // 0x10
    ::JKHPCAILNPD* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E52D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateFullLineBuffEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateFullLineBuffEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E52E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateFullLineBuffEffect>b__0"; using Fn = Fn_u_u_CreateFullLineBuffEffect_b_u_0; };
    ::System::Void u_u_CreateFullLineBuffEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_C_U_DISPLAYCLASS18_0_CREATEFULLLINEBUFFEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_C_U_DISPLAYCLASS18_0_CREATEFULLLINEBUFFEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateFullLineBuffEffect_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateFullLineBuffEffect_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E52E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateFullLineBuffEffect>b__1"; using Fn = Fn_u_u_CreateFullLineBuffEffect_b_u_1; };
    ::System::Void u_u_CreateFullLineBuffEffect_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_C_U_DISPLAYCLASS18_0_CREATEFULLLINEBUFFEFFECT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_C_U_DISPLAYCLASS18_0_CREATEFULLLINEBUFFEFFECT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKHPCAILNPD__u_u_c_u_DisplayClass18_0) == 0x20, "JKHPCAILNPD__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(JKHPCAILNPD__u_u_c_u_DisplayClass18_0, buffEffect) == 0x10, "JKHPCAILNPD__u_u_c_u_DisplayClass18_0.buffEffect offset mismatch");
static_assert(offsetof(JKHPCAILNPD__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x18, "JKHPCAILNPD__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
