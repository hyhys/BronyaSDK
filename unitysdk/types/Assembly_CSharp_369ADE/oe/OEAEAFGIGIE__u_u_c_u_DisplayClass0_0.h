#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEAEAFGIGIE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC5C40)
#define OEAEAFGIGIE_U_U_C_U_DISPLAYCLASS0_0_SENDPIXAIRPAUSESTAGECSREQWITHCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xCEC5C60)

namespace offsets {
struct OEAEAFGIGIE__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84056u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC5C40u;
    static constexpr ::std::uintptr_t kRva_m_SendPixAirPauseStageCsReqWithCallback_b_u_0 = 0xCEC5C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEAEAFGIGIE__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 84056u;
#pragma pack(push, 1)
class OEAEAFGIGIE__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::Action* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAEAFGIGIE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAEAFGIGIE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendPixAirPauseStageCsReqWithCallback_b_u_0 = ::System::Void (*)(void*, ::EKJMIJBIIHO*, const ::MethodInfo*);
    struct Hook_m_SendPixAirPauseStageCsReqWithCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCEC5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendPixAirPauseStageCsReqWithCallback>b__0"; using Fn = Fn_m_SendPixAirPauseStageCsReqWithCallback_b_u_0; };
    ::System::Void m_SendPixAirPauseStageCsReqWithCallback_b_u_0(::EKJMIJBIIHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAEAFGIGIE_U_U_C_U_DISPLAYCLASS0_0_SENDPIXAIRPAUSESTAGECSREQWITHCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKJMIJBIIHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAEAFGIGIE_U_U_C_U_DISPLAYCLASS0_0_SENDPIXAIRPAUSESTAGECSREQWITHCALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEAEAFGIGIE__u_u_c_u_DisplayClass0_0) == 0x18, "OEAEAFGIGIE__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(OEAEAFGIGIE__u_u_c_u_DisplayClass0_0, callback) == 0x10, "OEAEAFGIGIE__u_u_c_u_DisplayClass0_0.callback offset mismatch");
UNITYSDK_DIAG_POP
