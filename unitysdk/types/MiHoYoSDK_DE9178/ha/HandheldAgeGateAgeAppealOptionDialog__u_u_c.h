#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE9E8D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_U_U_C_U_DISPLAYCLASS34_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DE9ECD0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldAgeGateAgeAppealOptionDialog__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8888u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_days = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE9E8D0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DE9ECD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldAgeGateAgeAppealOptionDialog__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 8888u;
#pragma pack(push, 1)
class HandheldAgeGateAgeAppealOptionDialog__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::System::Int32 days; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE9E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateAgeAppealOptionDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE9ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateAgeAppealOptionDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_U_U_C_U_DISPLAYCLASS34_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateAgeAppealOptionDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_U_U_C_U_DISPLAYCLASS34_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldAgeGateAgeAppealOptionDialog__u_u_c_u_DisplayClass34_0) == 0x18, "HandheldAgeGateAgeAppealOptionDialog__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(HandheldAgeGateAgeAppealOptionDialog__u_u_c_u_DisplayClass34_0, days) == 0x10, "HandheldAgeGateAgeAppealOptionDialog__u_u_c_u_DisplayClass34_0.days offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
