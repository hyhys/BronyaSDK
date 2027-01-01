#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CAKERACECATROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60ED50)
#define RPG_GAMECORE_CAKERACECATROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F60E560)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceCatRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11343u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CatAbilityJson = 0x10u;
    static constexpr ::std::size_t kField_StartPerformanceIDList = 0x18u;
    static constexpr ::std::size_t kField_CatPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_CatAIJson = 0x28u;
    static constexpr ::std::size_t kField_CatMiniIcon = 0x30u;
    static constexpr ::std::size_t kField_CatMatPath = 0x38u;
    static constexpr ::std::size_t kField_ChampionPerformanceIDList = 0x40u;
    static constexpr ::std::size_t kField_TitlePerformanceIDList = 0x48u;
    static constexpr ::std::size_t kField_CatIcon = 0x50u;
    static constexpr ::std::size_t kField_RunnerupPerformanceIDList = 0x58u;
    static constexpr ::std::size_t kField_CatMiddleIcon = 0x60u;
    static constexpr ::std::size_t kField_BetPerformanceIDList = 0x68u;
    static constexpr ::std::size_t kField_CatPersonalityTitle = 0x70u;
    static constexpr ::std::size_t kField_CatSkillDesc = 0x80u;
    static constexpr ::std::size_t kField_CatSkillTitle = 0x90u;
    static constexpr ::std::size_t kField_CatName = 0xA0u;
    static constexpr ::std::size_t kField_CatID = 0xB0u;
    static constexpr ::std::size_t kField_CatPersonalityDesc = 0xB8u;
    static constexpr ::std::size_t kField_CakeTips = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60ED50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F60E560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCatRow_TypeDefinitionIndex = 11343u;
#pragma pack(push, 1)
class CakeRaceCatRow : public ::Il2CppObject {
public:
    ::System::String* CatAbilityJson; // 0x10
    ::Il2CppArray<::System::UInt32>* StartPerformanceIDList; // 0x18
    ::System::String* CatPrefabPath; // 0x20
    ::System::String* CatAIJson; // 0x28
    ::System::String* CatMiniIcon; // 0x30
    ::System::String* CatMatPath; // 0x38
    ::Il2CppArray<::System::UInt32>* ChampionPerformanceIDList; // 0x40
    ::Il2CppArray<::System::UInt32>* TitlePerformanceIDList; // 0x48
    ::System::String* CatIcon; // 0x50
    ::Il2CppArray<::System::UInt32>* RunnerupPerformanceIDList; // 0x58
    ::System::String* CatMiddleIcon; // 0x60
    ::Il2CppArray<::System::UInt32>* BetPerformanceIDList; // 0x68
    ::RPG::Client::TextID CatPersonalityTitle; // 0x70
    ::RPG::Client::TextID CatSkillDesc; // 0x80
    ::RPG::Client::TextID CatSkillTitle; // 0x90
    ::RPG::Client::TextID CatName; // 0xA0
    ::System::UInt32 CatID; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::RPG::Client::TextID CatPersonalityDesc; // 0xB8
    ::RPG::Client::TextID CakeTips; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECATROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECATROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCatRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F60E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceCatRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECATROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCatRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECATROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCatRow) == 0xD8, "CakeRaceCatRow size mismatch");
static_assert(offsetof(CakeRaceCatRow, CatAbilityJson) == 0x10, "CakeRaceCatRow.CatAbilityJson offset mismatch");
static_assert(offsetof(CakeRaceCatRow, StartPerformanceIDList) == 0x18, "CakeRaceCatRow.StartPerformanceIDList offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatPrefabPath) == 0x20, "CakeRaceCatRow.CatPrefabPath offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatAIJson) == 0x28, "CakeRaceCatRow.CatAIJson offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatMiniIcon) == 0x30, "CakeRaceCatRow.CatMiniIcon offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatMatPath) == 0x38, "CakeRaceCatRow.CatMatPath offset mismatch");
static_assert(offsetof(CakeRaceCatRow, ChampionPerformanceIDList) == 0x40, "CakeRaceCatRow.ChampionPerformanceIDList offset mismatch");
static_assert(offsetof(CakeRaceCatRow, TitlePerformanceIDList) == 0x48, "CakeRaceCatRow.TitlePerformanceIDList offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatIcon) == 0x50, "CakeRaceCatRow.CatIcon offset mismatch");
static_assert(offsetof(CakeRaceCatRow, RunnerupPerformanceIDList) == 0x58, "CakeRaceCatRow.RunnerupPerformanceIDList offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatMiddleIcon) == 0x60, "CakeRaceCatRow.CatMiddleIcon offset mismatch");
static_assert(offsetof(CakeRaceCatRow, BetPerformanceIDList) == 0x68, "CakeRaceCatRow.BetPerformanceIDList offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatPersonalityTitle) == 0x70, "CakeRaceCatRow.CatPersonalityTitle offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatSkillDesc) == 0x80, "CakeRaceCatRow.CatSkillDesc offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatSkillTitle) == 0x90, "CakeRaceCatRow.CatSkillTitle offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatName) == 0xA0, "CakeRaceCatRow.CatName offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatID) == 0xB0, "CakeRaceCatRow.CatID offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CatPersonalityDesc) == 0xB8, "CakeRaceCatRow.CatPersonalityDesc offset mismatch");
static_assert(offsetof(CakeRaceCatRow, CakeTips) == 0xC8, "CakeRaceCatRow.CakeTips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
