#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE86A50)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_SENDPARENTEMAIL_G_CALLBACK_0_OFFSET UNITYSDK_OFFSET(0x1DE88620)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct AgeGatePayManager__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8554u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_successCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE86A50u;
    static constexpr ::std::uintptr_t kRva_m_SendParentEmail_g_u_callback_0 = 0x1DE88620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayManager__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 8554u;
#pragma pack(push, 1)
class AgeGatePayManager__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::AgeGatePayManager* u_u_4_u_this; // 0x10
    ::System::Action* successCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE86A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendParentEmail_g_u_callback_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_SendParentEmail_g_u_callback_0 { static constexpr ::std::uintptr_t rva = 0x1DE88620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendParentEmail>g__callback|0"; using Fn = Fn_m_SendParentEmail_g_u_callback_0; };
    ::System::Void m_SendParentEmail_g_u_callback_0(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_SENDPARENTEMAIL_G_CALLBACK_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS30_0_SENDPARENTEMAIL_G_CALLBACK_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayManager__u_u_c_u_DisplayClass30_0) == 0x20, "AgeGatePayManager__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(AgeGatePayManager__u_u_c_u_DisplayClass30_0, u_u_4_u_this) == 0x10, "AgeGatePayManager__u_u_c_u_DisplayClass30_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AgeGatePayManager__u_u_c_u_DisplayClass30_0, successCallback) == 0x18, "AgeGatePayManager__u_u_c_u_DisplayClass30_0.successCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
