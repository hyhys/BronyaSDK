#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF75B2A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_U_DISPLAYCLASS9_0_UPDATESKILLINFO_B_0_OFFSET UNITYSDK_OFFSET(0xF75D310)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyPassengerManager__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77740u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF75B2A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSkillInfo_b_u_0 = 0xF75D310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPassengerManager__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 77740u;
#pragma pack(push, 1)
class TrainPartyPassengerManager__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::LMKECAPDMAC* skillInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF75B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSkillInfo_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo*, const ::MethodInfo*);
    struct Hook_m_UpdateSkillInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF75D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateSkillInfo>b__0"; using Fn = Fn_m_UpdateSkillInfo_b_u_0; };
    ::System::Boolean m_UpdateSkillInfo_b_u_0(::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_U_DISPLAYCLASS9_0_UPDATESKILLINFO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_U_DISPLAYCLASS9_0_UPDATESKILLINFO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPassengerManager__u_u_c_u_DisplayClass9_0) == 0x18, "TrainPartyPassengerManager__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(TrainPartyPassengerManager__u_u_c_u_DisplayClass9_0, skillInfo) == 0x10, "TrainPartyPassengerManager__u_u_c_u_DisplayClass9_0.skillInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
