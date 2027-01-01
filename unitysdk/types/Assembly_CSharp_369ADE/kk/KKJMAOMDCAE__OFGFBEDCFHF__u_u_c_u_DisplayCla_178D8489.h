#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC418970)
#define KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS9_0_GETRECOMMENDSPOTLIGHTS_B_0_OFFSET UNITYSDK_OFFSET(0xC418B70)
#define KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS9_0_GETRECOMMENDSPOTLIGHTS_B_1_OFFSET UNITYSDK_OFFSET(0xC418B90)

namespace offsets {
struct KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67508u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC418970u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendSpotLights_b_u_0 = 0xC418B70u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendSpotLights_b_u_1 = 0xC418B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 67508u;
#pragma pack(push, 1)
class KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::UInt32 roleID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC418970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecommendSpotLights_b_u_0 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*);
    struct Hook_m_GetRecommendSpotLights_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC418B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendSpotLights>b__0"; using Fn = Fn_m_GetRecommendSpotLights_b_u_0; };
    ::System::Boolean m_GetRecommendSpotLights_b_u_0(::KKJMAOMDCAE__AEBBHPJDHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS9_0_GETRECOMMENDSPOTLIGHTS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS9_0_GETRECOMMENDSPOTLIGHTS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRecommendSpotLights_b_u_1 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*);
    struct Hook_m_GetRecommendSpotLights_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC418B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendSpotLights>b__1"; using Fn = Fn_m_GetRecommendSpotLights_b_u_1; };
    ::System::Boolean m_GetRecommendSpotLights_b_u_1(::KKJMAOMDCAE__AEBBHPJDHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS9_0_GETRECOMMENDSPOTLIGHTS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS9_0_GETRECOMMENDSPOTLIGHTS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass9_0) == 0x18, "KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass9_0, roleID) == 0x10, "KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass9_0.roleID offset mismatch");
UNITYSDK_DIAG_POP
