#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_8_CTOR_OFFSET UNITYSDK_OFFSET(0xB90AB10)
#define MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_8_REGISTERWEBFUNC_B_50_OFFSET UNITYSDK_OFFSET(0xB90E070)

namespace MiHoYo::SDK {
namespace offsets {
struct DelegateRegister__u_u_c_u_DisplayClass1_8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48144u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_web = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB90AB10u;
    static constexpr ::std::uintptr_t kRva_m_RegisterWebFunc_b_u_50 = 0xB90E070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateRegister__u_u_c_u_DisplayClass1_8_TypeDefinitionIndex = 48144u;
#pragma pack(push, 1)
class DelegateRegister__u_u_c_u_DisplayClass1_8 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Web* web; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB90AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_8_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_8_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterWebFunc_b_u_50 = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_RegisterWebFunc_b_u_50 { static constexpr ::std::uintptr_t rva = 0xB90E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterWebFunc>b__50"; using Fn = Fn_m_RegisterWebFunc_b_u_50; };
    ::System::Void m_RegisterWebFunc_b_u_50(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::MiHoYo::SDK::Web* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_8_REGISTERWEBFUNC_B_50_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_8_REGISTERWEBFUNC_B_50_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateRegister__u_u_c_u_DisplayClass1_8) == 0x18, "DelegateRegister__u_u_c_u_DisplayClass1_8 size mismatch");
static_assert(offsetof(DelegateRegister__u_u_c_u_DisplayClass1_8, web) == 0x10, "DelegateRegister__u_u_c_u_DisplayClass1_8.web offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
