#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardAvatarType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardBaseTeamInfo.h"

#define RPG_GAMECORE_FATERINCASEBOARDTRIPLETEAMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F73F240)
#define RPG_GAMECORE_FATERINCASEBOARDTRIPLETEAMINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F73FEE0)
#define RPG_GAMECORE_FATERINCASEBOARDTRIPLETEAMINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F73F250)

namespace RPG::GameCore {
namespace offsets {
struct FateRinCaseBoardTripleTeamInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16820u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Master = 0x38u;
    static constexpr ::std::size_t kField_IsShowMasterTag = 0x3Cu;
    static constexpr ::std::size_t kField_Servant = 0x40u;
    static constexpr ::std::size_t kField_HouguInfo1 = 0x48u;
    static constexpr ::std::size_t kField_Master2 = 0x50u;
    static constexpr ::std::size_t kField_IsShowMaster2Tag = 0x54u;
    static constexpr ::std::size_t kField_HouguInfo2 = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F73F240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F73FEE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F73F250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCaseBoardTripleTeamInfo_TypeDefinitionIndex = 16820u;
#pragma pack(push, 1)
class FateRinCaseBoardTripleTeamInfo : public ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo {
public:
    ::RPG::GameCore::FateRinCaseBoardAvatarType Master; // 0x38
    ::System::Boolean IsShowMasterTag; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::GameCore::FateRinCaseBoardAvatarType Servant; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::FateRinCaseBoardHouguInfo* HouguInfo1; // 0x48
    ::RPG::GameCore::FateRinCaseBoardAvatarType Master2; // 0x50
    ::System::Boolean IsShowMaster2Tag; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::GameCore::FateRinCaseBoardHouguInfo* HouguInfo2; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F73F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDTRIPLETEAMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDTRIPLETEAMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardTripleTeamInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F73FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateRinCaseBoardTripleTeamInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDTRIPLETEAMINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardTripleTeamInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDTRIPLETEAMINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardTripleTeamInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F73F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateRinCaseBoardTripleTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDTRIPLETEAMINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardTripleTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDTRIPLETEAMINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCaseBoardTripleTeamInfo) == 0x60, "FateRinCaseBoardTripleTeamInfo size mismatch");
static_assert(offsetof(FateRinCaseBoardTripleTeamInfo, Master) == 0x38, "FateRinCaseBoardTripleTeamInfo.Master offset mismatch");
static_assert(offsetof(FateRinCaseBoardTripleTeamInfo, IsShowMasterTag) == 0x3C, "FateRinCaseBoardTripleTeamInfo.IsShowMasterTag offset mismatch");
static_assert(offsetof(FateRinCaseBoardTripleTeamInfo, Servant) == 0x40, "FateRinCaseBoardTripleTeamInfo.Servant offset mismatch");
static_assert(offsetof(FateRinCaseBoardTripleTeamInfo, HouguInfo1) == 0x48, "FateRinCaseBoardTripleTeamInfo.HouguInfo1 offset mismatch");
static_assert(offsetof(FateRinCaseBoardTripleTeamInfo, Master2) == 0x50, "FateRinCaseBoardTripleTeamInfo.Master2 offset mismatch");
static_assert(offsetof(FateRinCaseBoardTripleTeamInfo, IsShowMaster2Tag) == 0x54, "FateRinCaseBoardTripleTeamInfo.IsShowMaster2Tag offset mismatch");
static_assert(offsetof(FateRinCaseBoardTripleTeamInfo, HouguInfo2) == 0x58, "FateRinCaseBoardTripleTeamInfo.HouguInfo2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
