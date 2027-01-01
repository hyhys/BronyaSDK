#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE38960)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CREATERISKCHECK_B_0_OFFSET UNITYSDK_OFFSET(0x1DE39970)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CREATERISKCHECK_B_1_OFFSET UNITYSDK_OFFSET(0x1DE39E80)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CREATERISKCHECK_B_2_OFFSET UNITYSDK_OFFSET(0x1DE39F40)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct RiskCheckManager__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8399u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aigisParams = 0x10u;
    static constexpr ::std::size_t kField_geetestV4Web = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE38960u;
    static constexpr ::std::uintptr_t kRva_m_CreateRiskCheck_b_u_0 = 0x1DE39970u;
    static constexpr ::std::uintptr_t kRva_m_CreateRiskCheck_b_u_1 = 0x1DE39E80u;
    static constexpr ::std::uintptr_t kRva_m_CreateRiskCheck_b_u_2 = 0x1DE39F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RiskCheckManager__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 8399u;
#pragma pack(push, 1)
class RiskCheckManager__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::GeetestV4Model* aigisParams; // 0x10
    ::MiHoYo::SDK::Web* geetestV4Web; // 0x18
    ::MiHoYo::SDK::HoYoPass::RiskCheckManager* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE38960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateRiskCheck_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_CreateRiskCheck_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE39970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateRiskCheck>b__0"; using Fn = Fn_m_CreateRiskCheck_b_u_0; };
    ::System::Void m_CreateRiskCheck_b_u_0(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CREATERISKCHECK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CREATERISKCHECK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateRiskCheck_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_CreateRiskCheck_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE39E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateRiskCheck>b__1"; using Fn = Fn_m_CreateRiskCheck_b_u_1; };
    ::System::Void m_CreateRiskCheck_b_u_1(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CREATERISKCHECK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CREATERISKCHECK_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateRiskCheck_b_u_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateRiskCheck_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DE39F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateRiskCheck>b__2"; using Fn = Fn_m_CreateRiskCheck_b_u_2; };
    ::System::Void m_CreateRiskCheck_b_u_2(::MiHoYo::SDK::Web* a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CREATERISKCHECK_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_U_U_C_U_DISPLAYCLASS9_0_CREATERISKCHECK_B_2_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RiskCheckManager__u_u_c_u_DisplayClass9_0) == 0x28, "RiskCheckManager__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(RiskCheckManager__u_u_c_u_DisplayClass9_0, aigisParams) == 0x10, "RiskCheckManager__u_u_c_u_DisplayClass9_0.aigisParams offset mismatch");
static_assert(offsetof(RiskCheckManager__u_u_c_u_DisplayClass9_0, geetestV4Web) == 0x18, "RiskCheckManager__u_u_c_u_DisplayClass9_0.geetestV4Web offset mismatch");
static_assert(offsetof(RiskCheckManager__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x20, "RiskCheckManager__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
