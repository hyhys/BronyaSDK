#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FightActivityGroupInfo.h"

#define RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2FA950)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE2FA980)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_GETINSCHEDULEFIGHTGROUPS_B_0_0_OFFSET UNITYSDK_OFFSET(0xE2FA990)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_GETMONSTERIDSBYSTAGEID_B_2_0_OFFSET UNITYSDK_OFFSET(0xE2FAAB0)

namespace RPG::Client {
namespace offsets {
struct FightActivityUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66805u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x679A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x679A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x679B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2FA950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2FA980u;
    static constexpr ::std::uintptr_t kRva_m_GetInScheduleFightGroups_b_u_0_0 = 0xE2FA990u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterIDsByStageID_b_u_2_0 = 0xE2FAAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightActivityUtils__u_u_c_TypeDefinitionIndex = 66805u;
#pragma pack(push, 1)
class FightActivityUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FightActivityUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FightActivityUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FightActivityUtils__u_u_c_TypeDefinitionIndex, 0x679A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FightActivityUtils__u_u_c_TypeDefinitionIndex, 0x679A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FightActivityUtils__u_u_c_TypeDefinitionIndex, 0x679B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2FA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2FA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInScheduleFightGroups_b_u_0_0 = ::System::Int32 (*)(void*, ::RPG::Client::FightActivityGroupInfo, ::RPG::Client::FightActivityGroupInfo, const ::MethodInfo*);
    struct Hook_m_GetInScheduleFightGroups_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE2FA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetInScheduleFightGroups>b__0_0"; using Fn = Fn_m_GetInScheduleFightGroups_b_u_0_0; };
    ::System::Int32 m_GetInScheduleFightGroups_b_u_0_0(::RPG::Client::FightActivityGroupInfo a1, ::RPG::Client::FightActivityGroupInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_GETINSCHEDULEFIGHTGROUPS_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FightActivityGroupInfo, ::RPG::Client::FightActivityGroupInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_GETINSCHEDULEFIGHTGROUPS_B_0_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMonsterIDsByStageID_b_u_2_0 = ::RPG::GameCore::MonsterRank (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetMonsterIDsByStageID_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE2FAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsterIDsByStageID>b__2_0"; using Fn = Fn_m_GetMonsterIDsByStageID_b_u_2_0; };
    ::RPG::GameCore::MonsterRank m_GetMonsterIDsByStageID_b_u_2_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_GETMONSTERIDSBYSTAGEID_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterRank (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_U_U_C_GETMONSTERIDSBYSTAGEID_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightActivityUtils__u_u_c) == 0x10, "FightActivityUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
