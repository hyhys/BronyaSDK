#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AETHERDIVIDETRAINERLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4976A0)
#define RPG_GAMECORE_AETHERDIVIDETRAINERLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F497420)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideTrainerLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11220u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_RareMonsterNumID = 0x20u;
    static constexpr ::std::size_t kField_QuestID = 0x24u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4976A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F497420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideTrainerLevelRow_TypeDefinitionIndex = 11220u;
#pragma pack(push, 1)
class AetherDivideTrainerLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::UInt32 RareMonsterNumID; // 0x20
    ::System::UInt32 QuestID; // 0x24
    ::RPG::Client::TextID Name; // 0x28
    ::System::UInt32 ID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4976A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDETRAINERLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDETRAINERLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideTrainerLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F497420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideTrainerLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDETRAINERLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideTrainerLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDETRAINERLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideTrainerLevelRow) == 0x40, "AetherDivideTrainerLevelRow size mismatch");
static_assert(offsetof(AetherDivideTrainerLevelRow, QuestList) == 0x10, "AetherDivideTrainerLevelRow.QuestList offset mismatch");
static_assert(offsetof(AetherDivideTrainerLevelRow, IconPath) == 0x18, "AetherDivideTrainerLevelRow.IconPath offset mismatch");
static_assert(offsetof(AetherDivideTrainerLevelRow, RareMonsterNumID) == 0x20, "AetherDivideTrainerLevelRow.RareMonsterNumID offset mismatch");
static_assert(offsetof(AetherDivideTrainerLevelRow, QuestID) == 0x24, "AetherDivideTrainerLevelRow.QuestID offset mismatch");
static_assert(offsetof(AetherDivideTrainerLevelRow, Name) == 0x28, "AetherDivideTrainerLevelRow.Name offset mismatch");
static_assert(offsetof(AetherDivideTrainerLevelRow, ID) == 0x38, "AetherDivideTrainerLevelRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
