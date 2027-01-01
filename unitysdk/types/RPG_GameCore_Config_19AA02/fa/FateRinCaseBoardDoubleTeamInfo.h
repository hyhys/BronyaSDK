#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardAvatarType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardBaseTeamInfo.h"

#define RPG_GAMECORE_FATERINCASEBOARDDOUBLETEAMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F73ECB0)
#define RPG_GAMECORE_FATERINCASEBOARDDOUBLETEAMINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F73F640)
#define RPG_GAMECORE_FATERINCASEBOARDDOUBLETEAMINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F73ECC0)

namespace RPG::GameCore {
namespace offsets {
struct FateRinCaseBoardDoubleTeamInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16819u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Master = 0x38u;
    static constexpr ::std::size_t kField_IsShowMasterTag = 0x3Cu;
    static constexpr ::std::size_t kField_Servant = 0x40u;
    static constexpr ::std::size_t kField_HouguInfo = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F73ECB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F73F640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F73ECC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCaseBoardDoubleTeamInfo_TypeDefinitionIndex = 16819u;
#pragma pack(push, 1)
class FateRinCaseBoardDoubleTeamInfo : public ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo {
public:
    ::RPG::GameCore::FateRinCaseBoardAvatarType Master; // 0x38
    ::System::Boolean IsShowMasterTag; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::GameCore::FateRinCaseBoardAvatarType Servant; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::FateRinCaseBoardHouguInfo* HouguInfo; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F73ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDDOUBLETEAMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDDOUBLETEAMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardDoubleTeamInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F73F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateRinCaseBoardDoubleTeamInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDDOUBLETEAMINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardDoubleTeamInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDDOUBLETEAMINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardDoubleTeamInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F73ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateRinCaseBoardDoubleTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDDOUBLETEAMINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardDoubleTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDDOUBLETEAMINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCaseBoardDoubleTeamInfo) == 0x50, "FateRinCaseBoardDoubleTeamInfo size mismatch");
static_assert(offsetof(FateRinCaseBoardDoubleTeamInfo, Master) == 0x38, "FateRinCaseBoardDoubleTeamInfo.Master offset mismatch");
static_assert(offsetof(FateRinCaseBoardDoubleTeamInfo, IsShowMasterTag) == 0x3C, "FateRinCaseBoardDoubleTeamInfo.IsShowMasterTag offset mismatch");
static_assert(offsetof(FateRinCaseBoardDoubleTeamInfo, Servant) == 0x40, "FateRinCaseBoardDoubleTeamInfo.Servant offset mismatch");
static_assert(offsetof(FateRinCaseBoardDoubleTeamInfo, HouguInfo) == 0x48, "FateRinCaseBoardDoubleTeamInfo.HouguInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
