#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE773570)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS23_0_FILLEXPUSAGESUMMARY_B_0_OFFSET UNITYSDK_OFFSET(0xE775540)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS23_0_FILLEXPUSAGESUMMARY_B_1_OFFSET UNITYSDK_OFFSET(0xE775560)

namespace RPG::Client {
namespace offsets {
struct LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68843u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_totalConsumedBeforeExp = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_expNeed = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE773570u;
    static constexpr ::std::uintptr_t kRva_u_u_FillExpUsageSummary_b_u_0 = 0xE775540u;
    static constexpr ::std::uintptr_t kRva_u_u_FillExpUsageSummary_b_u_1 = 0xE775560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 68843u;
#pragma pack(push, 1)
class LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::NAIEKONLHAL* totalConsumedBeforeExp; // 0x10
    ::RPG::Client::LightConeQuickGrowCalculator* u_u_4_u_this; // 0x18
    ::System::UInt32 expNeed; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE773570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FillExpUsageSummary_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_FillExpUsageSummary_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE775540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillExpUsageSummary>b__0"; using Fn = Fn_u_u_FillExpUsageSummary_b_u_0; };
    ::System::Void u_u_FillExpUsageSummary_b_u_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS23_0_FILLEXPUSAGESUMMARY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS23_0_FILLEXPUSAGESUMMARY_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_FillExpUsageSummary_b_u_1 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_FillExpUsageSummary_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE775560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillExpUsageSummary>b__1"; using Fn = Fn_u_u_FillExpUsageSummary_b_u_1; };
    ::System::Void u_u_FillExpUsageSummary_b_u_1(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS23_0_FILLEXPUSAGESUMMARY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS23_0_FILLEXPUSAGESUMMARY_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0) == 0x28, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0, totalConsumedBeforeExp) == 0x10, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0.totalConsumedBeforeExp offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0, u_u_4_u_this) == 0x18, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0, expNeed) == 0x20, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0.expNeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
