#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveGearType.h"

#define RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1870A0)
#define RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_U_U_C_U_DISPLAYCLASS4_0_REFRESHMIXDETAILS_B_0_OFFSET UNITYSDK_OFFSET(0xE187160)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildGearsMixDetail__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66406u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_forgeType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1870A0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshMixDetails_b_u_0 = 0xE187160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearsMixDetail__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 66406u;
#pragma pack(push, 1)
class EvolveBuildGearsMixDetail__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::EvolveGearType forgeType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1870A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshMixDetails_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildTypeGearsDetail*, const ::MethodInfo*);
    struct Hook_u_u_RefreshMixDetails_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE187160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshMixDetails>b__0"; using Fn = Fn_u_u_RefreshMixDetails_b_u_0; };
    ::System::Boolean u_u_RefreshMixDetails_b_u_0(::RPG::Client::EvolveBuildTypeGearsDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_U_U_C_U_DISPLAYCLASS4_0_REFRESHMIXDETAILS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildTypeGearsDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_U_U_C_U_DISPLAYCLASS4_0_REFRESHMIXDETAILS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearsMixDetail__u_u_c_u_DisplayClass4_0) == 0x18, "EvolveBuildGearsMixDetail__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(EvolveBuildGearsMixDetail__u_u_c_u_DisplayClass4_0, forgeType) == 0x10, "EvolveBuildGearsMixDetail__u_u_c_u_DisplayClass4_0.forgeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
