#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS163_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB994420)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS163_0_PLAYWEBLOADFINISHEDANIMATIONFORISR_B_0_OFFSET UNITYSDK_OFFSET(0xB9AF630)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass163_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48496u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_showWebWhenFinished = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB994420u;
    static constexpr ::std::uintptr_t kRva_m_PlayWebLoadFinishedAnimationForISR_b_u_0 = 0xB9AF630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass163_0_TypeDefinitionIndex = 48496u;
#pragma pack(push, 1)
class MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass163_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MiHoYoSDKWebViewManager* u_u_4_u_this; // 0x10
    ::System::Boolean showWebWhenFinished; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB994420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS163_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS163_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayWebLoadFinishedAnimationForISR_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayWebLoadFinishedAnimationForISR_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9AF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayWebLoadFinishedAnimationForISR>b__0"; using Fn = Fn_m_PlayWebLoadFinishedAnimationForISR_b_u_0; };
    ::System::Void m_PlayWebLoadFinishedAnimationForISR_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS163_0_PLAYWEBLOADFINISHEDANIMATIONFORISR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS163_0_PLAYWEBLOADFINISHEDANIMATIONFORISR_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass163_0) == 0x20, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass163_0 size mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass163_0, u_u_4_u_this) == 0x10, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass163_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass163_0, showWebWhenFinished) == 0x18, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass163_0.showWebWhenFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
