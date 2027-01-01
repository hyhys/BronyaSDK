#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOCOLCONFIRM_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7E480)
#define MIHOYO_SDK_PROTOCOLCONFIRM_U_U_C_U_DISPLAYCLASS20_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DF7F120)

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolConfirm__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8078u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_noticeContent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7E480u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DF7F120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolConfirm__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 8078u;
#pragma pack(push, 1)
class ProtocolConfirm__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::System::String* noticeContent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLCONFIRM_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLCONFIRM_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::ProtocolConfirm*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF7F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::ProtocolConfirm* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLCONFIRM_U_U_C_U_DISPLAYCLASS20_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ProtocolConfirm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLCONFIRM_U_U_C_U_DISPLAYCLASS20_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolConfirm__u_u_c_u_DisplayClass20_0) == 0x18, "ProtocolConfirm__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(ProtocolConfirm__u_u_c_u_DisplayClass20_0, noticeContent) == 0x10, "ProtocolConfirm__u_u_c_u_DisplayClass20_0.noticeContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
