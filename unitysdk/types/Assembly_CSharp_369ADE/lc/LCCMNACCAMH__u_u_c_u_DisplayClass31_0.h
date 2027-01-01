#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCCMNACCAMH_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5EADD0)
#define LCCMNACCAMH_U_U_C_U_DISPLAYCLASS31_0_REGISTERPEDESTRIAN_B_0_OFFSET UNITYSDK_OFFSET(0xC5EB1E0)

namespace offsets {
struct LCCMNACCAMH__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72474u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_pedestrian = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5EADD0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterPedestrian_b_u_0 = 0xC5EB1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCCMNACCAMH__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 72474u;
#pragma pack(push, 1)
class LCCMNACCAMH__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::LCCMNACCAMH* u_u_4_u_this; // 0x10
    ::LAJCPEFEOPN* pedestrian; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5EADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterPedestrian_b_u_0 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RegisterPedestrian_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC5EB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterPedestrian>b__0"; using Fn = Fn_m_RegisterPedestrian_b_u_0; };
    ::System::Int32 m_RegisterPedestrian_b_u_0(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_U_U_C_U_DISPLAYCLASS31_0_REGISTERPEDESTRIAN_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_U_U_C_U_DISPLAYCLASS31_0_REGISTERPEDESTRIAN_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCCMNACCAMH__u_u_c_u_DisplayClass31_0) == 0x20, "LCCMNACCAMH__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(LCCMNACCAMH__u_u_c_u_DisplayClass31_0, u_u_4_u_this) == 0x10, "LCCMNACCAMH__u_u_c_u_DisplayClass31_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LCCMNACCAMH__u_u_c_u_DisplayClass31_0, pedestrian) == 0x18, "LCCMNACCAMH__u_u_c_u_DisplayClass31_0.pedestrian offset mismatch");
UNITYSDK_DIAG_POP
