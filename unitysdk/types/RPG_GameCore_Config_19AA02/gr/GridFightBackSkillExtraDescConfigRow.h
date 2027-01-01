#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTBACKSKILLEXTRADESCCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C0AF0)
#define RPG_GAMECORE_GRIDFIGHTBACKSKILLEXTRADESCCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C0790)

namespace RPG::GameCore {
namespace offsets {
struct GridFightBackSkillExtraDescConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14003u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SimpleParamList = 0x10u;
    static constexpr ::std::size_t kField_SimpleExtraEffectIDList = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x28u;
    static constexpr ::std::size_t kField_SkillID = 0x30u;
    static constexpr ::std::size_t kField_ConditionDesc = 0x38u;
    static constexpr ::std::size_t kField_ConditionSimpleDesc = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C0AF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C0790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBackSkillExtraDescConfigRow_TypeDefinitionIndex = 14003u;
#pragma pack(push, 1)
class GridFightBackSkillExtraDescConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* SimpleParamList; // 0x10
    ::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x28
    ::System::UInt32 SkillID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID ConditionDesc; // 0x38
    ::RPG::Client::TextID ConditionSimpleDesc; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBACKSKILLEXTRADESCCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBACKSKILLEXTRADESCCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBackSkillExtraDescConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightBackSkillExtraDescConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBACKSKILLEXTRADESCCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBackSkillExtraDescConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBACKSKILLEXTRADESCCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBackSkillExtraDescConfigRow) == 0x58, "GridFightBackSkillExtraDescConfigRow size mismatch");
static_assert(offsetof(GridFightBackSkillExtraDescConfigRow, SimpleParamList) == 0x10, "GridFightBackSkillExtraDescConfigRow.SimpleParamList offset mismatch");
static_assert(offsetof(GridFightBackSkillExtraDescConfigRow, SimpleExtraEffectIDList) == 0x18, "GridFightBackSkillExtraDescConfigRow.SimpleExtraEffectIDList offset mismatch");
static_assert(offsetof(GridFightBackSkillExtraDescConfigRow, ParamList) == 0x20, "GridFightBackSkillExtraDescConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightBackSkillExtraDescConfigRow, ExtraEffectIDList) == 0x28, "GridFightBackSkillExtraDescConfigRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(GridFightBackSkillExtraDescConfigRow, SkillID) == 0x30, "GridFightBackSkillExtraDescConfigRow.SkillID offset mismatch");
static_assert(offsetof(GridFightBackSkillExtraDescConfigRow, ConditionDesc) == 0x38, "GridFightBackSkillExtraDescConfigRow.ConditionDesc offset mismatch");
static_assert(offsetof(GridFightBackSkillExtraDescConfigRow, ConditionSimpleDesc) == 0x48, "GridFightBackSkillExtraDescConfigRow.ConditionSimpleDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
