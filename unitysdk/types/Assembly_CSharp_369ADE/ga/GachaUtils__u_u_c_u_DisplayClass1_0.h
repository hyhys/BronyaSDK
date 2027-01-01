#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GACHAUTILS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B3430)
#define RPG_CLIENT_GACHAUTILS_U_U_C_U_DISPLAYCLASS1_0_GOTOCUMULATIVECONSUMPTIONEXEIDOLONRECOMMENDPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xE3B3440)

namespace RPG::Client {
namespace offsets {
struct GachaUtils__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66959u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gachaModule = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B3430u;
    static constexpr ::std::uintptr_t kRva_m_GotoCumulativeConsumptionExEidolonRecommendPage_b_u_0 = 0xE3B3440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaUtils__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 66959u;
#pragma pack(push, 1)
class GachaUtils__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GachaModule* gachaModule; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAUTILS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAUTILS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoCumulativeConsumptionExEidolonRecommendPage_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GotoCumulativeConsumptionExEidolonRecommendPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE3B3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoCumulativeConsumptionExEidolonRecommendPage>b__0"; using Fn = Fn_m_GotoCumulativeConsumptionExEidolonRecommendPage_b_u_0; };
    ::System::Void m_GotoCumulativeConsumptionExEidolonRecommendPage_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAUTILS_U_U_C_U_DISPLAYCLASS1_0_GOTOCUMULATIVECONSUMPTIONEXEIDOLONRECOMMENDPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAUTILS_U_U_C_U_DISPLAYCLASS1_0_GOTOCUMULATIVECONSUMPTIONEXEIDOLONRECOMMENDPAGE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaUtils__u_u_c_u_DisplayClass1_0) == 0x18, "GachaUtils__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(GachaUtils__u_u_c_u_DisplayClass1_0, gachaModule) == 0x10, "GachaUtils__u_u_c_u_DisplayClass1_0.gachaModule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
