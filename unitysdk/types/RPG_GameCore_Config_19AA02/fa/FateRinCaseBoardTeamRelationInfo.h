#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardRelationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardTeamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FATERINCASEBOARDTEAMRELATIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F73FED0)
#define RPG_GAMECORE_FATERINCASEBOARDTEAMRELATIONINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F73FD40)

namespace RPG::GameCore {
namespace offsets {
struct FateRinCaseBoardTeamRelationInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16822u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromTeamType = 0x10u;
    static constexpr ::std::size_t kField_ToTeamType = 0x14u;
    static constexpr ::std::size_t kField_RelationType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F73FED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F73FD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCaseBoardTeamRelationInfo_TypeDefinitionIndex = 16822u;
#pragma pack(push, 1)
class FateRinCaseBoardTeamRelationInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FateRinCaseBoardTeamType FromTeamType; // 0x10
    ::RPG::GameCore::FateRinCaseBoardTeamType ToTeamType; // 0x14
    ::RPG::GameCore::FateRinCaseBoardRelationType RelationType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F73FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDTEAMRELATIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDTEAMRELATIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F73FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDTEAMRELATIONINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDTEAMRELATIONINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCaseBoardTeamRelationInfo) == 0x20, "FateRinCaseBoardTeamRelationInfo size mismatch");
static_assert(offsetof(FateRinCaseBoardTeamRelationInfo, FromTeamType) == 0x10, "FateRinCaseBoardTeamRelationInfo.FromTeamType offset mismatch");
static_assert(offsetof(FateRinCaseBoardTeamRelationInfo, ToTeamType) == 0x14, "FateRinCaseBoardTeamRelationInfo.ToTeamType offset mismatch");
static_assert(offsetof(FateRinCaseBoardTeamRelationInfo, RelationType) == 0x18, "FateRinCaseBoardTeamRelationInfo.RelationType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
