#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACETUTORIALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F614750)
#define RPG_GAMECORE_CAKERACETUTORIALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6110D0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceTutorialConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19187u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RandomSeed = 0x10u;
    static constexpr ::std::size_t kField_CatIDList = 0x18u;
    static constexpr ::std::size_t kField_SectionList = 0x20u;
    static constexpr ::std::size_t kField_BanBattleItemSectionIndexList = 0x28u;
    static constexpr ::std::size_t kField_BanNPCUseBattleItemSectionIndexList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F614750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6110D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceTutorialConfig_TypeDefinitionIndex = 19187u;
#pragma pack(push, 1)
class CakeRaceTutorialConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 RandomSeed; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* CatIDList; // 0x18
    ::Il2CppArray<::RPG::GameCore::CakeRaceSectionConfig*>* SectionList; // 0x20
    ::Il2CppArray<::System::UInt32>* BanBattleItemSectionIndexList; // 0x28
    ::Il2CppArray<::System::UInt32>* BanNPCUseBattleItemSectionIndexList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F614750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACETUTORIALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACETUTORIALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceTutorialConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6110D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceTutorialConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACETUTORIALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceTutorialConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACETUTORIALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceTutorialConfig) == 0x38, "CakeRaceTutorialConfig size mismatch");
static_assert(offsetof(CakeRaceTutorialConfig, RandomSeed) == 0x10, "CakeRaceTutorialConfig.RandomSeed offset mismatch");
static_assert(offsetof(CakeRaceTutorialConfig, CatIDList) == 0x18, "CakeRaceTutorialConfig.CatIDList offset mismatch");
static_assert(offsetof(CakeRaceTutorialConfig, SectionList) == 0x20, "CakeRaceTutorialConfig.SectionList offset mismatch");
static_assert(offsetof(CakeRaceTutorialConfig, BanBattleItemSectionIndexList) == 0x28, "CakeRaceTutorialConfig.BanBattleItemSectionIndexList offset mismatch");
static_assert(offsetof(CakeRaceTutorialConfig, BanNPCUseBattleItemSectionIndexList) == 0x30, "CakeRaceTutorialConfig.BanNPCUseBattleItemSectionIndexList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
