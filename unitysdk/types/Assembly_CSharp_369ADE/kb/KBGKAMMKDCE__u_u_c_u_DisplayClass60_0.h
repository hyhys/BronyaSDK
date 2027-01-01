#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBGKAMMKDCE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC26C610)
#define KBGKAMMKDCE_U_U_C_U_DISPLAYCLASS60_0_GENERALPEDESTRIAN_B_0_OFFSET UNITYSDK_OFFSET(0xC26C720)

namespace offsets {
struct KBGKAMMKDCE__u_u_c_u_DisplayClass60_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72386u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timePass = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC26C610u;
    static constexpr ::std::uintptr_t kRva_m_GeneralPedestrian_b_u_0 = 0xC26C720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBGKAMMKDCE__u_u_c_u_DisplayClass60_0_TypeDefinitionIndex = 72386u;
#pragma pack(push, 1)
class KBGKAMMKDCE__u_u_c_u_DisplayClass60_0 : public ::Il2CppObject {
public:
    ::System::Single timePass; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC26C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBGKAMMKDCE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBGKAMMKDCE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GeneralPedestrian_b_u_0 = ::System::Void (*)(void*, ::IMHNJGALBDG*, const ::MethodInfo*);
    struct Hook_m_GeneralPedestrian_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC26C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GeneralPedestrian>b__0"; using Fn = Fn_m_GeneralPedestrian_b_u_0; };
    ::System::Void m_GeneralPedestrian_b_u_0(::IMHNJGALBDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBGKAMMKDCE_U_U_C_U_DISPLAYCLASS60_0_GENERALPEDESTRIAN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMHNJGALBDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBGKAMMKDCE_U_U_C_U_DISPLAYCLASS60_0_GENERALPEDESTRIAN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBGKAMMKDCE__u_u_c_u_DisplayClass60_0) == 0x18, "KBGKAMMKDCE__u_u_c_u_DisplayClass60_0 size mismatch");
static_assert(offsetof(KBGKAMMKDCE__u_u_c_u_DisplayClass60_0, timePass) == 0x10, "KBGKAMMKDCE__u_u_c_u_DisplayClass60_0.timePass offset mismatch");
UNITYSDK_DIAG_POP
