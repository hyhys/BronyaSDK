#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/re/RejectHandler.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0x218117D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS32_0_INVOKEREJECTHANDLERS_B_0_OFFSET UNITYSDK_OFFSET(0x21813520)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Promise__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41137u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ex = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218117D0u;
    static constexpr ::std::uintptr_t kRva_m_InvokeRejectHandlers_b_u_0 = 0x21813520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 41137u;
#pragma pack(push, 1)
class Promise__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::System::Exception* ex; // 0x10
    ::ZenFulcrum::EmbeddedBrowser::Promise* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InvokeRejectHandlers_b_u_0 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::RejectHandler, const ::MethodInfo*);
    struct Hook_m_InvokeRejectHandlers_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21813520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InvokeRejectHandlers>b__0"; using Fn = Fn_m_InvokeRejectHandlers_b_u_0; };
    ::System::Void m_InvokeRejectHandlers_b_u_0(::ZenFulcrum::EmbeddedBrowser::RejectHandler a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS32_0_INVOKEREJECTHANDLERS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::RejectHandler, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS32_0_INVOKEREJECTHANDLERS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c_u_DisplayClass32_0) == 0x20, "Promise__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass32_0, ex) == 0x10, "Promise__u_u_c_u_DisplayClass32_0.ex offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass32_0, u_u_4_u_this) == 0x18, "Promise__u_u_c_u_DisplayClass32_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
