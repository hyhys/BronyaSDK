#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/st/StandaloneWebResources__IndexEntry.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21814EB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_HANDLEREQUEST_B_0_OFFSET UNITYSDK_OFFSET(0x21815B20)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct StandaloneWebResources__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41153u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entry = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_id = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21814EB0u;
    static constexpr ::std::uintptr_t kRva_m_HandleRequest_b_u_0 = 0x21815B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandaloneWebResources__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 41153u;
#pragma pack(push, 1)
class StandaloneWebResources__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::StandaloneWebResources__IndexEntry entry; // 0x10
    ::ZenFulcrum::EmbeddedBrowser::StandaloneWebResources* u_u_4_u_this; // 0x28
    ::System::Int32 id; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21814EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleRequest_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleRequest_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21815B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleRequest>b__0"; using Fn = Fn_m_HandleRequest_b_u_0; };
    ::System::Void m_HandleRequest_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_HANDLEREQUEST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_U_U_C_U_DISPLAYCLASS7_0_HANDLEREQUEST_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandaloneWebResources__u_u_c_u_DisplayClass7_0) == 0x38, "StandaloneWebResources__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(StandaloneWebResources__u_u_c_u_DisplayClass7_0, entry) == 0x10, "StandaloneWebResources__u_u_c_u_DisplayClass7_0.entry offset mismatch");
static_assert(offsetof(StandaloneWebResources__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x28, "StandaloneWebResources__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(StandaloneWebResources__u_u_c_u_DisplayClass7_0, id) == 0x30, "StandaloneWebResources__u_u_c_u_DisplayClass7_0.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
