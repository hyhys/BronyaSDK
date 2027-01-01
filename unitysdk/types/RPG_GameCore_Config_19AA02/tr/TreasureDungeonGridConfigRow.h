#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TreasureDungeonGridEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TreasureDungeonGridType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TREASUREDUNGEONGRIDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFD730)
#define RPG_GAMECORE_TREASUREDUNGEONGRIDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCFD220)

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonGridConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12960u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_TutorialTriggerString = 0x18u;
    static constexpr ::std::size_t kField_IconPath2D = 0x20u;
    static constexpr ::std::size_t kField_TypeParam = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_Desc = 0x40u;
    static constexpr ::std::size_t kField_EffectType = 0x50u;
    static constexpr ::std::size_t kField_TutorialTriggerType = 0x54u;
    static constexpr ::std::size_t kField_OpenBuff = 0x58u;
    static constexpr ::std::size_t kField_ReplaceGridID = 0x5Cu;
    static constexpr ::std::size_t kField_GridSubType = 0x60u;
    static constexpr ::std::size_t kField_ParamInt = 0x64u;
    static constexpr ::std::size_t kField_GridID = 0x68u;
    static constexpr ::std::size_t kField_GridType = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFD730u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCFD220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonGridConfigRow_TypeDefinitionIndex = 12960u;
#pragma pack(push, 1)
class TreasureDungeonGridConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* TutorialTriggerString; // 0x18
    ::System::String* IconPath2D; // 0x20
    ::Il2CppArray<::System::UInt32>* TypeParam; // 0x28
    ::RPG::Client::TextID Name; // 0x30
    ::RPG::Client::TextID Desc; // 0x40
    ::RPG::GameCore::TreasureDungeonGridEffectType EffectType; // 0x50
    ::System::UInt32 TutorialTriggerType; // 0x54
    ::System::UInt32 OpenBuff; // 0x58
    ::System::UInt32 ReplaceGridID; // 0x5C
    ::System::UInt32 GridSubType; // 0x60
    ::System::UInt32 ParamInt; // 0x64
    ::System::UInt32 GridID; // 0x68
    ::RPG::GameCore::TreasureDungeonGridType GridType; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONGRIDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONGRIDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonGridConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCFD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TreasureDungeonGridConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONGRIDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonGridConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONGRIDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonGridConfigRow) == 0x70, "TreasureDungeonGridConfigRow size mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, IconPath) == 0x10, "TreasureDungeonGridConfigRow.IconPath offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, TutorialTriggerString) == 0x18, "TreasureDungeonGridConfigRow.TutorialTriggerString offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, IconPath2D) == 0x20, "TreasureDungeonGridConfigRow.IconPath2D offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, TypeParam) == 0x28, "TreasureDungeonGridConfigRow.TypeParam offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, Name) == 0x30, "TreasureDungeonGridConfigRow.Name offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, Desc) == 0x40, "TreasureDungeonGridConfigRow.Desc offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, EffectType) == 0x50, "TreasureDungeonGridConfigRow.EffectType offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, TutorialTriggerType) == 0x54, "TreasureDungeonGridConfigRow.TutorialTriggerType offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, OpenBuff) == 0x58, "TreasureDungeonGridConfigRow.OpenBuff offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, ReplaceGridID) == 0x5C, "TreasureDungeonGridConfigRow.ReplaceGridID offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, GridSubType) == 0x60, "TreasureDungeonGridConfigRow.GridSubType offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, ParamInt) == 0x64, "TreasureDungeonGridConfigRow.ParamInt offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, GridID) == 0x68, "TreasureDungeonGridConfigRow.GridID offset mismatch");
static_assert(offsetof(TreasureDungeonGridConfigRow, GridType) == 0x6C, "TreasureDungeonGridConfigRow.GridType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
