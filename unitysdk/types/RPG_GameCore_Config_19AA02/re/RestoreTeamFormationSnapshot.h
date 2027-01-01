#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_RESTORETEAMFORMATIONSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA87600)
#define RPG_GAMECORE_RESTORETEAMFORMATIONSNAPSHOT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA87460)
#define RPG_GAMECORE_RESTORETEAMFORMATIONSNAPSHOT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA874A0)

namespace RPG::GameCore {
namespace offsets {
struct RestoreTeamFormationSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23544u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x18u;
    static constexpr ::std::size_t kField_FormationSnapshotName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA87600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA87460u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA874A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestoreTeamFormationSnapshot_TypeDefinitionIndex = 23544u;
#pragma pack(push, 1)
class RestoreTeamFormationSnapshot : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* FormationSnapshotName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA87600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTORETEAMFORMATIONSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTORETEAMFORMATIONSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestoreTeamFormationSnapshot**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA87460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestoreTeamFormationSnapshot** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTORETEAMFORMATIONSNAPSHOT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestoreTeamFormationSnapshot**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTORETEAMFORMATIONSNAPSHOT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestoreTeamFormationSnapshot*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA874A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestoreTeamFormationSnapshot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTORETEAMFORMATIONSNAPSHOT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestoreTeamFormationSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTORETEAMFORMATIONSNAPSHOT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestoreTeamFormationSnapshot) == 0x28, "RestoreTeamFormationSnapshot size mismatch");
static_assert(offsetof(RestoreTeamFormationSnapshot, Team) == 0x18, "RestoreTeamFormationSnapshot.Team offset mismatch");
static_assert(offsetof(RestoreTeamFormationSnapshot, FormationSnapshotName) == 0x20, "RestoreTeamFormationSnapshot.FormationSnapshotName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
