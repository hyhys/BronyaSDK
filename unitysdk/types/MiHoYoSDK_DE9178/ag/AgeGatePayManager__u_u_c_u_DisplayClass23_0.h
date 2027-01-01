#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE87AC0)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS23_0_SHOWPARENTCONSENTREQUIRED_B_2_OFFSET UNITYSDK_OFFSET(0x1DE88420)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS23_0_SHOWPARENTCONSENTREQUIRED_B_4_OFFSET UNITYSDK_OFFSET(0x1DE88560)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct AgeGatePayManager__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8553u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x18u;
    static constexpr ::std::size_t kField_email = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE87AC0u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentConsentRequired_b_u_2 = 0x1DE88420u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentConsentRequired_b_u_4 = 0x1DE88560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayManager__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 8553u;
#pragma pack(push, 1)
class AgeGatePayManager__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::AgeGatePayManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_9_u_4; // 0x18
    ::System::String* email; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE87AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentConsentRequired_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowParentConsentRequired_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DE88420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentConsentRequired>b__2"; using Fn = Fn_m_ShowParentConsentRequired_b_u_2; };
    ::System::Void m_ShowParentConsentRequired_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS23_0_SHOWPARENTCONSENTREQUIRED_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS23_0_SHOWPARENTCONSENTREQUIRED_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentConsentRequired_b_u_4 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ShowParentConsentRequired_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DE88560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowParentConsentRequired>b__4"; using Fn = Fn_m_ShowParentConsentRequired_b_u_4; };
    ::System::Void m_ShowParentConsentRequired_b_u_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS23_0_SHOWPARENTCONSENTREQUIRED_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER_U_U_C_U_DISPLAYCLASS23_0_SHOWPARENTCONSENTREQUIRED_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayManager__u_u_c_u_DisplayClass23_0) == 0x28, "AgeGatePayManager__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(AgeGatePayManager__u_u_c_u_DisplayClass23_0, u_u_4_u_this) == 0x10, "AgeGatePayManager__u_u_c_u_DisplayClass23_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AgeGatePayManager__u_u_c_u_DisplayClass23_0, u_u_9_u_4) == 0x18, "AgeGatePayManager__u_u_c_u_DisplayClass23_0.u_u_9_u_4 offset mismatch");
static_assert(offsetof(AgeGatePayManager__u_u_c_u_DisplayClass23_0, email) == 0x20, "AgeGatePayManager__u_u_c_u_DisplayClass23_0.email offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
