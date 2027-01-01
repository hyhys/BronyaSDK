#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFA040)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_0_QUERYPRODUCTS_B_0_OFFSET UNITYSDK_OFFSET(0x1DEFB640)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8663u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_attempt = 0x18u;
    static constexpr ::std::size_t kField_param = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_attempts = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEFA040u;
    static constexpr ::std::uintptr_t kRva_m_QueryProducts_b_u_0 = 0x1DEFB640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 8663u;
#pragma pack(push, 1)
class HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::Il2CppObject* attempt; // 0x18
    ::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams* param; // 0x20
    ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay* u_u_4_u_this; // 0x28
    ::System::Int32 attempts; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEFA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_QueryProducts_b_u_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_QueryProducts_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DEFB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueryProducts>b__0"; using Fn = Fn_m_QueryProducts_b_u_0; };
    ::System::Void m_QueryProducts_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_0_QUERYPRODUCTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_0_QUERYPRODUCTS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0) == 0x38, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0, callback) == 0x10, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0.callback offset mismatch");
static_assert(offsetof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0, attempt) == 0x18, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0.attempt offset mismatch");
static_assert(offsetof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0, param) == 0x20, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0.param offset mismatch");
static_assert(offsetof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x28, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0, attempts) == 0x30, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0.attempts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
