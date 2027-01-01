#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x218133F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x21813430)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_SEQUENCE_B_54_0_OFFSET UNITYSDK_OFFSET(0x21813440)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_TOWAITFOR_B_63_0_OFFSET UNITYSDK_OFFSET(0x21813500)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_TOWAITFOR_B_63_1_OFFSET UNITYSDK_OFFSET(0x21813510)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Promise__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41136u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_63_0 = 0x1A650u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_63_1 = 0x1A658u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_54_0 = 0x1A660u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1A668u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x218133F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21813430u;
    static constexpr ::std::uintptr_t kRva_m_Sequence_b_u_54_0 = 0x21813440u;
    static constexpr ::std::uintptr_t kRva_m_ToWaitFor_b_u_63_0 = 0x21813500u;
    static constexpr ::std::uintptr_t kRva_m_ToWaitFor_b_u_63_1 = 0x21813510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_TypeDefinitionIndex = 41136u;
#pragma pack(push, 1)
class Promise__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_63_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Promise__u_u_c_TypeDefinitionIndex, 0x1A650u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_63_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Promise__u_u_c_TypeDefinitionIndex, 0x1A658u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_54_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Promise__u_u_c_TypeDefinitionIndex, 0x1A660u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Promise__u_u_c_TypeDefinitionIndex, 0x1A668u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x218133F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21813430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sequence_b_u_54_0 = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::ZenFulcrum::EmbeddedBrowser::IPromise*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Sequence_b_u_54_0 { static constexpr ::std::uintptr_t rva = 0x21813440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sequence>b__54_0"; using Fn = Fn_m_Sequence_b_u_54_0; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* m_Sequence_b_u_54_0(::ZenFulcrum::EmbeddedBrowser::IPromise* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_SEQUENCE_B_54_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::ZenFulcrum::EmbeddedBrowser::IPromise*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_SEQUENCE_B_54_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ToWaitFor_b_u_63_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ToWaitFor_b_u_63_0 { static constexpr ::std::uintptr_t rva = 0x21813500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToWaitFor>b__63_0"; using Fn = Fn_m_ToWaitFor_b_u_63_0; };
    ::System::Void m_ToWaitFor_b_u_63_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_TOWAITFOR_B_63_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_TOWAITFOR_B_63_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToWaitFor_b_u_63_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_ToWaitFor_b_u_63_1 { static constexpr ::std::uintptr_t rva = 0x21813510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToWaitFor>b__63_1"; using Fn = Fn_m_ToWaitFor_b_u_63_1; };
    ::System::Void m_ToWaitFor_b_u_63_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_TOWAITFOR_B_63_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_U_U_C_TOWAITFOR_B_63_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c) == 0x10, "Promise__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
