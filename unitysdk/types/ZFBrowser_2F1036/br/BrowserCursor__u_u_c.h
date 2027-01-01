#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x217F0820)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x217F0860)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_U_U_C_CTOR_B_23_0_OFFSET UNITYSDK_OFFSET(0x217F0870)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserCursor__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40956u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x18A40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x18A48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217F0820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217F0860u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_23_0 = 0x217F0870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserCursor__u_u_c_TypeDefinitionIndex = 40956u;
#pragma pack(push, 1)
class BrowserCursor__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserCursor__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserCursor__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserCursor__u_u_c_TypeDefinitionIndex, 0x18A40u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserCursor__u_u_c_TypeDefinitionIndex, 0x18A48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217F0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217F0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_23_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x217F0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__23_0"; using Fn = Fn_u_u_ctor_b_u_23_0; };
    ::System::Void u_u_ctor_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_U_U_C_CTOR_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_U_U_C_CTOR_B_23_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserCursor__u_u_c) == 0x10, "BrowserCursor__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
