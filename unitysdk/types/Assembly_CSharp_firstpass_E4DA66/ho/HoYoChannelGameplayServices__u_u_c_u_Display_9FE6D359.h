#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB91E9E0)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS30_0_ONACTIVITYCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xB923130)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48372u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jsonResponse = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_resultCode = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB91E9E0u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityCallback_b_u_0 = 0xB923130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 48372u;
#pragma pack(push, 1)
class HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::System::String* jsonResponse; // 0x10
    ::Il2CppObject* callback; // 0x18
    ::System::Int32 resultCode; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB91E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActivityCallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActivityCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB923130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnActivityCallback>b__0"; using Fn = Fn_m_OnActivityCallback_b_u_0; };
    ::System::Void m_OnActivityCallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS30_0_ONACTIVITYCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS30_0_ONACTIVITYCALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0) == 0x28, "HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0, jsonResponse) == 0x10, "HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0.jsonResponse offset mismatch");
static_assert(offsetof(HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0, callback) == 0x18, "HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0.callback offset mismatch");
static_assert(offsetof(HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0, resultCode) == 0x20, "HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0.resultCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
