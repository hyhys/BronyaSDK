#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicAreaGroupID.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicStyleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMAGICAREAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC4170)
#define RPG_GAMECORE_ROGUEMAGICAREAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC3800)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicAreaRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15374u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorldLevel2DisplayMonster = 0x10u;
    static constexpr ::std::size_t kField_DifficultyIDList = 0x18u;
    static constexpr ::std::size_t kField_CustomStageDisplayParams = 0x20u;
    static constexpr ::std::size_t kField_CustomStageDisplayIcon = 0x28u;
    static constexpr ::std::size_t kField_LayerIDList = 0x30u;
    static constexpr ::std::size_t kField_AreaNameID = 0x38u;
    static constexpr ::std::size_t kField_AreaIndex = 0x48u;
    static constexpr ::std::size_t kField_AreaID = 0x4Cu;
    static constexpr ::std::size_t kField_AreaGroupID = 0x50u;
    static constexpr ::std::size_t kField_FirstReward = 0x54u;
    static constexpr ::std::size_t kField_ExtraLayerID = 0x58u;
    static constexpr ::std::size_t kField_DefaultStyle = 0x5Cu;
    static constexpr ::std::size_t kField_IsHard = 0x60u;
    static constexpr ::std::size_t kField_UnlockID = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC4170u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC3800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicAreaRow_TypeDefinitionIndex = 15374u;
#pragma pack(push, 1)
class RogueMagicAreaRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::OINLMMCBCFN*>* WorldLevel2DisplayMonster; // 0x10
    ::Il2CppArray<::System::UInt32>* DifficultyIDList; // 0x18
    ::Il2CppArray<::AJCJJOCGIEL*>* CustomStageDisplayParams; // 0x20
    ::System::String* CustomStageDisplayIcon; // 0x28
    ::Il2CppArray<::System::UInt32>* LayerIDList; // 0x30
    ::RPG::Client::TextID AreaNameID; // 0x38
    ::System::UInt32 AreaIndex; // 0x48
    ::System::UInt32 AreaID; // 0x4C
    ::RPG::GameCore::RogueMagicAreaGroupID AreaGroupID; // 0x50
    ::System::UInt32 FirstReward; // 0x54
    ::System::UInt32 ExtraLayerID; // 0x58
    ::RPG::GameCore::RogueMagicStyleType DefaultStyle; // 0x5C
    ::System::Boolean IsHard; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 UnlockID; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICAREAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICAREAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicAreaRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicAreaRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICAREAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicAreaRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICAREAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicAreaRow) == 0x68, "RogueMagicAreaRow size mismatch");
static_assert(offsetof(RogueMagicAreaRow, WorldLevel2DisplayMonster) == 0x10, "RogueMagicAreaRow.WorldLevel2DisplayMonster offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, DifficultyIDList) == 0x18, "RogueMagicAreaRow.DifficultyIDList offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, CustomStageDisplayParams) == 0x20, "RogueMagicAreaRow.CustomStageDisplayParams offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, CustomStageDisplayIcon) == 0x28, "RogueMagicAreaRow.CustomStageDisplayIcon offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, LayerIDList) == 0x30, "RogueMagicAreaRow.LayerIDList offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, AreaNameID) == 0x38, "RogueMagicAreaRow.AreaNameID offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, AreaIndex) == 0x48, "RogueMagicAreaRow.AreaIndex offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, AreaID) == 0x4C, "RogueMagicAreaRow.AreaID offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, AreaGroupID) == 0x50, "RogueMagicAreaRow.AreaGroupID offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, FirstReward) == 0x54, "RogueMagicAreaRow.FirstReward offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, ExtraLayerID) == 0x58, "RogueMagicAreaRow.ExtraLayerID offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, DefaultStyle) == 0x5C, "RogueMagicAreaRow.DefaultStyle offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, IsHard) == 0x60, "RogueMagicAreaRow.IsHard offset mismatch");
static_assert(offsetof(RogueMagicAreaRow, UnlockID) == 0x64, "RogueMagicAreaRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
