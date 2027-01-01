#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITBEOVERRIDECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8332F0)
#define RPG_GAMECORE_GRIDFIGHTTRAITBEOVERRIDECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F832EE0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitBEOverrideConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14200u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideBEProperty = 0x10u;
    static constexpr ::std::size_t kField_OverrideSkillIDList = 0x18u;
    static constexpr ::std::size_t kField_SpecialIconPath = 0x20u;
    static constexpr ::std::size_t kField_AbilityName = 0x28u;
    static constexpr ::std::size_t kField_TraitID = 0x30u;
    static constexpr ::std::size_t kField_TraitLayer = 0x34u;
    static constexpr ::std::size_t kField_OneWordDescSimple = 0x38u;
    static constexpr ::std::size_t kField_TraitTitleDesc = 0x48u;
    static constexpr ::std::size_t kField_OneWordDesc = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8332F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F832EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitBEOverrideConfigRow_TypeDefinitionIndex = 14200u;
#pragma pack(push, 1)
class GridFightTraitBEOverrideConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* OverrideBEProperty; // 0x10
    ::Il2CppArray<::System::UInt32>* OverrideSkillIDList; // 0x18
    ::System::String* SpecialIconPath; // 0x20
    ::System::String* AbilityName; // 0x28
    ::System::UInt32 TraitID; // 0x30
    ::System::UInt32 TraitLayer; // 0x34
    ::RPG::Client::TextID OneWordDescSimple; // 0x38
    ::RPG::Client::TextID TraitTitleDesc; // 0x48
    ::RPG::Client::TextID OneWordDesc; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8332F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITBEOVERRIDECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITBEOVERRIDECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitBEOverrideConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F832EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitBEOverrideConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITBEOVERRIDECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitBEOverrideConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITBEOVERRIDECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitBEOverrideConfigRow) == 0x68, "GridFightTraitBEOverrideConfigRow size mismatch");
static_assert(offsetof(GridFightTraitBEOverrideConfigRow, OverrideBEProperty) == 0x10, "GridFightTraitBEOverrideConfigRow.OverrideBEProperty offset mismatch");
static_assert(offsetof(GridFightTraitBEOverrideConfigRow, OverrideSkillIDList) == 0x18, "GridFightTraitBEOverrideConfigRow.OverrideSkillIDList offset mismatch");
static_assert(offsetof(GridFightTraitBEOverrideConfigRow, SpecialIconPath) == 0x20, "GridFightTraitBEOverrideConfigRow.SpecialIconPath offset mismatch");
static_assert(offsetof(GridFightTraitBEOverrideConfigRow, AbilityName) == 0x28, "GridFightTraitBEOverrideConfigRow.AbilityName offset mismatch");
static_assert(offsetof(GridFightTraitBEOverrideConfigRow, TraitID) == 0x30, "GridFightTraitBEOverrideConfigRow.TraitID offset mismatch");
static_assert(offsetof(GridFightTraitBEOverrideConfigRow, TraitLayer) == 0x34, "GridFightTraitBEOverrideConfigRow.TraitLayer offset mismatch");
static_assert(offsetof(GridFightTraitBEOverrideConfigRow, OneWordDescSimple) == 0x38, "GridFightTraitBEOverrideConfigRow.OneWordDescSimple offset mismatch");
static_assert(offsetof(GridFightTraitBEOverrideConfigRow, TraitTitleDesc) == 0x48, "GridFightTraitBEOverrideConfigRow.TraitTitleDesc offset mismatch");
static_assert(offsetof(GridFightTraitBEOverrideConfigRow, OneWordDesc) == 0x58, "GridFightTraitBEOverrideConfigRow.OneWordDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
