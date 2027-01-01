#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS220_0_CTOR_OFFSET UNITYSDK_OFFSET(0x217E8D50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS220_0_EVALJSCSP_B_0_OFFSET UNITYSDK_OFFSET(0x217EDA70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS220_0_EVALJSCSP_B_1_OFFSET UNITYSDK_OFFSET(0x217EDBE0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Browser__u_u_c_u_DisplayClass220_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40941u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scriptURL = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_resultJS = 0x28u;
    static constexpr ::std::size_t kField_id = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217E8D50u;
    static constexpr ::std::uintptr_t kRva_m_EvalJSCSP_b_u_0 = 0x217EDA70u;
    static constexpr ::std::uintptr_t kRva_m_EvalJSCSP_b_u_1 = 0x217EDBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Browser__u_u_c_u_DisplayClass220_0_TypeDefinitionIndex = 40941u;
#pragma pack(push, 1)
class Browser__u_u_c_u_DisplayClass220_0 : public ::Il2CppObject {
public:
    ::System::String* scriptURL; // 0x10
    ::Il2CppObject* promise; // 0x18
    ::ZenFulcrum::EmbeddedBrowser::Browser* u_u_4_u_this; // 0x20
    ::System::String* resultJS; // 0x28
    ::System::Int32 id; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217E8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS220_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS220_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EvalJSCSP_b_u_0 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_EvalJSCSP_b_u_0 { static constexpr ::std::uintptr_t rva = 0x217EDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EvalJSCSP>b__0"; using Fn = Fn_m_EvalJSCSP_b_u_0; };
    ::System::Void m_EvalJSCSP_b_u_0(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS220_0_EVALJSCSP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS220_0_EVALJSCSP_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_EvalJSCSP_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EvalJSCSP_b_u_1 { static constexpr ::std::uintptr_t rva = 0x217EDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EvalJSCSP>b__1"; using Fn = Fn_m_EvalJSCSP_b_u_1; };
    ::System::Void m_EvalJSCSP_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS220_0_EVALJSCSP_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS220_0_EVALJSCSP_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Browser__u_u_c_u_DisplayClass220_0) == 0x38, "Browser__u_u_c_u_DisplayClass220_0 size mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass220_0, scriptURL) == 0x10, "Browser__u_u_c_u_DisplayClass220_0.scriptURL offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass220_0, promise) == 0x18, "Browser__u_u_c_u_DisplayClass220_0.promise offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass220_0, u_u_4_u_this) == 0x20, "Browser__u_u_c_u_DisplayClass220_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass220_0, resultJS) == 0x28, "Browser__u_u_c_u_DisplayClass220_0.resultJS offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass220_0, id) == 0x30, "Browser__u_u_c_u_DisplayClass220_0.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
