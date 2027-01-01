#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9AF570)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB9AF5B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_INIT_B_148_0_OFFSET UNITYSDK_OFFSET(0xB9AF5C0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48494u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4430u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_148_0 = 0x4438u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9AF570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9AF5B0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_148_0 = 0xB9AF5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKWebViewManager__u_u_c_TypeDefinitionIndex = 48494u;
#pragma pack(push, 1)
class MiHoYoSDKWebViewManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKWebViewManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebViewManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager__u_u_c_TypeDefinitionIndex, 0x4430u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::Browser__VisibleChangedDelegate** StaticGet_u_u_9_u_148_0() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::Browser__VisibleChangedDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager__u_u_c_TypeDefinitionIndex, 0x4438u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9AF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9AF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_148_0 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Init_b_u_148_0 { static constexpr ::std::uintptr_t rva = 0xB9AF5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__148_0"; using Fn = Fn_m_Init_b_u_148_0; };
    ::System::Void m_Init_b_u_148_0(::ZenFulcrum::EmbeddedBrowser::Browser* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_INIT_B_148_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_INIT_B_148_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKWebViewManager__u_u_c) == 0x10, "MiHoYoSDKWebViewManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
