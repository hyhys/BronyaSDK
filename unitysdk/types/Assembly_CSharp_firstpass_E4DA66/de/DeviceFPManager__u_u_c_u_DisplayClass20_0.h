#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DEVICEFPMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB90EE80)
#define MIHOYO_SDK_DEVICEFPMANAGER_U_U_C_U_DISPLAYCLASS20_0_REFRESH_B_0_OFFSET UNITYSDK_OFFSET(0xB911600)
#define MIHOYO_SDK_DEVICEFPMANAGER_U_U_C_U_DISPLAYCLASS20_0_REFRESH_B_1_OFFSET UNITYSDK_OFFSET(0xB911A90)

namespace MiHoYo::SDK {
namespace offsets {
struct DeviceFPManager__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48147u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_OnGetDeviceFP = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB90EE80u;
    static constexpr ::std::uintptr_t kRva_m_Refresh_b_u_0 = 0xB911600u;
    static constexpr ::std::uintptr_t kRva_m_Refresh_b_u_1 = 0xB911A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceFPManager__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 48147u;
#pragma pack(push, 1)
class DeviceFPManager__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::DeviceFPManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* OnGetDeviceFP; // 0x18
    ::Il2CppObject* callback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB90EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Refresh_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_Refresh_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB911600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Refresh>b__0"; using Fn = Fn_m_Refresh_b_u_0; };
    ::System::Void m_Refresh_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_U_U_C_U_DISPLAYCLASS20_0_REFRESH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_U_U_C_U_DISPLAYCLASS20_0_REFRESH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Refresh_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_Refresh_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB911A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Refresh>b__1"; using Fn = Fn_m_Refresh_b_u_1; };
    ::System::Void m_Refresh_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_U_U_C_U_DISPLAYCLASS20_0_REFRESH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_U_U_C_U_DISPLAYCLASS20_0_REFRESH_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceFPManager__u_u_c_u_DisplayClass20_0) == 0x28, "DeviceFPManager__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(DeviceFPManager__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x10, "DeviceFPManager__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DeviceFPManager__u_u_c_u_DisplayClass20_0, OnGetDeviceFP) == 0x18, "DeviceFPManager__u_u_c_u_DisplayClass20_0.OnGetDeviceFP offset mismatch");
static_assert(offsetof(DeviceFPManager__u_u_c_u_DisplayClass20_0, callback) == 0x20, "DeviceFPManager__u_u_c_u_DisplayClass20_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
