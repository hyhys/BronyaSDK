#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x217F53B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x217F53F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_INITWEBVIEWASYNC_B_45_1_OFFSET UNITYSDK_OFFSET(0x217F5400)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_LOADNATIVECORE_B_50_0_OFFSET UNITYSDK_OFFSET(0x217F5520)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41050u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_0 = 0x18CE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x18CE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_1 = 0x18CF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217F53B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217F53F0u;
    static constexpr ::std::uintptr_t kRva_m_InitWebViewAsync_b_u_45_1 = 0x217F5400u;
    static constexpr ::std::uintptr_t kRva_m_LoadNativeCore_b_u_50_0 = 0x217F5520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserNative__u_u_c_TypeDefinitionIndex = 41050u;
#pragma pack(push, 1)
class BrowserNative__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::EventHandler** StaticGet_u_u_9_u_50_0() noexcept {
        return reinterpret_cast<::System::EventHandler**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative__u_u_c_TypeDefinitionIndex, 0x18CE0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative__u_u_c_TypeDefinitionIndex, 0x18CE8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_45_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative__u_u_c_TypeDefinitionIndex, 0x18CF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217F53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217F53F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitWebViewAsync_b_u_45_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitWebViewAsync_b_u_45_1 { static constexpr ::std::uintptr_t rva = 0x217F5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitWebViewAsync>b__45_1"; using Fn = Fn_m_InitWebViewAsync_b_u_45_1; };
    ::System::Void m_InitWebViewAsync_b_u_45_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_INITWEBVIEWASYNC_B_45_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_INITWEBVIEWASYNC_B_45_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadNativeCore_b_u_50_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_m_LoadNativeCore_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0x217F5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadNativeCore>b__50_0"; using Fn = Fn_m_LoadNativeCore_b_u_50_0; };
    ::System::Void m_LoadNativeCore_b_u_50_0(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_LOADNATIVECORE_B_50_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_LOADNATIVECORE_B_50_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserNative__u_u_c) == 0x10, "BrowserNative__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
