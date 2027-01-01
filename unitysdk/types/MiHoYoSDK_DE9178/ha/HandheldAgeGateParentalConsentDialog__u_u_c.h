#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateFlowType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateUIVariant.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEA2ED0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DEA34D0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8895u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_variant = 0x10u;
    static constexpr ::std::size_t kField_type = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEA2ED0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DEA34D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0_TypeDefinitionIndex = 8895u;
#pragma pack(push, 1)
class HandheldAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AgeGateUIVariant variant; // 0x10
    ::MiHoYo::SDK::AgeGateFlowType type; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEA2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DEA34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0) == 0x18, "HandheldAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0 size mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0, variant) == 0x10, "HandheldAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0.variant offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0, type) == 0x14, "HandheldAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
