#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB937040)
#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_0_CLEANUPTIMEDOUTCALLBACKS_B_0_OFFSET UNITYSDK_OFFSET(0xB937490)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48401u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB937040u;
    static constexpr ::std::uintptr_t kRva_m_CleanupTimedOutCallbacks_b_u_0 = 0xB937490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 48401u;
#pragma pack(push, 1)
class HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB937040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CleanupTimedOutCallbacks_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CleanupTimedOutCallbacks_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB937490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CleanupTimedOutCallbacks>b__0"; using Fn = Fn_m_CleanupTimedOutCallbacks_b_u_0; };
    ::System::Void m_CleanupTimedOutCallbacks_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_0_CLEANUPTIMEDOUTCALLBACKS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_0_CLEANUPTIMEDOUTCALLBACKS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_0) == 0x18, "HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_0, callback) == 0x10, "HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
