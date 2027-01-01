#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define HAJDFCHFBGN_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17629DE0)
#define HAJDFCHFBGN_U_U_C_U_DISPLAYCLASS34_0_SELECTTEAMFIELD_B_0_OFFSET UNITYSDK_OFFSET(0x1762A950)

namespace offsets {
struct HAJDFCHFBGN__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81746u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_team = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17629DE0u;
    static constexpr ::std::uintptr_t kRva_m_SelectTeamField_b_u_0 = 0x1762A950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAJDFCHFBGN__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 81746u;
#pragma pack(push, 1)
class HAJDFCHFBGN__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelTeamType team; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17629DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJDFCHFBGN_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJDFCHFBGN_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectTeamField_b_u_0 = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_m_SelectTeamField_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1762A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectTeamField>b__0"; using Fn = Fn_m_SelectTeamField_b_u_0; };
    ::System::Boolean m_SelectTeamField_b_u_0(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJDFCHFBGN_U_U_C_U_DISPLAYCLASS34_0_SELECTTEAMFIELD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJDFCHFBGN_U_U_C_U_DISPLAYCLASS34_0_SELECTTEAMFIELD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAJDFCHFBGN__u_u_c_u_DisplayClass34_0) == 0x18, "HAJDFCHFBGN__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(HAJDFCHFBGN__u_u_c_u_DisplayClass34_0, team) == 0x10, "HAJDFCHFBGN__u_u_c_u_DisplayClass34_0.team offset mismatch");
UNITYSDK_DIAG_POP
