#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21812B60)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THENRACE_B_0_OFFSET UNITYSDK_OFFSET(0x21813C40)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Promise__u_u_c_u_DisplayClass55_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41147u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_chain = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21812B60u;
    static constexpr ::std::uintptr_t kRva_m_ThenRace_b_u_0 = 0x21813C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_u_DisplayClass55_0_TypeDefinitionIndex = 41147u;
#pragma pack(push, 1)
class Promise__u_u_c_u_DisplayClass55_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* chain; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21812B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ThenRace_b_u_0 = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ThenRace_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21813C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ThenRace>b__0"; using Fn = Fn_m_ThenRace_b_u_0; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* m_ThenRace_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THENRACE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THENRACE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c_u_DisplayClass55_0) == 0x18, "Promise__u_u_c_u_DisplayClass55_0 size mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass55_0, chain) == 0x10, "Promise__u_u_c_u_DisplayClass55_0.chain offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
