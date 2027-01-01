#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE90F10)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE90F50)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_HANDLEAGEGATEFROMERRORCODE_B_11_0_OFFSET UNITYSDK_OFFSET(0x1DE90F60)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct AgeGateManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8830u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4EB70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x4EB78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE90F10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE90F50u;
    static constexpr ::std::uintptr_t kRva_m_HandleAgeGateFromErrorCode_b_u_11_0 = 0x1DE90F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateManager__u_u_c_TypeDefinitionIndex = 8830u;
#pragma pack(push, 1)
class AgeGateManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::AgeGateManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::AgeGateManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGateManager__u_u_c_TypeDefinitionIndex, 0x4EB70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGateManager__u_u_c_TypeDefinitionIndex, 0x4EB78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE90F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE90F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleAgeGateFromErrorCode_b_u_11_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog*, const ::MethodInfo*);
    struct Hook_m_HandleAgeGateFromErrorCode_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x1DE90F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleAgeGateFromErrorCode>b__11_0"; using Fn = Fn_m_HandleAgeGateFromErrorCode_b_u_11_0; };
    ::System::Void m_HandleAgeGateFromErrorCode_b_u_11_0(::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_HANDLEAGEGATEFROMERRORCODE_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_HANDLEAGEGATEFROMERRORCODE_B_11_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateManager__u_u_c) == 0x10, "AgeGateManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
