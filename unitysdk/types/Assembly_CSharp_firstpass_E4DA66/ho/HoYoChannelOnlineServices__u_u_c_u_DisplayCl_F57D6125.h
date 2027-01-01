#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET UNITYSDK_OFFSET(0xB937050)
#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_1_CLEANUPTIMEDOUTCALLBACKS_B_1_OFFSET UNITYSDK_OFFSET(0xB937550)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48402u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB937050u;
    static constexpr ::std::uintptr_t kRva_m_CleanupTimedOutCallbacks_b_u_1 = 0xB937550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_1_TypeDefinitionIndex = 48402u;
#pragma pack(push, 1)
class HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB937050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CleanupTimedOutCallbacks_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CleanupTimedOutCallbacks_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB937550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CleanupTimedOutCallbacks>b__1"; using Fn = Fn_m_CleanupTimedOutCallbacks_b_u_1; };
    ::System::Void m_CleanupTimedOutCallbacks_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_1_CLEANUPTIMEDOUTCALLBACKS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS18_1_CLEANUPTIMEDOUTCALLBACKS_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_1) == 0x18, "HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_1 size mismatch");
static_assert(offsetof(HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_1, callback) == 0x10, "HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_1.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
