#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesQuestType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EE160)
#define RPG_GAMECORE_PLANETFESQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EDE20)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12641u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_RewardItemList = 0x18u;
    static constexpr ::std::size_t kField_QuestType = 0x20u;
    static constexpr ::std::size_t kField_FinishwayID = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_Description = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EE160u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EDE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesQuestRow_TypeDefinitionIndex = 12641u;
#pragma pack(push, 1)
class PlanetFesQuestRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* RewardItemList; // 0x18
    ::RPG::GameCore::PlanetFesQuestType QuestType; // 0x20
    ::System::UInt32 FinishwayID; // 0x24
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID Name; // 0x30
    ::RPG::Client::TextID Description; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesQuestRow) == 0x50, "PlanetFesQuestRow size mismatch");
static_assert(offsetof(PlanetFesQuestRow, IconPath) == 0x10, "PlanetFesQuestRow.IconPath offset mismatch");
static_assert(offsetof(PlanetFesQuestRow, RewardItemList) == 0x18, "PlanetFesQuestRow.RewardItemList offset mismatch");
static_assert(offsetof(PlanetFesQuestRow, QuestType) == 0x20, "PlanetFesQuestRow.QuestType offset mismatch");
static_assert(offsetof(PlanetFesQuestRow, FinishwayID) == 0x24, "PlanetFesQuestRow.FinishwayID offset mismatch");
static_assert(offsetof(PlanetFesQuestRow, ID) == 0x28, "PlanetFesQuestRow.ID offset mismatch");
static_assert(offsetof(PlanetFesQuestRow, Name) == 0x30, "PlanetFesQuestRow.Name offset mismatch");
static_assert(offsetof(PlanetFesQuestRow, Description) == 0x40, "PlanetFesQuestRow.Description offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
