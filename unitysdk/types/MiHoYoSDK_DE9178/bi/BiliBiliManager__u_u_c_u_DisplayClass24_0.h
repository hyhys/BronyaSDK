#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC978E0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS24_0_LOGINRESULTCALLBACK_B_1_OFFSET UNITYSDK_OFFSET(0x1DC980D0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BiliBiliManager__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9448u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uname = 0x10u;
    static constexpr ::std::size_t kField_accessKey = 0x18u;
    static constexpr ::std::size_t kField_uid = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC978E0u;
    static constexpr ::std::uintptr_t kRva_m_LoginResultCallback_b_u_1 = 0x1DC980D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BiliBiliManager__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 9448u;
#pragma pack(push, 1)
class BiliBiliManager__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::System::String* uname; // 0x10
    ::System::String* accessKey; // 0x18
    ::System::String* uid; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC978E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoginResultCallback_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoginResultCallback_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DC980D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoginResultCallback>b__1"; using Fn = Fn_m_LoginResultCallback_b_u_1; };
    ::System::Void m_LoginResultCallback_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS24_0_LOGINRESULTCALLBACK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_U_DISPLAYCLASS24_0_LOGINRESULTCALLBACK_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BiliBiliManager__u_u_c_u_DisplayClass24_0) == 0x28, "BiliBiliManager__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(BiliBiliManager__u_u_c_u_DisplayClass24_0, uname) == 0x10, "BiliBiliManager__u_u_c_u_DisplayClass24_0.uname offset mismatch");
static_assert(offsetof(BiliBiliManager__u_u_c_u_DisplayClass24_0, accessKey) == 0x18, "BiliBiliManager__u_u_c_u_DisplayClass24_0.accessKey offset mismatch");
static_assert(offsetof(BiliBiliManager__u_u_c_u_DisplayClass24_0, uid) == 0x20, "BiliBiliManager__u_u_c_u_DisplayClass24_0.uid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
