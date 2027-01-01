#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDEF37C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS18_0_SORTFOREDITTEAMAVATARLIST_B_0_OFFSET UNITYSDK_OFFSET(0xDEFDD80)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatUtil__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79674u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_selectedAvatarIDs = 0x10u;
    static constexpr ::std::size_t kField_stageID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEF37C0u;
    static constexpr ::std::uintptr_t kRva_m_SortForEditTeamAvatarList_b_u_0 = 0xDEFDD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatUtil__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 79674u;
#pragma pack(push, 1)
class DiceCombatUtil__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* selectedAvatarIDs; // 0x10
    ::System::UInt32 stageID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEF37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortForEditTeamAvatarList_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_m_SortForEditTeamAvatarList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDEFDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortForEditTeamAvatarList>b__0"; using Fn = Fn_m_SortForEditTeamAvatarList_b_u_0; };
    ::System::Int32 m_SortForEditTeamAvatarList_b_u_0(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS18_0_SORTFOREDITTEAMAVATARLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS18_0_SORTFOREDITTEAMAVATARLIST_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatUtil__u_u_c_u_DisplayClass18_0) == 0x20, "DiceCombatUtil__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(DiceCombatUtil__u_u_c_u_DisplayClass18_0, selectedAvatarIDs) == 0x10, "DiceCombatUtil__u_u_c_u_DisplayClass18_0.selectedAvatarIDs offset mismatch");
static_assert(offsetof(DiceCombatUtil__u_u_c_u_DisplayClass18_0, stageID) == 0x18, "DiceCombatUtil__u_u_c_u_DisplayClass18_0.stageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
