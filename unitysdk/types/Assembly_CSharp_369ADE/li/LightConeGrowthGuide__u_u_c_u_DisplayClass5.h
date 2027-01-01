#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONEGROWTHGUIDE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE770AD0)
#define RPG_CLIENT_LIGHTCONEGROWTHGUIDE_U_U_C_U_DISPLAYCLASS5_0_REQUESTRECOMMENDDATA_B_0_OFFSET UNITYSDK_OFFSET(0xE770B50)

namespace RPG::Client {
namespace offsets {
struct LightConeGrowthGuide__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68660u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE770AD0u;
    static constexpr ::std::uintptr_t kRva_m_RequestRecommendData_b_u_0 = 0xE770B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeGrowthGuide__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 68660u;
#pragma pack(push, 1)
class LightConeGrowthGuide__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE770AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHGUIDE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHGUIDE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRecommendData_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::LightConeRecommendData*, const ::MethodInfo*);
    struct Hook_m_RequestRecommendData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE770B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRecommendData>b__0"; using Fn = Fn_m_RequestRecommendData_b_u_0; };
    ::System::Void m_RequestRecommendData_b_u_0(::RPG::Client::LightConeRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHGUIDE_U_U_C_U_DISPLAYCLASS5_0_REQUESTRECOMMENDDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LightConeRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHGUIDE_U_U_C_U_DISPLAYCLASS5_0_REQUESTRECOMMENDDATA_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeGrowthGuide__u_u_c_u_DisplayClass5_0) == 0x18, "LightConeGrowthGuide__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(LightConeGrowthGuide__u_u_c_u_DisplayClass5_0, callback) == 0x10, "LightConeGrowthGuide__u_u_c_u_DisplayClass5_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
