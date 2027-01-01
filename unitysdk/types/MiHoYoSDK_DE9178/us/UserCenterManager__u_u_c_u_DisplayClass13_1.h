#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoPassSDK__ErrorCode.h"

#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE3C0E0)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS13_1_OPEN_B_1_OFFSET UNITYSDK_OFFSET(0x1DE3C160)
#define MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS13_1_OPEN_B_2_OFFSET UNITYSDK_OFFSET(0x1DE3C8C0)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct UserCenterManager__u_u_c_u_DisplayClass13_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8335u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cookieToken = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x20u;
    static constexpr ::std::size_t kField_ret = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE3C0E0u;
    static constexpr ::std::uintptr_t kRva_m_Open_b_u_1 = 0x1DE3C160u;
    static constexpr ::std::uintptr_t kRva_m_Open_b_u_2 = 0x1DE3C8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserCenterManager__u_u_c_u_DisplayClass13_1_TypeDefinitionIndex = 8335u;
#pragma pack(push, 1)
class UserCenterManager__u_u_c_u_DisplayClass13_1 : public ::Il2CppObject {
public:
    ::System::String* cookieToken; // 0x10
    ::MiHoYo::SDK::HoYoPass::UserCenterManager__u_u_c_u_DisplayClass13_0* CS_u_8_u_locals1; // 0x18
    ::Il2CppObject* u_u_9_u_2; // 0x20
    ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode ret; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE3C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Open_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Open_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE3C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Open>b__1"; using Fn = Fn_m_Open_b_u_1; };
    ::System::Void m_Open_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS13_1_OPEN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS13_1_OPEN_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Open_b_u_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_Open_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DE3C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Open>b__2"; using Fn = Fn_m_Open_b_u_2; };
    ::System::Void m_Open_b_u_2(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS13_1_OPEN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_USERCENTERMANAGER_U_U_C_U_DISPLAYCLASS13_1_OPEN_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserCenterManager__u_u_c_u_DisplayClass13_1) == 0x30, "UserCenterManager__u_u_c_u_DisplayClass13_1 size mismatch");
static_assert(offsetof(UserCenterManager__u_u_c_u_DisplayClass13_1, cookieToken) == 0x10, "UserCenterManager__u_u_c_u_DisplayClass13_1.cookieToken offset mismatch");
static_assert(offsetof(UserCenterManager__u_u_c_u_DisplayClass13_1, CS_u_8_u_locals1) == 0x18, "UserCenterManager__u_u_c_u_DisplayClass13_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(UserCenterManager__u_u_c_u_DisplayClass13_1, u_u_9_u_2) == 0x20, "UserCenterManager__u_u_c_u_DisplayClass13_1.u_u_9_u_2 offset mismatch");
static_assert(offsetof(UserCenterManager__u_u_c_u_DisplayClass13_1, ret) == 0x28, "UserCenterManager__u_u_c_u_DisplayClass13_1.ret offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
