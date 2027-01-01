#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET UNITYSDK_OFFSET(0x218134F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS54_0_SEQUENCE_B_1_OFFSET UNITYSDK_OFFSET(0x21813C10)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Promise__u_u_c_u_DisplayClass54_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41146u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fn = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218134F0u;
    static constexpr ::std::uintptr_t kRva_m_Sequence_b_u_1 = 0x21813C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_u_DisplayClass54_0_TypeDefinitionIndex = 41146u;
#pragma pack(push, 1)
class Promise__u_u_c_u_DisplayClass54_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* fn; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218134F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sequence_b_u_1 = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Sequence_b_u_1 { static constexpr ::std::uintptr_t rva = 0x21813C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sequence>b__1"; using Fn = Fn_m_Sequence_b_u_1; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* m_Sequence_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS54_0_SEQUENCE_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS54_0_SEQUENCE_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c_u_DisplayClass54_0) == 0x18, "Promise__u_u_c_u_DisplayClass54_0 size mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass54_0, fn) == 0x10, "Promise__u_u_c_u_DisplayClass54_0.fn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
