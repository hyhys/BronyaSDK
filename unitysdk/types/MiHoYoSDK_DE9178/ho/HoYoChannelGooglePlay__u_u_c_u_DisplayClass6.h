#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF92B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS6_0_GETPRODUCTLIST_B_2_OFFSET UNITYSDK_OFFSET(0x1DEFB3F0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8661u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_productArray = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEF92B0u;
    static constexpr ::std::uintptr_t kRva_m_GetProductList_b_u_2 = 0x1DEFB3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 8661u;
#pragma pack(push, 1)
class HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay* u_u_4_u_this; // 0x10
    ::Il2CppObject* callback; // 0x18
    ::MiHoYo::SDK::JSONArray* productArray; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEF92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetProductList_b_u_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*, const ::MethodInfo*);
    struct Hook_m_GetProductList_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DEFB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetProductList>b__2"; using Fn = Fn_m_GetProductList_b_u_2; };
    ::System::Void m_GetProductList_b_u_2(::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS6_0_GETPRODUCTLIST_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS6_0_GETPRODUCTLIST_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0) == 0x28, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0, callback) == 0x18, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0.callback offset mismatch");
static_assert(offsetof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0, productArray) == 0x20, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0.productArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
