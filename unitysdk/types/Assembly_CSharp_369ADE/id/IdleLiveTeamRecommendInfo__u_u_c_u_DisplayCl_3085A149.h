#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD6DAF90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_1_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_3_OFFSET UNITYSDK_OFFSET(0xD6DB6A0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78662u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_toppingAvatarID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6DAF90u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendDataListSortedByWeight_b_u_3 = 0xD6DB6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_1_TypeDefinitionIndex = 78662u;
#pragma pack(push, 1)
class IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_1 : public ::Il2CppObject {
public:
    ::System::UInt32 toppingAvatarID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6DAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecommendDataListSortedByWeight_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*);
    struct Hook_m_GetRecommendDataListSortedByWeight_b_u_3 { static constexpr ::std::uintptr_t rva = 0xD6DB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendDataListSortedByWeight>b__3"; using Fn = Fn_m_GetRecommendDataListSortedByWeight_b_u_3; };
    ::System::Boolean m_GetRecommendDataListSortedByWeight_b_u_3(::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_1_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_1_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_1) == 0x18, "IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_1 size mismatch");
static_assert(offsetof(IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_1, toppingAvatarID) == 0x10, "IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_1.toppingAvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
