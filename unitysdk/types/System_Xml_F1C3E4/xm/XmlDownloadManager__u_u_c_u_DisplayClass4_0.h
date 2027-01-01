#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x2110B0C0)
#define SYSTEM_XML_XMLDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS4_0_GETSTREAMASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x2110B1E0)

namespace System::Xml {
namespace offsets {
struct XmlDownloadManager__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1945u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uri = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2110B0C0u;
    static constexpr ::std::uintptr_t kRva_m_GetStreamAsync_b_u_0 = 0x2110B1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlDownloadManager__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 1945u;
#pragma pack(push, 1)
class XmlDownloadManager__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Uri* uri; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2110B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStreamAsync_b_u_0 = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetStreamAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x2110B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetStreamAsync>b__0"; using Fn = Fn_m_GetStreamAsync_b_u_0; };
    ::System::IO::Stream* m_GetStreamAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS4_0_GETSTREAMASYNC_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS4_0_GETSTREAMASYNC_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlDownloadManager__u_u_c_u_DisplayClass4_0) == 0x18, "XmlDownloadManager__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(XmlDownloadManager__u_u_c_u_DisplayClass4_0, uri) == 0x10, "XmlDownloadManager__u_u_c_u_DisplayClass4_0.uri offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
