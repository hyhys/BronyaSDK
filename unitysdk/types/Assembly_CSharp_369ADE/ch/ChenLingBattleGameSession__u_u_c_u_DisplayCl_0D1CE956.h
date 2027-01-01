#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDC9FBD0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_U_DISPLAYCLASS46_0_GETBUILDINGBYEFFECTUNIQUEID_B_0_OFFSET UNITYSDK_OFFSET(0xDC9FBE0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleGameSession__u_u_c_u_DisplayClass46_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79911u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectUniqueID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC9FBD0u;
    static constexpr ::std::uintptr_t kRva_m_GetBuildingByEffectUniqueID_b_u_0 = 0xDC9FBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleGameSession__u_u_c_u_DisplayClass46_0_TypeDefinitionIndex = 79911u;
#pragma pack(push, 1)
class ChenLingBattleGameSession__u_u_c_u_DisplayClass46_0 : public ::Il2CppObject {
public:
    ::System::UInt64 effectUniqueID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC9FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBuildingByEffectUniqueID_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::IEntity*, const ::MethodInfo*);
    struct Hook_m_GetBuildingByEffectUniqueID_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDC9FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBuildingByEffectUniqueID>b__0"; using Fn = Fn_m_GetBuildingByEffectUniqueID_b_u_0; };
    ::System::Boolean m_GetBuildingByEffectUniqueID_b_u_0(::RPG::Client::ChenLingBattle::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_U_DISPLAYCLASS46_0_GETBUILDINGBYEFFECTUNIQUEID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_U_DISPLAYCLASS46_0_GETBUILDINGBYEFFECTUNIQUEID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleGameSession__u_u_c_u_DisplayClass46_0) == 0x18, "ChenLingBattleGameSession__u_u_c_u_DisplayClass46_0 size mismatch");
static_assert(offsetof(ChenLingBattleGameSession__u_u_c_u_DisplayClass46_0, effectUniqueID) == 0x10, "ChenLingBattleGameSession__u_u_c_u_DisplayClass46_0.effectUniqueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
