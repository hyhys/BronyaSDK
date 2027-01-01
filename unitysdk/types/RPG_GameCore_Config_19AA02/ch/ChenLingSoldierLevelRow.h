#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHENLINGSOLDIERLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6530B0)
#define RPG_GAMECORE_CHENLINGSOLDIERLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F652E30)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingSoldierLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11405u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnitIDList = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_SoldierID = 0x1Cu;
    static constexpr ::std::size_t kField_EffectID = 0x20u;
    static constexpr ::std::size_t kField_FormationType = 0x24u;
    static constexpr ::std::size_t kField_BattleScoreFix = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6530B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F652E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingSoldierLevelRow_TypeDefinitionIndex = 11405u;
#pragma pack(push, 1)
class ChenLingSoldierLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnitIDList; // 0x10
    ::System::UInt32 Level; // 0x18
    ::System::UInt32 SoldierID; // 0x1C
    ::System::UInt32 EffectID; // 0x20
    ::System::UInt32 FormationType; // 0x24
    ::RPG::GameCore::FixPoint BattleScoreFix; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6530B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSOLDIERLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSOLDIERLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingSoldierLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F652E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingSoldierLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSOLDIERLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingSoldierLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSOLDIERLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingSoldierLevelRow) == 0x30, "ChenLingSoldierLevelRow size mismatch");
static_assert(offsetof(ChenLingSoldierLevelRow, UnitIDList) == 0x10, "ChenLingSoldierLevelRow.UnitIDList offset mismatch");
static_assert(offsetof(ChenLingSoldierLevelRow, Level) == 0x18, "ChenLingSoldierLevelRow.Level offset mismatch");
static_assert(offsetof(ChenLingSoldierLevelRow, SoldierID) == 0x1C, "ChenLingSoldierLevelRow.SoldierID offset mismatch");
static_assert(offsetof(ChenLingSoldierLevelRow, EffectID) == 0x20, "ChenLingSoldierLevelRow.EffectID offset mismatch");
static_assert(offsetof(ChenLingSoldierLevelRow, FormationType) == 0x24, "ChenLingSoldierLevelRow.FormationType offset mismatch");
static_assert(offsetof(ChenLingSoldierLevelRow, BattleScoreFix) == 0x28, "ChenLingSoldierLevelRow.BattleScoreFix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
