#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueNousDifficultyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSDIFFICULTYLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FADB7C0)
#define RPG_GAMECORE_ROGUENOUSDIFFICULTYLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FADB060)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousDifficultyLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15454u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_DifficultyType = 0x18u;
    static constexpr ::std::size_t kField_Tag = 0x1Cu;
    static constexpr ::std::size_t kField_DifficultyID = 0x20u;
    static constexpr ::std::size_t kField_Sort = 0x24u;
    static constexpr ::std::size_t kField_DifficultyDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FADB7C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FADB060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousDifficultyLevelRow_TypeDefinitionIndex = 15454u;
#pragma pack(push, 1)
class RogueNousDifficultyLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::RPG::GameCore::RogueNousDifficultyType DifficultyType; // 0x18
    ::System::UInt32 Tag; // 0x1C
    ::System::UInt32 DifficultyID; // 0x20
    ::System::UInt32 Sort; // 0x24
    ::RPG::Client::TextID DifficultyDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FADB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSDIFFICULTYLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSDIFFICULTYLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousDifficultyLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FADB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousDifficultyLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSDIFFICULTYLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousDifficultyLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSDIFFICULTYLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousDifficultyLevelRow) == 0x38, "RogueNousDifficultyLevelRow size mismatch");
static_assert(offsetof(RogueNousDifficultyLevelRow, ParamList) == 0x10, "RogueNousDifficultyLevelRow.ParamList offset mismatch");
static_assert(offsetof(RogueNousDifficultyLevelRow, DifficultyType) == 0x18, "RogueNousDifficultyLevelRow.DifficultyType offset mismatch");
static_assert(offsetof(RogueNousDifficultyLevelRow, Tag) == 0x1C, "RogueNousDifficultyLevelRow.Tag offset mismatch");
static_assert(offsetof(RogueNousDifficultyLevelRow, DifficultyID) == 0x20, "RogueNousDifficultyLevelRow.DifficultyID offset mismatch");
static_assert(offsetof(RogueNousDifficultyLevelRow, Sort) == 0x24, "RogueNousDifficultyLevelRow.Sort offset mismatch");
static_assert(offsetof(RogueNousDifficultyLevelRow, DifficultyDesc) == 0x28, "RogueNousDifficultyLevelRow.DifficultyDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
