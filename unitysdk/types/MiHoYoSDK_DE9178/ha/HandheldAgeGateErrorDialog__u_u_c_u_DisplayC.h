#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEERRORDIALOG_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE9F460)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEERRORDIALOG_U_U_C_U_DISPLAYCLASS21_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DE9F7F0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldAgeGateErrorDialog__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8892u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_title = 0x10u;
    static constexpr ::std::size_t kField_subDesc = 0x18u;
    static constexpr ::std::size_t kField_desc = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE9F460u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DE9F7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldAgeGateErrorDialog__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 8892u;
#pragma pack(push, 1)
class HandheldAgeGateErrorDialog__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::System::String* title; // 0x10
    ::System::String* subDesc; // 0x18
    ::System::String* desc; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE9F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEERRORDIALOG_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEERRORDIALOG_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateErrorDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE9F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateErrorDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEERRORDIALOG_U_U_C_U_DISPLAYCLASS21_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateErrorDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEERRORDIALOG_U_U_C_U_DISPLAYCLASS21_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldAgeGateErrorDialog__u_u_c_u_DisplayClass21_0) == 0x28, "HandheldAgeGateErrorDialog__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(HandheldAgeGateErrorDialog__u_u_c_u_DisplayClass21_0, title) == 0x10, "HandheldAgeGateErrorDialog__u_u_c_u_DisplayClass21_0.title offset mismatch");
static_assert(offsetof(HandheldAgeGateErrorDialog__u_u_c_u_DisplayClass21_0, subDesc) == 0x18, "HandheldAgeGateErrorDialog__u_u_c_u_DisplayClass21_0.subDesc offset mismatch");
static_assert(offsetof(HandheldAgeGateErrorDialog__u_u_c_u_DisplayClass21_0, desc) == 0x20, "HandheldAgeGateErrorDialog__u_u_c_u_DisplayClass21_0.desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
