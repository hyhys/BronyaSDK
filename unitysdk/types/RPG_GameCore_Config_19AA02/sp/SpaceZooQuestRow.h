#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpaceZooQuestType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SPACEZOOQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC518B0)
#define RPG_GAMECORE_SPACEZOOQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC51200)

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12813u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_QuestTabName = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC518B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC51200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooQuestRow_TypeDefinitionIndex = 12813u;
#pragma pack(push, 1)
class SpaceZooQuestRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::RPG::Client::TextID QuestTabName; // 0x18
    ::System::UInt32 ID; // 0x28
    ::RPG::GameCore::SpaceZooQuestType Type; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC518B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC51200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpaceZooQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooQuestRow) == 0x30, "SpaceZooQuestRow size mismatch");
static_assert(offsetof(SpaceZooQuestRow, QuestList) == 0x10, "SpaceZooQuestRow.QuestList offset mismatch");
static_assert(offsetof(SpaceZooQuestRow, QuestTabName) == 0x18, "SpaceZooQuestRow.QuestTabName offset mismatch");
static_assert(offsetof(SpaceZooQuestRow, ID) == 0x28, "SpaceZooQuestRow.ID offset mismatch");
static_assert(offsetof(SpaceZooQuestRow, Type) == 0x2C, "SpaceZooQuestRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
