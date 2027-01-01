#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDC56090)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_U_DISPLAYCLASS42_0_CHECKHAVEEQUIPMENTCONFLICT_B_1_OFFSET UNITYSDK_OFFSET(0xDC56810)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakTeamContext__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65818u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_lineupAvatarIDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC56090u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckHaveEquipmentConflict_b_u_1 = 0xDC56810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakTeamContext__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 65818u;
#pragma pack(push, 1)
class ChallengePeakTeamContext__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengePeakTeamContext* u_u_4_u_this; // 0x10
    ::Il2CppObject* lineupAvatarIDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC56090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckHaveEquipmentConflict_b_u_1 = ::System::Boolean (*)(void*, ::KLJKOBOHPAB*, const ::MethodInfo*);
    struct Hook_u_u_CheckHaveEquipmentConflict_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDC56810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckHaveEquipmentConflict>b__1"; using Fn = Fn_u_u_CheckHaveEquipmentConflict_b_u_1; };
    ::System::Boolean u_u_CheckHaveEquipmentConflict_b_u_1(::KLJKOBOHPAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_U_DISPLAYCLASS42_0_CHECKHAVEEQUIPMENTCONFLICT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KLJKOBOHPAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_U_DISPLAYCLASS42_0_CHECKHAVEEQUIPMENTCONFLICT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakTeamContext__u_u_c_u_DisplayClass42_0) == 0x20, "ChallengePeakTeamContext__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(ChallengePeakTeamContext__u_u_c_u_DisplayClass42_0, u_u_4_u_this) == 0x10, "ChallengePeakTeamContext__u_u_c_u_DisplayClass42_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChallengePeakTeamContext__u_u_c_u_DisplayClass42_0, lineupAvatarIDs) == 0x18, "ChallengePeakTeamContext__u_u_c_u_DisplayClass42_0.lineupAvatarIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
