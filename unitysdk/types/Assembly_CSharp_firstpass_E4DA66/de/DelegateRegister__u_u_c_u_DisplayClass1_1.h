#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET UNITYSDK_OFFSET(0xB909F40)
#define MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_1_REGISTERWEBFUNC_B_43_OFFSET UNITYSDK_OFFSET(0xB90DEB0)

namespace MiHoYo::SDK {
namespace offsets {
struct DelegateRegister__u_u_c_u_DisplayClass1_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48137u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_web = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB909F40u;
    static constexpr ::std::uintptr_t kRva_m_RegisterWebFunc_b_u_43 = 0xB90DEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateRegister__u_u_c_u_DisplayClass1_1_TypeDefinitionIndex = 48137u;
#pragma pack(push, 1)
class DelegateRegister__u_u_c_u_DisplayClass1_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Web* web; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB909F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterWebFunc_b_u_43 = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RegisterWebFunc_b_u_43 { static constexpr ::std::uintptr_t rva = 0xB90DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterWebFunc>b__43"; using Fn = Fn_m_RegisterWebFunc_b_u_43; };
    ::System::Void m_RegisterWebFunc_b_u_43(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_1_REGISTERWEBFUNC_B_43_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_1_REGISTERWEBFUNC_B_43_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateRegister__u_u_c_u_DisplayClass1_1) == 0x18, "DelegateRegister__u_u_c_u_DisplayClass1_1 size mismatch");
static_assert(offsetof(DelegateRegister__u_u_c_u_DisplayClass1_1, web) == 0x10, "DelegateRegister__u_u_c_u_DisplayClass1_1.web offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
