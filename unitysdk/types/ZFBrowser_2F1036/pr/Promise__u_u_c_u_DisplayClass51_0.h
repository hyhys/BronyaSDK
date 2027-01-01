#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21812780)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_ALL_B_0_OFFSET UNITYSDK_OFFSET(0x218139C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_ALL_B_1_OFFSET UNITYSDK_OFFSET(0x21813B40)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_ALL_B_2_OFFSET UNITYSDK_OFFSET(0x21813B70)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Promise__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41144u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resultPromise = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::size_t kField_remainingCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21812780u;
    static constexpr ::std::uintptr_t kRva_m_All_b_u_0 = 0x218139C0u;
    static constexpr ::std::uintptr_t kRva_m_All_b_u_1 = 0x21813B40u;
    static constexpr ::std::uintptr_t kRva_m_All_b_u_2 = 0x21813B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 41144u;
#pragma pack(push, 1)
class Promise__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::Promise* resultPromise; // 0x10
    ::System::Action* u_u_9_u_2; // 0x18
    ::Il2CppObject* u_u_9_u_1; // 0x20
    ::System::Int32 remainingCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21812780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_All_b_u_0 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::IPromise*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_All_b_u_0 { static constexpr ::std::uintptr_t rva = 0x218139C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<All>b__0"; using Fn = Fn_m_All_b_u_0; };
    ::System::Void m_All_b_u_0(::ZenFulcrum::EmbeddedBrowser::IPromise* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_ALL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::IPromise*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_ALL_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_All_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_All_b_u_1 { static constexpr ::std::uintptr_t rva = 0x21813B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<All>b__1"; using Fn = Fn_m_All_b_u_1; };
    ::System::Void m_All_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_ALL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_ALL_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_All_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_All_b_u_2 { static constexpr ::std::uintptr_t rva = 0x21813B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<All>b__2"; using Fn = Fn_m_All_b_u_2; };
    ::System::Void m_All_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_ALL_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_U_DISPLAYCLASS51_0_ALL_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c_u_DisplayClass51_0) == 0x30, "Promise__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass51_0, resultPromise) == 0x10, "Promise__u_u_c_u_DisplayClass51_0.resultPromise offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass51_0, u_u_9_u_2) == 0x18, "Promise__u_u_c_u_DisplayClass51_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass51_0, u_u_9_u_1) == 0x20, "Promise__u_u_c_u_DisplayClass51_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass51_0, remainingCount) == 0x28, "Promise__u_u_c_u_DisplayClass51_0.remainingCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
