#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS164_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB994800)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS164_0_PLAYWEBLOADFINISHEDANIMATIONFORISRCORE_B_0_OFFSET UNITYSDK_OFFSET(0xB9AF660)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS164_0_PLAYWEBLOADFINISHEDANIMATIONFORISRCORE_B_1_OFFSET UNITYSDK_OFFSET(0xB9AF8A0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48497u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_animationStage2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_showWebWhenFinished = 0x28u;
    static constexpr ::std::size_t kField_hasStage2 = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB994800u;
    static constexpr ::std::uintptr_t kRva_m_PlayWebLoadFinishedAnimationForISRCore_b_u_0 = 0xB9AF660u;
    static constexpr ::std::uintptr_t kRva_m_PlayWebLoadFinishedAnimationForISRCore_b_u_1 = 0xB9AF8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0_TypeDefinitionIndex = 48497u;
#pragma pack(push, 1)
class MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0 : public ::Il2CppObject {
public:
    ::System::String* animationStage2; // 0x10
    ::System::Action* u_u_9_u_1; // 0x18
    ::MiHoYo::SDK::MiHoYoSDKWebViewManager* u_u_4_u_this; // 0x20
    ::System::Boolean showWebWhenFinished; // 0x28
    ::System::Boolean hasStage2; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB994800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS164_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS164_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayWebLoadFinishedAnimationForISRCore_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayWebLoadFinishedAnimationForISRCore_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9AF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayWebLoadFinishedAnimationForISRCore>b__0"; using Fn = Fn_m_PlayWebLoadFinishedAnimationForISRCore_b_u_0; };
    ::System::Void m_PlayWebLoadFinishedAnimationForISRCore_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS164_0_PLAYWEBLOADFINISHEDANIMATIONFORISRCORE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS164_0_PLAYWEBLOADFINISHEDANIMATIONFORISRCORE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayWebLoadFinishedAnimationForISRCore_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayWebLoadFinishedAnimationForISRCore_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB9AF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayWebLoadFinishedAnimationForISRCore>b__1"; using Fn = Fn_m_PlayWebLoadFinishedAnimationForISRCore_b_u_1; };
    ::System::Void m_PlayWebLoadFinishedAnimationForISRCore_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS164_0_PLAYWEBLOADFINISHEDANIMATIONFORISRCORE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS164_0_PLAYWEBLOADFINISHEDANIMATIONFORISRCORE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0) == 0x30, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0 size mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0, animationStage2) == 0x10, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0.animationStage2 offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0, u_u_9_u_1) == 0x18, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0, u_u_4_u_this) == 0x20, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0, showWebWhenFinished) == 0x28, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0.showWebWhenFinished offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0, hasStage2) == 0x29, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0.hasStage2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
