#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2180F890)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2180F8D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CTOR_B_76_0_OFFSET UNITYSDK_OFFSET(0x2180F8E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CTOR_B_76_1_OFFSET UNITYSDK_OFFSET(0x2180F8F0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct PointerUIBase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41071u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_76_1 = 0x1A490u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1A498u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_76_0 = 0x1A4A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2180F890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2180F8D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_76_0 = 0x2180F8E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_76_1 = 0x2180F8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerUIBase__u_u_c_TypeDefinitionIndex = 41071u;
#pragma pack(push, 1)
class PointerUIBase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_76_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PointerUIBase__u_u_c_TypeDefinitionIndex, 0x1A490u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::PointerUIBase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::PointerUIBase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PointerUIBase__u_u_c_TypeDefinitionIndex, 0x1A498u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_76_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PointerUIBase__u_u_c_TypeDefinitionIndex, 0x1A4A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2180F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2180F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_76_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_76_0 { static constexpr ::std::uintptr_t rva = 0x2180F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__76_0"; using Fn = Fn_u_u_ctor_b_u_76_0; };
    ::System::Void u_u_ctor_b_u_76_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CTOR_B_76_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CTOR_B_76_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_76_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_76_1 { static constexpr ::std::uintptr_t rva = 0x2180F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__76_1"; using Fn = Fn_u_u_ctor_b_u_76_1; };
    ::System::Void u_u_ctor_b_u_76_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CTOR_B_76_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_U_U_C_CTOR_B_76_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerUIBase__u_u_c) == 0x10, "PointerUIBase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
