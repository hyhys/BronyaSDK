#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ALERTCOMPLIANCE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBD3350)
#define MIHOYO_SDK_ALERTCOMPLIANCE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD3390)
#define MIHOYO_SDK_ALERTCOMPLIANCE_U_U_C_SHOW_B_23_1_OFFSET UNITYSDK_OFFSET(0x1DBD33A0)

namespace MiHoYo::SDK {
namespace offsets {
struct AlertCompliance__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8046u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3AF00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_1 = 0x3AF08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBD3350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD3390u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_23_1 = 0x1DBD33A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlertCompliance__u_u_c_TypeDefinitionIndex = 8046u;
#pragma pack(push, 1)
class AlertCompliance__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::AlertCompliance__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AlertCompliance__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AlertCompliance__u_u_c_TypeDefinitionIndex, 0x3AF00u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_23_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(AlertCompliance__u_u_c_TypeDefinitionIndex, 0x3AF08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBD3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_23_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0x1DBD33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__23_1"; using Fn = Fn_m_Show_b_u_23_1; };
    ::System::Void m_Show_b_u_23_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_U_U_C_SHOW_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_U_U_C_SHOW_B_23_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlertCompliance__u_u_c) == 0x10, "AlertCompliance__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
