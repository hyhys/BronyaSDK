#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_2_CTOR_OFFSET UNITYSDK_OFFSET(0xE4CA080)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_2_SYNCTEAM_B_3_OFFSET UNITYSDK_OFFSET(0xE4CBCD0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefTeam__u_u_c_u_DisplayClass59_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67543u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_finalRole = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4CA080u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTeam_b_u_3 = 0xE4CBCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefTeam__u_u_c_u_DisplayClass59_2_TypeDefinitionIndex = 67543u;
#pragma pack(push, 1)
class GridFightGameRefTeam__u_u_c_u_DisplayClass59_2 : public ::Il2CppObject {
public:
    ::KKJMAOMDCAE__AEBBHPJDHAJ* finalRole; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4CA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncTeam_b_u_3 = ::System::Boolean (*)(void*, ::HBEFMKBPJMB*, const ::MethodInfo*);
    struct Hook_u_u_SyncTeam_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE4CBCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTeam>b__3"; using Fn = Fn_u_u_SyncTeam_b_u_3; };
    ::System::Boolean u_u_SyncTeam_b_u_3(::HBEFMKBPJMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_2_SYNCTEAM_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBEFMKBPJMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS59_2_SYNCTEAM_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefTeam__u_u_c_u_DisplayClass59_2) == 0x18, "GridFightGameRefTeam__u_u_c_u_DisplayClass59_2 size mismatch");
static_assert(offsetof(GridFightGameRefTeam__u_u_c_u_DisplayClass59_2, finalRole) == 0x10, "GridFightGameRefTeam__u_u_c_u_DisplayClass59_2.finalRole offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
