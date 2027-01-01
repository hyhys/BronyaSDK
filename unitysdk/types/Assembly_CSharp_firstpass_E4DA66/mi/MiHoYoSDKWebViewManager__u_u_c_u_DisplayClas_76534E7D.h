#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB998740)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_0_OFFSET UNITYSDK_OFFSET(0xB9B0300)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_1_OFFSET UNITYSDK_OFFSET(0xB9B03D0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_2_OFFSET UNITYSDK_OFFSET(0xB9B0590)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_3_OFFSET UNITYSDK_OFFSET(0xB9B09F0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48499u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x18u;
    static constexpr ::std::size_t kField_hGameWnd = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB998740u;
    static constexpr ::std::uintptr_t kRva_m_Close_b_u_0 = 0xB9B0300u;
    static constexpr ::std::uintptr_t kRva_m_Close_b_u_1 = 0xB9B03D0u;
    static constexpr ::std::uintptr_t kRva_m_Close_b_u_2 = 0xB9B0590u;
    static constexpr ::std::uintptr_t kRva_m_Close_b_u_3 = 0xB9B09F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0_TypeDefinitionIndex = 48499u;
#pragma pack(push, 1)
class MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MiHoYoSDKWebViewManager* u_u_4_u_this; // 0x10
    ::System::Action* u_u_9_u_3; // 0x18
    ::System::IntPtr hGameWnd; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB998740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Close_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Close_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9B0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Close>b__0"; using Fn = Fn_m_Close_b_u_0; };
    ::System::Void m_Close_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Close_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Close_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB9B03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Close>b__1"; using Fn = Fn_m_Close_b_u_1; };
    ::System::Void m_Close_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Close_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Close_b_u_2 { static constexpr ::std::uintptr_t rva = 0xB9B0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Close>b__2"; using Fn = Fn_m_Close_b_u_2; };
    ::System::Void m_Close_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Close_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Close_b_u_3 { static constexpr ::std::uintptr_t rva = 0xB9B09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Close>b__3"; using Fn = Fn_m_Close_b_u_3; };
    ::System::Void m_Close_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS177_0_CLOSE_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0) == 0x28, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0 size mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0, u_u_4_u_this) == 0x10, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0, u_u_9_u_3) == 0x18, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0, hGameWnd) == 0x20, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0.hGameWnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
