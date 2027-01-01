#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE3B0A0)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS16_0_ONGETTHIRDTOKENINVOKED_B_0_OFFSET UNITYSDK_OFFSET(0x1DE3C9D0)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct UserCenterManager__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8337u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jsCallback = 0x10u;
    static constexpr ::std::size_t kField_webPage = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE3B0A0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetThirdTokenInvoked_b_u_0 = 0x1DE3C9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserCenterManager__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 8337u;
#pragma pack(push, 1)
class UserCenterManager__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::System::String* jsCallback; // 0x10
    ::MiHoYo::SDK::Web* webPage; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE3B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetThirdTokenInvoked_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnGetThirdTokenInvoked_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE3C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGetThirdTokenInvoked>b__0"; using Fn = Fn_m_OnGetThirdTokenInvoked_b_u_0; };
    ::System::Void m_OnGetThirdTokenInvoked_b_u_0(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS16_0_ONGETTHIRDTOKENINVOKED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS16_0_ONGETTHIRDTOKENINVOKED_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserCenterManager__u_u_c_u_DisplayClass16_0) == 0x20, "UserCenterManager__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(UserCenterManager__u_u_c_u_DisplayClass16_0, jsCallback) == 0x10, "UserCenterManager__u_u_c_u_DisplayClass16_0.jsCallback offset mismatch");
static_assert(offsetof(UserCenterManager__u_u_c_u_DisplayClass16_0, webPage) == 0x18, "UserCenterManager__u_u_c_u_DisplayClass16_0.webPage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
