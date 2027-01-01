#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightActivationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITBASECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8338F0)
#define RPG_GAMECORE_GRIDFIGHTTRAITBASECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F833300)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitBaseConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14157u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CutinPath = 0x10u;
    static constexpr ::std::size_t kField_TraitLayerList = 0x18u;
    static constexpr ::std::size_t kField_LevelGraphPath = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_BaseDescParamList = 0x30u;
    static constexpr ::std::size_t kField_MiniIconPath = 0x38u;
    static constexpr ::std::size_t kField_TraitSearchKey = 0x40u;
    static constexpr ::std::size_t kField_BEIDList = 0x48u;
    static constexpr ::std::size_t kField_TraitEffectList = 0x50u;
    static constexpr ::std::size_t kField_TraitSortPriority = 0x58u;
    static constexpr ::std::size_t kField_ID = 0x5Cu;
    static constexpr ::std::size_t kField_TraitType = 0x60u;
    static constexpr ::std::size_t kField_SeasonID = 0x64u;
    static constexpr ::std::size_t kField_TraitBaseSimpleDesc = 0x68u;
    static constexpr ::std::size_t kField_TraitBaseDesc = 0x78u;
    static constexpr ::std::size_t kField_ActivationType = 0x88u;
    static constexpr ::std::size_t kField_TraitName = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8338F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F833300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitBaseConfigRow_TypeDefinitionIndex = 14157u;
#pragma pack(push, 1)
class GridFightTraitBaseConfigRow : public ::Il2CppObject {
public:
    ::System::String* CutinPath; // 0x10
    ::Il2CppList<::System::UInt32>* TraitLayerList; // 0x18
    ::System::String* LevelGraphPath; // 0x20
    ::System::String* IconPath; // 0x28
    ::Il2CppArray<::RPG::GameCore::FixPoint>* BaseDescParamList; // 0x30
    ::System::String* MiniIconPath; // 0x38
    ::System::String* TraitSearchKey; // 0x40
    ::Il2CppArray<::System::UInt32>* BEIDList; // 0x48
    ::Il2CppArray<::System::UInt32>* TraitEffectList; // 0x50
    ::System::UInt32 TraitSortPriority; // 0x58
    ::System::UInt32 ID; // 0x5C
    ::RPG::GameCore::GridFightTraitType TraitType; // 0x60
    ::System::UInt32 SeasonID; // 0x64
    ::RPG::Client::TextID TraitBaseSimpleDesc; // 0x68
    ::RPG::Client::TextID TraitBaseDesc; // 0x78
    ::RPG::GameCore::GridFightActivationType ActivationType; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::RPG::Client::TextID TraitName; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8338F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITBASECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITBASECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitBaseConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F833300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitBaseConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITBASECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitBaseConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITBASECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitBaseConfigRow) == 0xA0, "GridFightTraitBaseConfigRow size mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, CutinPath) == 0x10, "GridFightTraitBaseConfigRow.CutinPath offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, TraitLayerList) == 0x18, "GridFightTraitBaseConfigRow.TraitLayerList offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, LevelGraphPath) == 0x20, "GridFightTraitBaseConfigRow.LevelGraphPath offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, IconPath) == 0x28, "GridFightTraitBaseConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, BaseDescParamList) == 0x30, "GridFightTraitBaseConfigRow.BaseDescParamList offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, MiniIconPath) == 0x38, "GridFightTraitBaseConfigRow.MiniIconPath offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, TraitSearchKey) == 0x40, "GridFightTraitBaseConfigRow.TraitSearchKey offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, BEIDList) == 0x48, "GridFightTraitBaseConfigRow.BEIDList offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, TraitEffectList) == 0x50, "GridFightTraitBaseConfigRow.TraitEffectList offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, TraitSortPriority) == 0x58, "GridFightTraitBaseConfigRow.TraitSortPriority offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, ID) == 0x5C, "GridFightTraitBaseConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, TraitType) == 0x60, "GridFightTraitBaseConfigRow.TraitType offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, SeasonID) == 0x64, "GridFightTraitBaseConfigRow.SeasonID offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, TraitBaseSimpleDesc) == 0x68, "GridFightTraitBaseConfigRow.TraitBaseSimpleDesc offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, TraitBaseDesc) == 0x78, "GridFightTraitBaseConfigRow.TraitBaseDesc offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, ActivationType) == 0x88, "GridFightTraitBaseConfigRow.ActivationType offset mismatch");
static_assert(offsetof(GridFightTraitBaseConfigRow, TraitName) == 0x90, "GridFightTraitBaseConfigRow.TraitName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
