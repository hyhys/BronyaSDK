#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACELOBBY_U_U_C_U_DISPLAYCLASS7_1_CTOR_OFFSET UNITYSDK_OFFSET(0xDBBBE70)
#define RPG_CLIENT_CAKERACELOBBY_U_U_C_U_DISPLAYCLASS7_1_SYNCPARTICIPANTS_B_1_OFFSET UNITYSDK_OFFSET(0xDBBC250)

namespace RPG::Client {
namespace offsets {
struct CakeRaceLobby__u_u_c_u_DisplayClass7_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65674u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_member = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBBBE70u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncParticipants_b_u_1 = 0xDBBC250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceLobby__u_u_c_u_DisplayClass7_1_TypeDefinitionIndex = 65674u;
#pragma pack(push, 1)
class CakeRaceLobby__u_u_c_u_DisplayClass7_1 : public ::Il2CppObject {
public:
    ::RPG::Client::LobbyMemberData* member; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBBBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_U_U_C_U_DISPLAYCLASS7_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_U_U_C_U_DISPLAYCLASS7_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncParticipants_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*);
    struct Hook_u_u_SyncParticipants_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDBBC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncParticipants>b__1"; using Fn = Fn_u_u_SyncParticipants_b_u_1; };
    ::System::Boolean u_u_SyncParticipants_b_u_1(::RPG::Client::CakeRaceParticipantData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_U_U_C_U_DISPLAYCLASS7_1_SYNCPARTICIPANTS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_U_U_C_U_DISPLAYCLASS7_1_SYNCPARTICIPANTS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceLobby__u_u_c_u_DisplayClass7_1) == 0x18, "CakeRaceLobby__u_u_c_u_DisplayClass7_1 size mismatch");
static_assert(offsetof(CakeRaceLobby__u_u_c_u_DisplayClass7_1, member) == 0x10, "CakeRaceLobby__u_u_c_u_DisplayClass7_1.member offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
