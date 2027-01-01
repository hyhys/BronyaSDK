#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4C9E90)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_0_SYNCTEAM_B_0_OFFSET UNITYSDK_OFFSET(0xE4CB7F0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefTeam__u_u_c_u_DisplayClass59_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67541u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_appendingFinalRoles = 0x10u;
    static constexpr ::std::size_t kField_teamFactory = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4C9E90u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTeam_b_u_0 = 0xE4CB7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefTeam__u_u_c_u_DisplayClass59_0_TypeDefinitionIndex = 67541u;
#pragma pack(push, 1)
class GridFightGameRefTeam__u_u_c_u_DisplayClass59_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::KKJMAOMDCAE__AEBBHPJDHAJ*>* appendingFinalRoles; // 0x10
    ::MFNCDGPLHDC* teamFactory; // 0x18
    ::RPG::Client::GridFightGameRefTeam* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4C9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncTeam_b_u_0 = ::System::Void (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*);
    struct Hook_u_u_SyncTeam_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4CB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTeam>b__0"; using Fn = Fn_u_u_SyncTeam_b_u_0; };
    ::System::Void u_u_SyncTeam_b_u_0(::KKJMAOMDCAE__AEBBHPJDHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_0_SYNCTEAM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_0_SYNCTEAM_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefTeam__u_u_c_u_DisplayClass59_0) == 0x28, "GridFightGameRefTeam__u_u_c_u_DisplayClass59_0 size mismatch");
static_assert(offsetof(GridFightGameRefTeam__u_u_c_u_DisplayClass59_0, appendingFinalRoles) == 0x10, "GridFightGameRefTeam__u_u_c_u_DisplayClass59_0.appendingFinalRoles offset mismatch");
static_assert(offsetof(GridFightGameRefTeam__u_u_c_u_DisplayClass59_0, teamFactory) == 0x18, "GridFightGameRefTeam__u_u_c_u_DisplayClass59_0.teamFactory offset mismatch");
static_assert(offsetof(GridFightGameRefTeam__u_u_c_u_DisplayClass59_0, u_u_4_u_this) == 0x20, "GridFightGameRefTeam__u_u_c_u_DisplayClass59_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
