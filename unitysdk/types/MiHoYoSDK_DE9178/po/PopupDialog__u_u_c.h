#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_POPUPDIALOG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF7B560)
#define MIHOYO_SDK_POPUPDIALOG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7B5A0)
#define MIHOYO_SDK_POPUPDIALOG_U_U_C_SHOW_B_25_1_OFFSET UNITYSDK_OFFSET(0x1DF7B5B0)

namespace MiHoYo::SDK {
namespace offsets {
struct PopupDialog__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8064u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_1 = 0xD560u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xD568u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF7B560u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7B5A0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_25_1 = 0x1DF7B5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PopupDialog__u_u_c_TypeDefinitionIndex = 8064u;
#pragma pack(push, 1)
class PopupDialog__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_25_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PopupDialog__u_u_c_TypeDefinitionIndex, 0xD560u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PopupDialog__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PopupDialog__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PopupDialog__u_u_c_TypeDefinitionIndex, 0xD568u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF7B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_25_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_25_1 { static constexpr ::std::uintptr_t rva = 0x1DF7B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__25_1"; using Fn = Fn_m_Show_b_u_25_1; };
    ::System::Void m_Show_b_u_25_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_U_U_C_SHOW_B_25_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_U_U_C_SHOW_B_25_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PopupDialog__u_u_c) == 0x10, "PopupDialog__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
