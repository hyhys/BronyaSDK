#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKJEBAMCKGB_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBE33910)
#define IKJEBAMCKGB_U_U_C_U_DISPLAYCLASS17_0_UPDATEELATIONPOINTPARAM_B_0_OFFSET UNITYSDK_OFFSET(0xBE343B0)

namespace offsets {
struct IKJEBAMCKGB__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75402u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_param = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE33910u;
    static constexpr ::std::uintptr_t kRva_m_UpdateElationPointParam_b_u_0 = 0xBE343B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKJEBAMCKGB__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 75402u;
#pragma pack(push, 1)
class IKJEBAMCKGB__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::CKMNJCKACJB* param; // 0x10
    ::IKJEBAMCKGB* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE33910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKJEBAMCKGB_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKJEBAMCKGB_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateElationPointParam_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateElationPointParam_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBE343B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateElationPointParam>b__0"; using Fn = Fn_m_UpdateElationPointParam_b_u_0; };
    ::System::Void m_UpdateElationPointParam_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKJEBAMCKGB_U_U_C_U_DISPLAYCLASS17_0_UPDATEELATIONPOINTPARAM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKJEBAMCKGB_U_U_C_U_DISPLAYCLASS17_0_UPDATEELATIONPOINTPARAM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKJEBAMCKGB__u_u_c_u_DisplayClass17_0) == 0x20, "IKJEBAMCKGB__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(IKJEBAMCKGB__u_u_c_u_DisplayClass17_0, param) == 0x10, "IKJEBAMCKGB__u_u_c_u_DisplayClass17_0.param offset mismatch");
static_assert(offsetof(IKJEBAMCKGB__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x18, "IKJEBAMCKGB__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
