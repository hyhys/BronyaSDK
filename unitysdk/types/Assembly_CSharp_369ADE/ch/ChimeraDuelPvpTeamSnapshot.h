#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDDDF530)
#define RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_GET_CHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDE0170)
#define RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_SET_CHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDE0180)
#define RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_GET_MASTERID_OFFSET UNITYSDK_OFFSET(0xDDE0190)
#define RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_SET_MASTERID_OFFSET UNITYSDK_OFFSET(0xDDE01A0)
#define RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_EXPORTBATTLESETUP_OFFSET UNITYSDK_OFFSET(0xDDE01B0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelPvpTeamSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65921u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Chimeras_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MasterID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDDF530u;
    static constexpr ::std::uintptr_t kRva_get_Chimeras = 0xDDE0170u;
    static constexpr ::std::uintptr_t kRva_set_Chimeras = 0xDDE0180u;
    static constexpr ::std::uintptr_t kRva_get_MasterID = 0xDDE0190u;
    static constexpr ::std::uintptr_t kRva_set_MasterID = 0xDDE01A0u;
    static constexpr ::std::uintptr_t kRva_ExportBattleSetup = 0xDDE01B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelPvpTeamSnapshot_TypeDefinitionIndex = 65921u;
#pragma pack(push, 1)
class ChimeraDuelPvpTeamSnapshot : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* m_Chimeras_k_u_BackingField; // 0x10
    ::System::UInt32 m_MasterID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PNCNGIAMLCA*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDDF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PNCNGIAMLCA* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNCNGIAMLCA*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Chimeras = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chimeras { static constexpr ::std::uintptr_t rva = 0xDDE0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chimeras"; using Fn = Fn_get_Chimeras; };
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_Chimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_GET_CHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_GET_CHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Chimeras = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_set_Chimeras { static constexpr ::std::uintptr_t rva = 0xDDE0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Chimeras"; using Fn = Fn_set_Chimeras; };
    ::System::Void set_Chimeras(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_SET_CHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_SET_CHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterID { static constexpr ::std::uintptr_t rva = 0xDDE0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterID"; using Fn = Fn_get_MasterID; };
    ::System::UInt32 get_MasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_GET_MASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_GET_MASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MasterID { static constexpr ::std::uintptr_t rva = 0xDDE01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterID"; using Fn = Fn_set_MasterID; };
    ::System::Void set_MasterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_SET_MASTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_SET_MASTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExportBattleSetup = ::KKIPKCDNPLE* (*)(::RPG::Client::ChimeraDuelPvpTeamSnapshot*, ::RPG::Client::IChimeraDuelChallengeTeam*, const ::MethodInfo*);
    struct Hook_ExportBattleSetup { static constexpr ::std::uintptr_t rva = 0xDDE01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportBattleSetup"; using Fn = Fn_ExportBattleSetup; };
    static ::KKIPKCDNPLE* ExportBattleSetup(::RPG::Client::ChimeraDuelPvpTeamSnapshot* a1, ::RPG::Client::IChimeraDuelChallengeTeam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_EXPORTBATTLESETUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKIPKCDNPLE* (*)(::RPG::Client::ChimeraDuelPvpTeamSnapshot*, ::RPG::Client::IChimeraDuelChallengeTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPVPTEAMSNAPSHOT_EXPORTBATTLESETUP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelPvpTeamSnapshot) == 0x20, "ChimeraDuelPvpTeamSnapshot size mismatch");
static_assert(offsetof(ChimeraDuelPvpTeamSnapshot, m_Chimeras_k_u_BackingField) == 0x10, "ChimeraDuelPvpTeamSnapshot.m_Chimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelPvpTeamSnapshot, m_MasterID_k_u_BackingField) == 0x18, "ChimeraDuelPvpTeamSnapshot.m_MasterID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
