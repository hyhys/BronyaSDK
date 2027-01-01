#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE87770)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS35_0_TRYUPDATETICKET_G_NETWORKCALLBACK_0_OFFSET UNITYSDK_OFFSET(0x1DE889E0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct AgeGatePayManager__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8556u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE87770u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateTicket_g_u_networkCallback_0 = 0x1DE889E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayManager__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 8556u;
#pragma pack(push, 1)
class AgeGatePayManager__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::PC::OS::AgeGatePayManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE87770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryUpdateTicket_g_u_networkCallback_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_TryUpdateTicket_g_u_networkCallback_0 { static constexpr ::std::uintptr_t rva = 0x1DE889E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryUpdateTicket>g__networkCallback|0"; using Fn = Fn_m_TryUpdateTicket_g_u_networkCallback_0; };
    ::System::Void m_TryUpdateTicket_g_u_networkCallback_0(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS35_0_TRYUPDATETICKET_G_NETWORKCALLBACK_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS35_0_TRYUPDATETICKET_G_NETWORKCALLBACK_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayManager__u_u_c_u_DisplayClass35_0) == 0x20, "AgeGatePayManager__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(AgeGatePayManager__u_u_c_u_DisplayClass35_0, callback) == 0x10, "AgeGatePayManager__u_u_c_u_DisplayClass35_0.callback offset mismatch");
static_assert(offsetof(AgeGatePayManager__u_u_c_u_DisplayClass35_0, u_u_4_u_this) == 0x18, "AgeGatePayManager__u_u_c_u_DisplayClass35_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
