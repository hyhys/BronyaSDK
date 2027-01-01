#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTROLEBACKRANKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DD560)
#define RPG_GAMECORE_GRIDFIGHTROLEBACKRANKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DD060)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleBackRankConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13970u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Star3ParamList = 0x10u;
    static constexpr ::std::size_t kField_Star4ParamList = 0x18u;
    static constexpr ::std::size_t kField_Star2ParamList = 0x20u;
    static constexpr ::std::size_t kField_CharacterAbilityName = 0x28u;
    static constexpr ::std::size_t kField_GeneralPropertyList = 0x30u;
    static constexpr ::std::size_t kField_Star1ParamList = 0x38u;
    static constexpr ::std::size_t kField_IconPath = 0x40u;
    static constexpr ::std::size_t kField_Trigger = 0x48u;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::size_t kField_RankID = 0x60u;
    static constexpr ::std::size_t kField_Rank = 0x64u;
    static constexpr ::std::size_t kField_Desc = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DD560u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DD060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleBackRankConfigRow_TypeDefinitionIndex = 13970u;
#pragma pack(push, 1)
class GridFightRoleBackRankConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* Star3ParamList; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* Star4ParamList; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* Star2ParamList; // 0x20
    ::System::String* CharacterAbilityName; // 0x28
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* GeneralPropertyList; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* Star1ParamList; // 0x38
    ::System::String* IconPath; // 0x40
    ::RPG::GameCore::StringHash Trigger; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID Name; // 0x50
    ::System::UInt32 RankID; // 0x60
    ::System::UInt32 Rank; // 0x64
    ::RPG::Client::TextID Desc; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEBACKRANKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEBACKRANKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleBackRankConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DD060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleBackRankConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEBACKRANKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleBackRankConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEBACKRANKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleBackRankConfigRow) == 0x78, "GridFightRoleBackRankConfigRow size mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, Star3ParamList) == 0x10, "GridFightRoleBackRankConfigRow.Star3ParamList offset mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, Star4ParamList) == 0x18, "GridFightRoleBackRankConfigRow.Star4ParamList offset mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, Star2ParamList) == 0x20, "GridFightRoleBackRankConfigRow.Star2ParamList offset mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, CharacterAbilityName) == 0x28, "GridFightRoleBackRankConfigRow.CharacterAbilityName offset mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, GeneralPropertyList) == 0x30, "GridFightRoleBackRankConfigRow.GeneralPropertyList offset mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, Star1ParamList) == 0x38, "GridFightRoleBackRankConfigRow.Star1ParamList offset mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, IconPath) == 0x40, "GridFightRoleBackRankConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, Trigger) == 0x48, "GridFightRoleBackRankConfigRow.Trigger offset mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, Name) == 0x50, "GridFightRoleBackRankConfigRow.Name offset mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, RankID) == 0x60, "GridFightRoleBackRankConfigRow.RankID offset mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, Rank) == 0x64, "GridFightRoleBackRankConfigRow.Rank offset mismatch");
static_assert(offsetof(GridFightRoleBackRankConfigRow, Desc) == 0x68, "GridFightRoleBackRankConfigRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
