#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_U_U_C_U_DISPLAYCLASS34_2_CTOR_OFFSET UNITYSDK_OFFSET(0xB93AD10)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_U_U_C_U_DISPLAYCLASS34_2_CLEANUPTIMEDOUTCALLBACKS_B_2_OFFSET UNITYSDK_OFFSET(0xB93B6C0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelSocialServices__u_u_c_u_DisplayClass34_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48416u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB93AD10u;
    static constexpr ::std::uintptr_t kRva_m_CleanupTimedOutCallbacks_b_u_2 = 0xB93B6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelSocialServices__u_u_c_u_DisplayClass34_2_TypeDefinitionIndex = 48416u;
#pragma pack(push, 1)
class HoYoChannelSocialServices__u_u_c_u_DisplayClass34_2 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB93AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_U_U_C_U_DISPLAYCLASS34_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_U_U_C_U_DISPLAYCLASS34_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CleanupTimedOutCallbacks_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CleanupTimedOutCallbacks_b_u_2 { static constexpr ::std::uintptr_t rva = 0xB93B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CleanupTimedOutCallbacks>b__2"; using Fn = Fn_m_CleanupTimedOutCallbacks_b_u_2; };
    ::System::Void m_CleanupTimedOutCallbacks_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_U_U_C_U_DISPLAYCLASS34_2_CLEANUPTIMEDOUTCALLBACKS_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_U_U_C_U_DISPLAYCLASS34_2_CLEANUPTIMEDOUTCALLBACKS_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelSocialServices__u_u_c_u_DisplayClass34_2) == 0x18, "HoYoChannelSocialServices__u_u_c_u_DisplayClass34_2 size mismatch");
static_assert(offsetof(HoYoChannelSocialServices__u_u_c_u_DisplayClass34_2, callback) == 0x10, "HoYoChannelSocialServices__u_u_c_u_DisplayClass34_2.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
