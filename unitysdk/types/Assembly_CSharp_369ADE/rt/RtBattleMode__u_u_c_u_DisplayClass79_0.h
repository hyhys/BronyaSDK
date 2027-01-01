#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RTBATTLEMODE_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFC097E0)
#define RPG_GAMECORE_RTBATTLEMODE_U_U_C_U_DISPLAYCLASS79_0_INITTEAMCHARACTERS_B_0_OFFSET UNITYSDK_OFFSET(0xFC0B2E0)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleMode__u_u_c_u_DisplayClass79_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56564u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC097E0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitTeamCharacters_b_u_0 = 0xFC0B2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleMode__u_u_c_u_DisplayClass79_0_TypeDefinitionIndex = 56564u;
#pragma pack(push, 1)
class RtBattleMode__u_u_c_u_DisplayClass79_0 : public ::Il2CppObject {
public:
    ::AENGOKAEEOA* data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC097E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitTeamCharacters_b_u_0 = ::System::Boolean (*)(void*, ::ANGGDDJJBKO*, const ::MethodInfo*);
    struct Hook_u_u_InitTeamCharacters_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFC0B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitTeamCharacters>b__0"; using Fn = Fn_u_u_InitTeamCharacters_b_u_0; };
    ::System::Boolean u_u_InitTeamCharacters_b_u_0(::ANGGDDJJBKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_U_U_C_U_DISPLAYCLASS79_0_INITTEAMCHARACTERS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ANGGDDJJBKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_U_U_C_U_DISPLAYCLASS79_0_INITTEAMCHARACTERS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleMode__u_u_c_u_DisplayClass79_0) == 0x18, "RtBattleMode__u_u_c_u_DisplayClass79_0 size mismatch");
static_assert(offsetof(RtBattleMode__u_u_c_u_DisplayClass79_0, data) == 0x10, "RtBattleMode__u_u_c_u_DisplayClass79_0.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
