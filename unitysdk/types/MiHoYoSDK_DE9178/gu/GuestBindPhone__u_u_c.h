#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_GUESTBINDPHONE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCF3CB0)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCF3CF0)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_U_U_C_SHOW_B_35_0_OFFSET UNITYSDK_OFFSET(0x1DCF3D00)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct GuestBindPhone__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9621u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0x1E450u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1E458u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DCF3CB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCF3CF0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_35_0 = 0x1DCF3D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuestBindPhone__u_u_c_TypeDefinitionIndex = 9621u;
#pragma pack(push, 1)
class GuestBindPhone__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GuestBindPhone__u_u_c_TypeDefinitionIndex, 0x1E450u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::GuestBindPhone__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::GuestBindPhone__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GuestBindPhone__u_u_c_TypeDefinitionIndex, 0x1E458u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DCF3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCF3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_35_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::GuestBindPhone*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0x1DCF3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__35_0"; using Fn = Fn_m_Show_b_u_35_0; };
    ::System::Void m_Show_b_u_35_0(::MiHoYo::SDK::Win::GuestBindPhone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_U_U_C_SHOW_B_35_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::GuestBindPhone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_U_U_C_SHOW_B_35_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuestBindPhone__u_u_c) == 0x10, "GuestBindPhone__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
