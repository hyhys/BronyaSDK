#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTCAMPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C25C0)
#define RPG_GAMECORE_GRIDFIGHTCAMPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C21C0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightCampConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14113u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterList = 0x10u;
    static constexpr ::std::size_t kField_ShowPicPath = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_BattleAreaList = 0x28u;
    static constexpr ::std::size_t kField_IfRandomEnabled = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_CampDesc = 0x38u;
    static constexpr ::std::size_t kField_InitialRandomCode = 0x48u;
    static constexpr ::std::size_t kField_BossBattleArea = 0x4Cu;
    static constexpr ::std::size_t kField_CampName = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C25C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C21C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightCampConfigRow_TypeDefinitionIndex = 14113u;
#pragma pack(push, 1)
class GridFightCampConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MonsterList; // 0x10
    ::System::String* ShowPicPath; // 0x18
    ::System::String* IconPath; // 0x20
    ::Il2CppArray<::System::UInt32>* BattleAreaList; // 0x28
    ::System::UInt32 IfRandomEnabled; // 0x30
    ::System::UInt32 ID; // 0x34
    ::RPG::Client::TextID CampDesc; // 0x38
    ::System::UInt32 InitialRandomCode; // 0x48
    ::System::UInt32 BossBattleArea; // 0x4C
    ::RPG::Client::TextID CampName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCAMPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCAMPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCampConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightCampConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCAMPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCampConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCAMPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightCampConfigRow) == 0x60, "GridFightCampConfigRow size mismatch");
static_assert(offsetof(GridFightCampConfigRow, MonsterList) == 0x10, "GridFightCampConfigRow.MonsterList offset mismatch");
static_assert(offsetof(GridFightCampConfigRow, ShowPicPath) == 0x18, "GridFightCampConfigRow.ShowPicPath offset mismatch");
static_assert(offsetof(GridFightCampConfigRow, IconPath) == 0x20, "GridFightCampConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightCampConfigRow, BattleAreaList) == 0x28, "GridFightCampConfigRow.BattleAreaList offset mismatch");
static_assert(offsetof(GridFightCampConfigRow, IfRandomEnabled) == 0x30, "GridFightCampConfigRow.IfRandomEnabled offset mismatch");
static_assert(offsetof(GridFightCampConfigRow, ID) == 0x34, "GridFightCampConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightCampConfigRow, CampDesc) == 0x38, "GridFightCampConfigRow.CampDesc offset mismatch");
static_assert(offsetof(GridFightCampConfigRow, InitialRandomCode) == 0x48, "GridFightCampConfigRow.InitialRandomCode offset mismatch");
static_assert(offsetof(GridFightCampConfigRow, BossBattleArea) == 0x4C, "GridFightCampConfigRow.BossBattleArea offset mismatch");
static_assert(offsetof(GridFightCampConfigRow, CampName) == 0x50, "GridFightCampConfigRow.CampName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
