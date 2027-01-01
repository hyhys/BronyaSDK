#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleItemProgressPrefabType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_INITBATTLEITEMPROGRESSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F874860)
#define RPG_GAMECORE_INITBATTLEITEMPROGRESSINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F874830)
#define RPG_GAMECORE_INITBATTLEITEMPROGRESSINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F874870)

namespace RPG::GameCore {
namespace offsets {
struct InitBattleItemProgressInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24332u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffIcon = 0x18u;
    static constexpr ::std::size_t kField_DescText = 0x20u;
    static constexpr ::std::size_t kField_InitCount = 0x30u;
    static constexpr ::std::size_t kField_InitCountTextID = 0x38u;
    static constexpr ::std::size_t kField_InitProgress = 0x48u;
    static constexpr ::std::size_t kField_PrefabType = 0x50u;
    static constexpr ::std::size_t kField_TutorialGroupID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F874860u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F874830u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F874870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InitBattleItemProgressInfo_TypeDefinitionIndex = 24332u;
#pragma pack(push, 1)
class InitBattleItemProgressInfo : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* BuffIcon; // 0x18
    ::RPG::Client::TextID DescText; // 0x20
    ::RPG::GameCore::DynamicFloat* InitCount; // 0x30
    ::RPG::Client::TextID InitCountTextID; // 0x38
    ::RPG::GameCore::DynamicFloat* InitProgress; // 0x48
    ::RPG::GameCore::BattleItemProgressPrefabType PrefabType; // 0x50
    ::System::UInt32 TutorialGroupID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F874860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITBATTLEITEMPROGRESSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITBATTLEITEMPROGRESSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitBattleItemProgressInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F874830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitBattleItemProgressInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITBATTLEITEMPROGRESSINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitBattleItemProgressInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITBATTLEITEMPROGRESSINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitBattleItemProgressInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F874870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitBattleItemProgressInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITBATTLEITEMPROGRESSINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitBattleItemProgressInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITBATTLEITEMPROGRESSINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InitBattleItemProgressInfo) == 0x58, "InitBattleItemProgressInfo size mismatch");
static_assert(offsetof(InitBattleItemProgressInfo, BuffIcon) == 0x18, "InitBattleItemProgressInfo.BuffIcon offset mismatch");
static_assert(offsetof(InitBattleItemProgressInfo, DescText) == 0x20, "InitBattleItemProgressInfo.DescText offset mismatch");
static_assert(offsetof(InitBattleItemProgressInfo, InitCount) == 0x30, "InitBattleItemProgressInfo.InitCount offset mismatch");
static_assert(offsetof(InitBattleItemProgressInfo, InitCountTextID) == 0x38, "InitBattleItemProgressInfo.InitCountTextID offset mismatch");
static_assert(offsetof(InitBattleItemProgressInfo, InitProgress) == 0x48, "InitBattleItemProgressInfo.InitProgress offset mismatch");
static_assert(offsetof(InitBattleItemProgressInfo, PrefabType) == 0x50, "InitBattleItemProgressInfo.PrefabType offset mismatch");
static_assert(offsetof(InitBattleItemProgressInfo, TutorialGroupID) == 0x54, "InitBattleItemProgressInfo.TutorialGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
