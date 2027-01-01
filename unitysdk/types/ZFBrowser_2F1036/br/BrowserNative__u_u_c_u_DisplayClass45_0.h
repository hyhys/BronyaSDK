#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET UNITYSDK_OFFSET(0x217F2DA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_0_INITWEBVIEWASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x217F55D0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__u_u_c_u_DisplayClass45_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41052u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dirs = 0x10u;
    static constexpr ::std::size_t kField_param = 0x18u;
    static constexpr ::std::size_t kField_ua = 0x20u;
    static constexpr ::std::size_t kField_debugPort = 0x28u;
    static constexpr ::std::size_t kField_delaySeconds = 0x2Cu;
    static constexpr ::std::size_t kField_asyncLoad = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217F2DA0u;
    static constexpr ::std::uintptr_t kRva_m_InitWebViewAsync_b_u_0 = 0x217F55D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserNative__u_u_c_u_DisplayClass45_0_TypeDefinitionIndex = 41052u;
#pragma pack(push, 1)
class BrowserNative__u_u_c_u_DisplayClass45_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs* dirs; // 0x10
    ::System::String* param; // 0x18
    ::System::String* ua; // 0x20
    ::System::Int32 debugPort; // 0x28
    ::System::Int32 delaySeconds; // 0x2C
    ::System::Boolean asyncLoad; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217F2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitWebViewAsync_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitWebViewAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x217F55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitWebViewAsync>b__0"; using Fn = Fn_m_InitWebViewAsync_b_u_0; };
    ::System::Void m_InitWebViewAsync_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_0_INITWEBVIEWASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_0_INITWEBVIEWASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserNative__u_u_c_u_DisplayClass45_0) == 0x38, "BrowserNative__u_u_c_u_DisplayClass45_0 size mismatch");
static_assert(offsetof(BrowserNative__u_u_c_u_DisplayClass45_0, dirs) == 0x10, "BrowserNative__u_u_c_u_DisplayClass45_0.dirs offset mismatch");
static_assert(offsetof(BrowserNative__u_u_c_u_DisplayClass45_0, param) == 0x18, "BrowserNative__u_u_c_u_DisplayClass45_0.param offset mismatch");
static_assert(offsetof(BrowserNative__u_u_c_u_DisplayClass45_0, ua) == 0x20, "BrowserNative__u_u_c_u_DisplayClass45_0.ua offset mismatch");
static_assert(offsetof(BrowserNative__u_u_c_u_DisplayClass45_0, debugPort) == 0x28, "BrowserNative__u_u_c_u_DisplayClass45_0.debugPort offset mismatch");
static_assert(offsetof(BrowserNative__u_u_c_u_DisplayClass45_0, delaySeconds) == 0x2C, "BrowserNative__u_u_c_u_DisplayClass45_0.delaySeconds offset mismatch");
static_assert(offsetof(BrowserNative__u_u_c_u_DisplayClass45_0, asyncLoad) == 0x30, "BrowserNative__u_u_c_u_DisplayClass45_0.asyncLoad offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
