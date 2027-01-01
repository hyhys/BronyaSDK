#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC083E0)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC08420)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_SHOW_B_39_1_OFFSET UNITYSDK_OFFSET(0x1DC08430)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfirmWithJoypad__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8053u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3DFF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_39_1 = 0x3DFF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC083E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC08420u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_39_1 = 0x1DC08430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfirmWithJoypad__u_u_c_TypeDefinitionIndex = 8053u;
#pragma pack(push, 1)
class ConfirmWithJoypad__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ConfirmWithJoypad__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConfirmWithJoypad__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ConfirmWithJoypad__u_u_c_TypeDefinitionIndex, 0x3DFF0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_39_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ConfirmWithJoypad__u_u_c_TypeDefinitionIndex, 0x3DFF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC083E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC08420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_39_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_39_1 { static constexpr ::std::uintptr_t rva = 0x1DC08430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__39_1"; using Fn = Fn_m_Show_b_u_39_1; };
    ::System::Void m_Show_b_u_39_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_SHOW_B_39_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_SHOW_B_39_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfirmWithJoypad__u_u_c) == 0x10, "ConfirmWithJoypad__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
