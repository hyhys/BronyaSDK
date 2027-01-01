#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoPassSDK__ErrorCode.h"

#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD6FA60)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_1_SHOWPAYAGELIMITNEWFLOW_B_1_OFFSET UNITYSDK_OFFSET(0x1DD6FA70)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaPayManager__u_u_c_u_DisplayClass42_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9463u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_cookieToken = 0x18u;
    static constexpr ::std::size_t kField_ret = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD6FA60u;
    static constexpr ::std::uintptr_t kRva_m_ShowPayAgeLimitNewFlow_b_u_1 = 0x1DD6FA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaPayManager__u_u_c_u_DisplayClass42_1_TypeDefinitionIndex = 9463u;
#pragma pack(push, 1)
class OverseaPayManager__u_u_c_u_DisplayClass42_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::OverseaPayManager__u_u_c_u_DisplayClass42_0* CS_u_8_u_locals1; // 0x10
    ::System::String* cookieToken; // 0x18
    ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode ret; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD6FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPayAgeLimitNewFlow_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPayAgeLimitNewFlow_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD6FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPayAgeLimitNewFlow>b__1"; using Fn = Fn_m_ShowPayAgeLimitNewFlow_b_u_1; };
    ::System::Void m_ShowPayAgeLimitNewFlow_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_1_SHOWPAYAGELIMITNEWFLOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_1_SHOWPAYAGELIMITNEWFLOW_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaPayManager__u_u_c_u_DisplayClass42_1) == 0x28, "OverseaPayManager__u_u_c_u_DisplayClass42_1 size mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass42_1, CS_u_8_u_locals1) == 0x10, "OverseaPayManager__u_u_c_u_DisplayClass42_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass42_1, cookieToken) == 0x18, "OverseaPayManager__u_u_c_u_DisplayClass42_1.cookieToken offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass42_1, ret) == 0x20, "OverseaPayManager__u_u_c_u_DisplayClass42_1.ret offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
