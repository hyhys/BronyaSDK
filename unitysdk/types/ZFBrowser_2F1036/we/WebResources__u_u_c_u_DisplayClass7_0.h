#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21817380)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_SENDFILE_B_0_OFFSET UNITYSDK_OFFSET(0x21818710)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct WebResources__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41162u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_file = 0x18u;
    static constexpr ::std::size_t kField_id = 0x20u;
    static constexpr ::std::size_t kField_forceDownload = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21817380u;
    static constexpr ::std::uintptr_t kRva_m_SendFile_b_u_0 = 0x21818710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebResources__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 41162u;
#pragma pack(push, 1)
class WebResources__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::WebResources* u_u_4_u_this; // 0x10
    ::System::IO::FileInfo* file; // 0x18
    ::System::Int32 id; // 0x20
    ::System::Boolean forceDownload; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21817380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendFile_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendFile_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21818710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendFile>b__0"; using Fn = Fn_m_SendFile_b_u_0; };
    ::System::Void m_SendFile_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_SENDFILE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_SENDFILE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebResources__u_u_c_u_DisplayClass7_0) == 0x28, "WebResources__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(WebResources__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "WebResources__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(WebResources__u_u_c_u_DisplayClass7_0, file) == 0x18, "WebResources__u_u_c_u_DisplayClass7_0.file offset mismatch");
static_assert(offsetof(WebResources__u_u_c_u_DisplayClass7_0, id) == 0x20, "WebResources__u_u_c_u_DisplayClass7_0.id offset mismatch");
static_assert(offsetof(WebResources__u_u_c_u_DisplayClass7_0, forceDownload) == 0x24, "WebResources__u_u_c_u_DisplayClass7_0.forceDownload offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
