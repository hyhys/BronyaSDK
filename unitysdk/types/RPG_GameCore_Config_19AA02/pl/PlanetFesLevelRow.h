#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EC9D0)
#define RPG_GAMECORE_PLANETFESLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EC230)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12623u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BasicBuffIDList = 0x10u;
    static constexpr ::std::size_t kField_GrantGold = 0x18u;
    static constexpr ::std::size_t kField_CostNum = 0x20u;
    static constexpr ::std::size_t kField_GrantItemList = 0x28u;
    static constexpr ::std::size_t kField_NewTipsList = 0x30u;
    static constexpr ::std::size_t kField_BuffIDList = 0x38u;
    static constexpr ::std::size_t kField_Description = 0x40u;
    static constexpr ::std::size_t kField_QuestID = 0x50u;
    static constexpr ::std::size_t kField_Level = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EC9D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EC230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLevelRow_TypeDefinitionIndex = 12623u;
#pragma pack(push, 1)
class PlanetFesLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BasicBuffIDList; // 0x10
    ::RPG::GameCore::PlanetFesBigInt* GrantGold; // 0x18
    ::RPG::GameCore::PlanetFesBigInt* CostNum; // 0x20
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* GrantItemList; // 0x28
    ::Il2CppArray<::System::UInt32>* NewTipsList; // 0x30
    ::Il2CppArray<::System::UInt32>* BuffIDList; // 0x38
    ::RPG::Client::TextID Description; // 0x40
    ::System::UInt32 QuestID; // 0x50
    ::System::UInt32 Level; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EC9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLevelRow) == 0x58, "PlanetFesLevelRow size mismatch");
static_assert(offsetof(PlanetFesLevelRow, BasicBuffIDList) == 0x10, "PlanetFesLevelRow.BasicBuffIDList offset mismatch");
static_assert(offsetof(PlanetFesLevelRow, GrantGold) == 0x18, "PlanetFesLevelRow.GrantGold offset mismatch");
static_assert(offsetof(PlanetFesLevelRow, CostNum) == 0x20, "PlanetFesLevelRow.CostNum offset mismatch");
static_assert(offsetof(PlanetFesLevelRow, GrantItemList) == 0x28, "PlanetFesLevelRow.GrantItemList offset mismatch");
static_assert(offsetof(PlanetFesLevelRow, NewTipsList) == 0x30, "PlanetFesLevelRow.NewTipsList offset mismatch");
static_assert(offsetof(PlanetFesLevelRow, BuffIDList) == 0x38, "PlanetFesLevelRow.BuffIDList offset mismatch");
static_assert(offsetof(PlanetFesLevelRow, Description) == 0x40, "PlanetFesLevelRow.Description offset mismatch");
static_assert(offsetof(PlanetFesLevelRow, QuestID) == 0x50, "PlanetFesLevelRow.QuestID offset mismatch");
static_assert(offsetof(PlanetFesLevelRow, Level) == 0x54, "PlanetFesLevelRow.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
