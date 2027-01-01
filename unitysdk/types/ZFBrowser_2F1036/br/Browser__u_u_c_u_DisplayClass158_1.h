#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS158_1_CTOR_OFFSET UNITYSDK_OFFSET(0x217ECB30)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS158_1_AWAKE_B_6_OFFSET UNITYSDK_OFFSET(0x217ED170)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Browser__u_u_c_u_DisplayClass158_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40927u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_err = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217ECB30u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_6 = 0x217ED170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Browser__u_u_c_u_DisplayClass158_1_TypeDefinitionIndex = 40927u;
#pragma pack(push, 1)
class Browser__u_u_c_u_DisplayClass158_1 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::JSONNode* err; // 0x10
    ::ZenFulcrum::EmbeddedBrowser::Browser* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217ECB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS158_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS158_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_6 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_6 { static constexpr ::std::uintptr_t rva = 0x217ED170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__6"; using Fn = Fn_m_Awake_b_u_6; };
    ::System::Void m_Awake_b_u_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS158_1_AWAKE_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS158_1_AWAKE_B_6_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Browser__u_u_c_u_DisplayClass158_1) == 0x20, "Browser__u_u_c_u_DisplayClass158_1 size mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass158_1, err) == 0x10, "Browser__u_u_c_u_DisplayClass158_1.err offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass158_1, u_u_4_u_this) == 0x18, "Browser__u_u_c_u_DisplayClass158_1.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
