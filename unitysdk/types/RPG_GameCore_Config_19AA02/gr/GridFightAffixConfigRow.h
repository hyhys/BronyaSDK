#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightAffixRule.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTAFFIXCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BF580)
#define RPG_GAMECORE_GRIDFIGHTAFFIXCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7BF1F0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightAffixConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13836u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_JsonPath = 0x18u;
    static constexpr ::std::size_t kField_EffectParamList = 0x20u;
    static constexpr ::std::size_t kField_RuleParamList = 0x28u;
    static constexpr ::std::size_t kField_AffixDesc = 0x30u;
    static constexpr ::std::size_t kField_AffixName = 0x40u;
    static constexpr ::std::size_t kField_AffixRule = 0x50u;
    static constexpr ::std::size_t kField_ID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7BF580u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7BF1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAffixConfigRow_TypeDefinitionIndex = 13836u;
#pragma pack(push, 1)
class GridFightAffixConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* JsonPath; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x20
    ::Il2CppArray<::System::UInt32>* RuleParamList; // 0x28
    ::RPG::Client::TextID AffixDesc; // 0x30
    ::RPG::Client::TextID AffixName; // 0x40
    ::RPG::GameCore::GridFightAffixRule AffixRule; // 0x50
    ::System::UInt32 ID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7BF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAFFIXCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAFFIXCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightAffixConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7BF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightAffixConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAFFIXCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightAffixConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAFFIXCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAffixConfigRow) == 0x58, "GridFightAffixConfigRow size mismatch");
static_assert(offsetof(GridFightAffixConfigRow, IconPath) == 0x10, "GridFightAffixConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightAffixConfigRow, JsonPath) == 0x18, "GridFightAffixConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightAffixConfigRow, EffectParamList) == 0x20, "GridFightAffixConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightAffixConfigRow, RuleParamList) == 0x28, "GridFightAffixConfigRow.RuleParamList offset mismatch");
static_assert(offsetof(GridFightAffixConfigRow, AffixDesc) == 0x30, "GridFightAffixConfigRow.AffixDesc offset mismatch");
static_assert(offsetof(GridFightAffixConfigRow, AffixName) == 0x40, "GridFightAffixConfigRow.AffixName offset mismatch");
static_assert(offsetof(GridFightAffixConfigRow, AffixRule) == 0x50, "GridFightAffixConfigRow.AffixRule offset mismatch");
static_assert(offsetof(GridFightAffixConfigRow, ID) == 0x54, "GridFightAffixConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
