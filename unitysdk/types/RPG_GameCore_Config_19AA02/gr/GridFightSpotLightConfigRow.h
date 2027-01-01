#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSPOTLIGHTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F82F8F0)
#define RPG_GAMECORE_GRIDFIGHTSPOTLIGHTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F82F3F0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSpotLightConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14083u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SuitableAvatarList = 0x10u;
    static constexpr ::std::size_t kField_JsonPath = 0x18u;
    static constexpr ::std::size_t kField_Tag = 0x20u;
    static constexpr ::std::size_t kField_EffectParamList = 0x28u;
    static constexpr ::std::size_t kField_Icon = 0x30u;
    static constexpr ::std::size_t kField_EnemyDiffLvAdd = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::size_t kField_Desc = 0x50u;
    static constexpr ::std::size_t kField_TraitID = 0x60u;
    static constexpr ::std::size_t kField_IsCarry = 0x64u;
    static constexpr ::std::size_t kField_IsOCEffective = 0x65u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F82F8F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F82F3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightConfigRow_TypeDefinitionIndex = 14083u;
#pragma pack(push, 1)
class GridFightSpotLightConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SuitableAvatarList; // 0x10
    ::System::String* JsonPath; // 0x18
    ::Il2CppArray<::System::UInt32>* Tag; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x28
    ::System::String* Icon; // 0x30
    ::System::Int32 EnemyDiffLvAdd; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::RPG::Client::TextID Name; // 0x40
    ::RPG::Client::TextID Desc; // 0x50
    ::System::UInt32 TraitID; // 0x60
    ::System::Boolean IsCarry; // 0x64
    ::System::Boolean IsOCEffective; // 0x65
    ::std::uint8_t _tail_pad_0x66[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F82F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSPOTLIGHTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSPOTLIGHTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSpotLightConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F82F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSpotLightConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSPOTLIGHTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSpotLightConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSPOTLIGHTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightConfigRow) == 0x68, "GridFightSpotLightConfigRow size mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, SuitableAvatarList) == 0x10, "GridFightSpotLightConfigRow.SuitableAvatarList offset mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, JsonPath) == 0x18, "GridFightSpotLightConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, Tag) == 0x20, "GridFightSpotLightConfigRow.Tag offset mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, EffectParamList) == 0x28, "GridFightSpotLightConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, Icon) == 0x30, "GridFightSpotLightConfigRow.Icon offset mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, EnemyDiffLvAdd) == 0x38, "GridFightSpotLightConfigRow.EnemyDiffLvAdd offset mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, ID) == 0x3C, "GridFightSpotLightConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, Name) == 0x40, "GridFightSpotLightConfigRow.Name offset mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, Desc) == 0x50, "GridFightSpotLightConfigRow.Desc offset mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, TraitID) == 0x60, "GridFightSpotLightConfigRow.TraitID offset mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, IsCarry) == 0x64, "GridFightSpotLightConfigRow.IsCarry offset mismatch");
static_assert(offsetof(GridFightSpotLightConfigRow, IsOCEffective) == 0x65, "GridFightSpotLightConfigRow.IsOCEffective offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
