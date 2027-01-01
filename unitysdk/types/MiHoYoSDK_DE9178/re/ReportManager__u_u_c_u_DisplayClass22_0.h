#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE36D10)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_U_U_C_U_DISPLAYCLASS22_0_WARNING_B_0_OFFSET UNITYSDK_OFFSET(0x1DE37A20)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct ReportManager__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8410u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_msg = 0x10u;
    static constexpr ::std::size_t kField_eventName = 0x18u;
    static constexpr ::std::size_t kField_module_ = 0x20u;
    static constexpr ::std::size_t kField_tkCode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE36D10u;
    static constexpr ::std::uintptr_t kRva_m_Warning_b_u_0 = 0x1DE37A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReportManager__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 8410u;
#pragma pack(push, 1)
class ReportManager__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::System::String* msg; // 0x10
    ::System::String* eventName; // 0x18
    ::System::String* module_; // 0x20
    ::System::Int32 tkCode; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE36D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Warning_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Warning_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE37A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Warning>b__0"; using Fn = Fn_m_Warning_b_u_0; };
    ::System::Void m_Warning_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_U_U_C_U_DISPLAYCLASS22_0_WARNING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_U_U_C_U_DISPLAYCLASS22_0_WARNING_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReportManager__u_u_c_u_DisplayClass22_0) == 0x30, "ReportManager__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(ReportManager__u_u_c_u_DisplayClass22_0, msg) == 0x10, "ReportManager__u_u_c_u_DisplayClass22_0.msg offset mismatch");
static_assert(offsetof(ReportManager__u_u_c_u_DisplayClass22_0, eventName) == 0x18, "ReportManager__u_u_c_u_DisplayClass22_0.eventName offset mismatch");
static_assert(offsetof(ReportManager__u_u_c_u_DisplayClass22_0, module_) == 0x20, "ReportManager__u_u_c_u_DisplayClass22_0.module_ offset mismatch");
static_assert(offsetof(ReportManager__u_u_c_u_DisplayClass22_0, tkCode) == 0x28, "ReportManager__u_u_c_u_DisplayClass22_0.tkCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
