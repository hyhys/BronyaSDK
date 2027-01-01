#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/h5/H5logGeneralReport__LogLevel.h"

#define MIHOYO_SDK_H5LOGGENERALREPORT_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB91B010)
#define MIHOYO_SDK_H5LOGGENERALREPORT_U_U_C_U_DISPLAYCLASS4_0_LOGREPORTASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xB91B060)

namespace MiHoYo::SDK {
namespace offsets {
struct H5logGeneralReport__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48336u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventName = 0x10u;
    static constexpr ::std::size_t kField_moduleType = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_message = 0x28u;
    static constexpr ::std::size_t kField_logLevel = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB91B010u;
    static constexpr ::std::uintptr_t kRva_m_LogReportAsync_b_u_0 = 0xB91B060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t H5logGeneralReport__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 48336u;
#pragma pack(push, 1)
class H5logGeneralReport__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::String* eventName; // 0x10
    ::System::String* moduleType; // 0x18
    ::MiHoYo::SDK::H5logGeneralReport* u_u_4_u_this; // 0x20
    ::System::String* message; // 0x28
    ::MiHoYo::SDK::H5logGeneralReport__LogLevel logLevel; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB91B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_H5LOGGENERALREPORT_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_H5LOGGENERALREPORT_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LogReportAsync_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_LogReportAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB91B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LogReportAsync>b__0"; using Fn = Fn_m_LogReportAsync_b_u_0; };
    ::System::Void m_LogReportAsync_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_H5LOGGENERALREPORT_U_U_C_U_DISPLAYCLASS4_0_LOGREPORTASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_H5LOGGENERALREPORT_U_U_C_U_DISPLAYCLASS4_0_LOGREPORTASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(H5logGeneralReport__u_u_c_u_DisplayClass4_0) == 0x38, "H5logGeneralReport__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(H5logGeneralReport__u_u_c_u_DisplayClass4_0, eventName) == 0x10, "H5logGeneralReport__u_u_c_u_DisplayClass4_0.eventName offset mismatch");
static_assert(offsetof(H5logGeneralReport__u_u_c_u_DisplayClass4_0, moduleType) == 0x18, "H5logGeneralReport__u_u_c_u_DisplayClass4_0.moduleType offset mismatch");
static_assert(offsetof(H5logGeneralReport__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x20, "H5logGeneralReport__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(H5logGeneralReport__u_u_c_u_DisplayClass4_0, message) == 0x28, "H5logGeneralReport__u_u_c_u_DisplayClass4_0.message offset mismatch");
static_assert(offsetof(H5logGeneralReport__u_u_c_u_DisplayClass4_0, logLevel) == 0x30, "H5logGeneralReport__u_u_c_u_DisplayClass4_0.logLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
