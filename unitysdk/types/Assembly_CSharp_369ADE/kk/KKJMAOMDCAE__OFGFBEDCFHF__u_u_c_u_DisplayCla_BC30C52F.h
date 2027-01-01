#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4187D0)
#define KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS8_0_GETRECOMMENDEQUIPS_B_0_OFFSET UNITYSDK_OFFSET(0xC418B30)
#define KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS8_0_GETRECOMMENDEQUIPS_B_1_OFFSET UNITYSDK_OFFSET(0xC418B50)

namespace offsets {
struct KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67507u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4187D0u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendEquips_b_u_0 = 0xC418B30u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendEquips_b_u_1 = 0xC418B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 67507u;
#pragma pack(push, 1)
class KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::UInt32 roleID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4187D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecommendEquips_b_u_0 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*);
    struct Hook_m_GetRecommendEquips_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC418B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendEquips>b__0"; using Fn = Fn_m_GetRecommendEquips_b_u_0; };
    ::System::Boolean m_GetRecommendEquips_b_u_0(::KKJMAOMDCAE__AEBBHPJDHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS8_0_GETRECOMMENDEQUIPS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS8_0_GETRECOMMENDEQUIPS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRecommendEquips_b_u_1 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*);
    struct Hook_m_GetRecommendEquips_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC418B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendEquips>b__1"; using Fn = Fn_m_GetRecommendEquips_b_u_1; };
    ::System::Boolean m_GetRecommendEquips_b_u_1(::KKJMAOMDCAE__AEBBHPJDHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS8_0_GETRECOMMENDEQUIPS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_U_U_C_U_DISPLAYCLASS8_0_GETRECOMMENDEQUIPS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass8_0) == 0x18, "KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass8_0, roleID) == 0x10, "KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass8_0.roleID offset mismatch");
UNITYSDK_DIAG_POP
