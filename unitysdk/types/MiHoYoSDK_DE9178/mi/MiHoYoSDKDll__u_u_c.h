#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC4F0F0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC4F130)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_INIT_B_18_0_OFFSET UNITYSDK_OFFSET(0x1DC4F140)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_CONSOLE_SWITCH_CONTROL_B_177_0_OFFSET UNITYSDK_OFFSET(0x1DC4F280)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct MiHoYoSDKDll__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9067u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x41970u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x41978u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_177_0 = 0x41980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC4F0F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC4F130u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_18_0 = 0x1DC4F140u;
    static constexpr ::std::uintptr_t kRva__console_switch_control_b_u_177_0 = 0x1DC4F280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKDll__u_u_c_TypeDefinitionIndex = 9067u;
#pragma pack(push, 1)
class MiHoYoSDKDll__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll__u_u_c_TypeDefinitionIndex, 0x41970u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Console::MiHoYoSDKDll__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::MiHoYoSDKDll__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll__u_u_c_TypeDefinitionIndex, 0x41978u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_177_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll__u_u_c_TypeDefinitionIndex, 0x41980u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC4F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC4F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_18_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x1DC4F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__18_0"; using Fn = Fn_m_Init_b_u_18_0; };
    ::System::Void m_Init_b_u_18_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_INIT_B_18_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_INIT_B_18_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__console_switch_control_b_u_177_0 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__console_switch_control_b_u_177_0 { static constexpr ::std::uintptr_t rva = 0x1DC4F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<console_switch_control>b__177_0"; using Fn = Fn__console_switch_control_b_u_177_0; };
    ::System::String* _console_switch_control_b_u_177_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_CONSOLE_SWITCH_CONTROL_B_177_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_U_U_C_CONSOLE_SWITCH_CONTROL_B_177_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKDll__u_u_c) == 0x10, "MiHoYoSDKDll__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
