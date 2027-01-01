#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x217FFAB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS7_0_MANAGEDOWNLOADS_B_0_OFFSET UNITYSDK_OFFSET(0x21801650)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS7_0_MANAGEDOWNLOADS_B_1_OFFSET UNITYSDK_OFFSET(0x21801680)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct DownloadManager__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41087u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_browser = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FFAB0u;
    static constexpr ::std::uintptr_t kRva_m_ManageDownloads_b_u_0 = 0x21801650u;
    static constexpr ::std::uintptr_t kRva_m_ManageDownloads_b_u_1 = 0x21801680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DownloadManager__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 41087u;
#pragma pack(push, 1)
class DownloadManager__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::Browser* browser; // 0x10
    ::ZenFulcrum::EmbeddedBrowser::DownloadManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ManageDownloads_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_ManageDownloads_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21801650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ManageDownloads>b__0"; using Fn = Fn_m_ManageDownloads_b_u_0; };
    ::System::Void m_ManageDownloads_b_u_0(::System::Int32 a1, ::ZenFulcrum::EmbeddedBrowser::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS7_0_MANAGEDOWNLOADS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS7_0_MANAGEDOWNLOADS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ManageDownloads_b_u_1 = ::System::Void (*)(void*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_ManageDownloads_b_u_1 { static constexpr ::std::uintptr_t rva = 0x21801680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ManageDownloads>b__1"; using Fn = Fn_m_ManageDownloads_b_u_1; };
    ::System::Void m_ManageDownloads_b_u_1(::System::Int32 a1, ::ZenFulcrum::EmbeddedBrowser::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS7_0_MANAGEDOWNLOADS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS7_0_MANAGEDOWNLOADS_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DownloadManager__u_u_c_u_DisplayClass7_0) == 0x20, "DownloadManager__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(DownloadManager__u_u_c_u_DisplayClass7_0, browser) == 0x10, "DownloadManager__u_u_c_u_DisplayClass7_0.browser offset mismatch");
static_assert(offsetof(DownloadManager__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x18, "DownloadManager__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
