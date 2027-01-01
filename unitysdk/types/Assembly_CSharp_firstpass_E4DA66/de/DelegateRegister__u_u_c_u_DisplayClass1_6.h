#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_6_CTOR_OFFSET UNITYSDK_OFFSET(0xB90A7B0)
#define MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_6_REGISTERWEBFUNC_B_48_OFFSET UNITYSDK_OFFSET(0xB90DFF0)

namespace MiHoYo::SDK {
namespace offsets {
struct DelegateRegister__u_u_c_u_DisplayClass1_6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48142u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_web = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB90A7B0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterWebFunc_b_u_48 = 0xB90DFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateRegister__u_u_c_u_DisplayClass1_6_TypeDefinitionIndex = 48142u;
#pragma pack(push, 1)
class DelegateRegister__u_u_c_u_DisplayClass1_6 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Web* web; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB90A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_6_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_6_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterWebFunc_b_u_48 = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RegisterWebFunc_b_u_48 { static constexpr ::std::uintptr_t rva = 0xB90DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterWebFunc>b__48"; using Fn = Fn_m_RegisterWebFunc_b_u_48; };
    ::System::Void m_RegisterWebFunc_b_u_48(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_6_REGISTERWEBFUNC_B_48_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_6_REGISTERWEBFUNC_B_48_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateRegister__u_u_c_u_DisplayClass1_6) == 0x18, "DelegateRegister__u_u_c_u_DisplayClass1_6 size mismatch");
static_assert(offsetof(DelegateRegister__u_u_c_u_DisplayClass1_6, web) == 0x10, "DelegateRegister__u_u_c_u_DisplayClass1_6.web offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
