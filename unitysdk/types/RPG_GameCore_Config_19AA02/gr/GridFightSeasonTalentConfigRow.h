#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSEASONTALENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E2E00)
#define RPG_GAMECORE_GRIDFIGHTSEASONTALENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E2900)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSeasonTalentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14048u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_JsonPath = 0x18u;
    static constexpr ::std::size_t kField_EffectParamList = 0x20u;
    static constexpr ::std::size_t kField_PreTalentIDList = 0x28u;
    static constexpr ::std::size_t kField_NextTalentIDList = 0x30u;
    static constexpr ::std::size_t kField_IsOCEffective = 0x38u;
    static constexpr ::std::size_t kField_EffectTag = 0x40u;
    static constexpr ::std::size_t kField_EffectTitle = 0x50u;
    static constexpr ::std::size_t kField_Cost = 0x60u;
    static constexpr ::std::size_t kField_IsImportant = 0x64u;
    static constexpr ::std::size_t kField_EffectDesc = 0x68u;
    static constexpr ::std::size_t kField_ID = 0x78u;
    static constexpr ::std::size_t kField_SeasonID = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E2E00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E2900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonTalentConfigRow_TypeDefinitionIndex = 14048u;
#pragma pack(push, 1)
class GridFightSeasonTalentConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* JsonPath; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x20
    ::Il2CppArray<::System::UInt32>* PreTalentIDList; // 0x28
    ::Il2CppArray<::System::UInt32>* NextTalentIDList; // 0x30
    ::System::UInt32 IsOCEffective; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID EffectTag; // 0x40
    ::RPG::Client::TextID EffectTitle; // 0x50
    ::System::UInt32 Cost; // 0x60
    ::System::UInt32 IsImportant; // 0x64
    ::RPG::Client::TextID EffectDesc; // 0x68
    ::System::UInt32 ID; // 0x78
    ::System::UInt32 SeasonID; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONTALENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONTALENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonTalentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSeasonTalentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONTALENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonTalentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONTALENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonTalentConfigRow) == 0x80, "GridFightSeasonTalentConfigRow size mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, IconPath) == 0x10, "GridFightSeasonTalentConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, JsonPath) == 0x18, "GridFightSeasonTalentConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, EffectParamList) == 0x20, "GridFightSeasonTalentConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, PreTalentIDList) == 0x28, "GridFightSeasonTalentConfigRow.PreTalentIDList offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, NextTalentIDList) == 0x30, "GridFightSeasonTalentConfigRow.NextTalentIDList offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, IsOCEffective) == 0x38, "GridFightSeasonTalentConfigRow.IsOCEffective offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, EffectTag) == 0x40, "GridFightSeasonTalentConfigRow.EffectTag offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, EffectTitle) == 0x50, "GridFightSeasonTalentConfigRow.EffectTitle offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, Cost) == 0x60, "GridFightSeasonTalentConfigRow.Cost offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, IsImportant) == 0x64, "GridFightSeasonTalentConfigRow.IsImportant offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, EffectDesc) == 0x68, "GridFightSeasonTalentConfigRow.EffectDesc offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, ID) == 0x78, "GridFightSeasonTalentConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightSeasonTalentConfigRow, SeasonID) == 0x7C, "GridFightSeasonTalentConfigRow.SeasonID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
