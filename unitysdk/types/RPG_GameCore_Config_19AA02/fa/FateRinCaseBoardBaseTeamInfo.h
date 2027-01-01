#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardTeamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FATERINCASEBOARDBASETEAMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F73EA90)
#define RPG_GAMECORE_FATERINCASEBOARDBASETEAMINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F73E870)
#define RPG_GAMECORE_FATERINCASEBOARDBASETEAMINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F73EAA0)

namespace RPG::GameCore {
namespace offsets {
struct FateRinCaseBoardBaseTeamInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16817u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamType = 0x10u;
    static constexpr ::std::size_t kField_TeamName = 0x18u;
    static constexpr ::std::size_t kField_OverrideServantTab = 0x20u;
    static constexpr ::std::size_t kField_OverrideServantClass = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F73EA90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F73E870u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F73EAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCaseBoardBaseTeamInfo_TypeDefinitionIndex = 16817u;
#pragma pack(push, 1)
class FateRinCaseBoardBaseTeamInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FateRinCaseBoardTeamType TeamType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* TeamName; // 0x18
    ::RPG::Client::TextID OverrideServantTab; // 0x20
    ::System::String* OverrideServantClass; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F73EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDBASETEAMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDBASETEAMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F73E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDBASETEAMINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDBASETEAMINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F73EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDBASETEAMINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDBASETEAMINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCaseBoardBaseTeamInfo) == 0x38, "FateRinCaseBoardBaseTeamInfo size mismatch");
static_assert(offsetof(FateRinCaseBoardBaseTeamInfo, TeamType) == 0x10, "FateRinCaseBoardBaseTeamInfo.TeamType offset mismatch");
static_assert(offsetof(FateRinCaseBoardBaseTeamInfo, TeamName) == 0x18, "FateRinCaseBoardBaseTeamInfo.TeamName offset mismatch");
static_assert(offsetof(FateRinCaseBoardBaseTeamInfo, OverrideServantTab) == 0x20, "FateRinCaseBoardBaseTeamInfo.OverrideServantTab offset mismatch");
static_assert(offsetof(FateRinCaseBoardBaseTeamInfo, OverrideServantClass) == 0x30, "FateRinCaseBoardBaseTeamInfo.OverrideServantClass offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
