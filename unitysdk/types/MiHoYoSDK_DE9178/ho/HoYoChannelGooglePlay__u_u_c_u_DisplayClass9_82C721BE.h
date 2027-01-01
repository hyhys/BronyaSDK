#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFB720)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_QUERYPRODUCTS_B_1_OFFSET UNITYSDK_OFFSET(0x1DEFB730)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8664u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEFB720u;
    static constexpr ::std::uintptr_t kRva_m_QueryProducts_b_u_1 = 0x1DEFB730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_1_TypeDefinitionIndex = 8664u;
#pragma pack(push, 1)
class HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0* CS_u_8_u_locals1; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEFB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_QueryProducts_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*, const ::MethodInfo*);
    struct Hook_m_QueryProducts_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DEFB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueryProducts>b__1"; using Fn = Fn_m_QueryProducts_b_u_1; };
    ::System::Void m_QueryProducts_b_u_1(::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_QUERYPRODUCTS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_U_U_C_U_DISPLAYCLASS9_1_QUERYPRODUCTS_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_1) == 0x20, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_1 size mismatch");
static_assert(offsetof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_1, CS_u_8_u_locals1) == 0x10, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_1, index) == 0x18, "HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_1.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
