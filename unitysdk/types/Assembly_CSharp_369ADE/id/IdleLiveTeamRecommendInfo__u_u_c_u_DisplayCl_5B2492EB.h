#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6DAF60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS3_0_HASMATCHEDTAGONCAPTAIN_B_0_OFFSET UNITYSDK_OFFSET(0xD6DB250)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78659u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tagList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6DAF60u;
    static constexpr ::std::uintptr_t kRva_u_u_HasMatchedTagOnCaptain_b_u_0 = 0xD6DB250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 78659u;
#pragma pack(push, 1)
class IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::ILBattleAvatarTag>* tagList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6DAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HasMatchedTagOnCaptain_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*, const ::MethodInfo*);
    struct Hook_u_u_HasMatchedTagOnCaptain_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6DB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HasMatchedTagOnCaptain>b__0"; using Fn = Fn_u_u_HasMatchedTagOnCaptain_b_u_0; };
    ::System::Boolean u_u_HasMatchedTagOnCaptain_b_u_0(::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS3_0_HASMATCHEDTAGONCAPTAIN_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS3_0_HASMATCHEDTAGONCAPTAIN_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass3_0) == 0x18, "IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass3_0, tagList) == 0x10, "IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass3_0.tagList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
