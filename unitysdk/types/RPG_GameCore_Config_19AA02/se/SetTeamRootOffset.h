#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETTEAMROOTOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB80630)
#define RPG_GAMECORE_SETTEAMROOTOFFSET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB80600)
#define RPG_GAMECORE_SETTEAMROOTOFFSET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB80640)

namespace RPG::GameCore {
namespace offsets {
struct SetTeamRootOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23555u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x18u;
    static constexpr ::std::size_t kField_Reset = 0x1Cu;
    static constexpr ::std::size_t kField_OriginPosTargetType = 0x20u;
    static constexpr ::std::size_t kField_Offset = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB80630u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB80600u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB80640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTeamRootOffset_TypeDefinitionIndex = 23555u;
#pragma pack(push, 1)
class SetTeamRootOffset : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x18
    ::System::Boolean Reset; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::GameCore::TargetEvaluator* OriginPosTargetType; // 0x20
    ::RPG::MVector3 Offset; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB80630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEAMROOTOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEAMROOTOFFSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeamRootOffset**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB80600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTeamRootOffset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEAMROOTOFFSET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeamRootOffset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEAMROOTOFFSET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeamRootOffset*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB80640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTeamRootOffset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEAMROOTOFFSET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeamRootOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEAMROOTOFFSET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTeamRootOffset) == 0x38, "SetTeamRootOffset size mismatch");
static_assert(offsetof(SetTeamRootOffset, Team) == 0x18, "SetTeamRootOffset.Team offset mismatch");
static_assert(offsetof(SetTeamRootOffset, Reset) == 0x1C, "SetTeamRootOffset.Reset offset mismatch");
static_assert(offsetof(SetTeamRootOffset, OriginPosTargetType) == 0x20, "SetTeamRootOffset.OriginPosTargetType offset mismatch");
static_assert(offsetof(SetTeamRootOffset, Offset) == 0x28, "SetTeamRootOffset.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
