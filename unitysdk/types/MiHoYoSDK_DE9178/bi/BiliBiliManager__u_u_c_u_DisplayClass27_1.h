#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS27_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC97CA0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS27_1_ONCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0x1DC981F0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BiliBiliManager__u_u_c_u_DisplayClass27_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9450u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_initCallback = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC97CA0u;
    static constexpr ::std::uintptr_t kRva_m_OnCallback_b_u_0 = 0x1DC981F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BiliBiliManager__u_u_c_u_DisplayClass27_1_TypeDefinitionIndex = 9450u;
#pragma pack(push, 1)
class BiliBiliManager__u_u_c_u_DisplayClass27_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONObject* initCallback; // 0x10
    ::MiHoYo::SDK::Win::BiliBiliManager__u_u_c_u_DisplayClass27_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC97CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS27_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS27_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC981F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCallback>b__0"; using Fn = Fn_m_OnCallback_b_u_0; };
    ::System::Void m_OnCallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS27_1_ONCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS27_1_ONCALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BiliBiliManager__u_u_c_u_DisplayClass27_1) == 0x20, "BiliBiliManager__u_u_c_u_DisplayClass27_1 size mismatch");
static_assert(offsetof(BiliBiliManager__u_u_c_u_DisplayClass27_1, initCallback) == 0x10, "BiliBiliManager__u_u_c_u_DisplayClass27_1.initCallback offset mismatch");
static_assert(offsetof(BiliBiliManager__u_u_c_u_DisplayClass27_1, CS_u_8_u_locals1) == 0x18, "BiliBiliManager__u_u_c_u_DisplayClass27_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
