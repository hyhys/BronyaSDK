#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueFormulaCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"

#define RPG_GAMECORE_ROGUETOURNFORMULAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF4B20)
#define RPG_GAMECORE_ROGUETOURNFORMULAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF4210)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournFormulaRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15527u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FormulaStoryJson = 0x10u;
    static constexpr ::std::size_t kField_MainBuffNum = 0x18u;
    static constexpr ::std::size_t kField_SubBuffTypeID = 0x1Cu;
    static constexpr ::std::size_t kField_FormulaCategory = 0x20u;
    static constexpr ::std::size_t kField_TournMode = 0x24u;
    static constexpr ::std::size_t kField_SubBuffNum = 0x28u;
    static constexpr ::std::size_t kField_IsInHandbook = 0x2Cu;
    static constexpr ::std::size_t kField_FormulaDisplayID = 0x30u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x34u;
    static constexpr ::std::size_t kField_MainBuffTypeID = 0x38u;
    static constexpr ::std::size_t kField_FormulaID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF4B20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF4210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournFormulaRow_TypeDefinitionIndex = 15527u;
#pragma pack(push, 1)
class RogueTournFormulaRow : public ::Il2CppObject {
public:
    ::System::String* FormulaStoryJson; // 0x10
    ::System::UInt32 MainBuffNum; // 0x18
    ::System::UInt32 SubBuffTypeID; // 0x1C
    ::RPG::GameCore::RogueFormulaCategory FormulaCategory; // 0x20
    ::RPG::GameCore::RogueTournMode TournMode; // 0x24
    ::System::UInt32 SubBuffNum; // 0x28
    ::System::Boolean IsInHandbook; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 FormulaDisplayID; // 0x30
    ::System::UInt32 MazeBuffID; // 0x34
    ::System::UInt32 MainBuffTypeID; // 0x38
    ::System::UInt32 FormulaID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNFORMULAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNFORMULAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournFormulaRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournFormulaRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNFORMULAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournFormulaRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNFORMULAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournFormulaRow) == 0x40, "RogueTournFormulaRow size mismatch");
static_assert(offsetof(RogueTournFormulaRow, FormulaStoryJson) == 0x10, "RogueTournFormulaRow.FormulaStoryJson offset mismatch");
static_assert(offsetof(RogueTournFormulaRow, MainBuffNum) == 0x18, "RogueTournFormulaRow.MainBuffNum offset mismatch");
static_assert(offsetof(RogueTournFormulaRow, SubBuffTypeID) == 0x1C, "RogueTournFormulaRow.SubBuffTypeID offset mismatch");
static_assert(offsetof(RogueTournFormulaRow, FormulaCategory) == 0x20, "RogueTournFormulaRow.FormulaCategory offset mismatch");
static_assert(offsetof(RogueTournFormulaRow, TournMode) == 0x24, "RogueTournFormulaRow.TournMode offset mismatch");
static_assert(offsetof(RogueTournFormulaRow, SubBuffNum) == 0x28, "RogueTournFormulaRow.SubBuffNum offset mismatch");
static_assert(offsetof(RogueTournFormulaRow, IsInHandbook) == 0x2C, "RogueTournFormulaRow.IsInHandbook offset mismatch");
static_assert(offsetof(RogueTournFormulaRow, FormulaDisplayID) == 0x30, "RogueTournFormulaRow.FormulaDisplayID offset mismatch");
static_assert(offsetof(RogueTournFormulaRow, MazeBuffID) == 0x34, "RogueTournFormulaRow.MazeBuffID offset mismatch");
static_assert(offsetof(RogueTournFormulaRow, MainBuffTypeID) == 0x38, "RogueTournFormulaRow.MainBuffTypeID offset mismatch");
static_assert(offsetof(RogueTournFormulaRow, FormulaID) == 0x3C, "RogueTournFormulaRow.FormulaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
