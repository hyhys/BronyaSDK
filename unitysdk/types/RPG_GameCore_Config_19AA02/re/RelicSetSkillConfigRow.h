#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RELICSETSKILLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA72500)
#define RPG_GAMECORE_RELICSETSKILLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA71E10)

namespace RPG::GameCore {
namespace offsets {
struct RelicSetSkillConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15162u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityParamList = 0x10u;
    static constexpr ::std::size_t kField_PropertyList = 0x18u;
    static constexpr ::std::size_t kField_AbilityName = 0x20u;
    static constexpr ::std::size_t kField_SkillDesc = 0x28u;
    static constexpr ::std::size_t kField_SetID = 0x30u;
    static constexpr ::std::size_t kField_RequireNum = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA72500u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA71E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSetSkillConfigRow_TypeDefinitionIndex = 15162u;
#pragma pack(push, 1)
class RelicSetSkillConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* AbilityParamList; // 0x10
    ::Il2CppArray<::NOCGHCNMOKB*>* PropertyList; // 0x18
    ::System::String* AbilityName; // 0x20
    ::System::String* SkillDesc; // 0x28
    ::System::UInt32 SetID; // 0x30
    ::System::UInt32 RequireNum; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA72500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICSETSKILLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICSETSKILLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicSetSkillConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA71E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicSetSkillConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICSETSKILLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicSetSkillConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICSETSKILLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSetSkillConfigRow) == 0x38, "RelicSetSkillConfigRow size mismatch");
static_assert(offsetof(RelicSetSkillConfigRow, AbilityParamList) == 0x10, "RelicSetSkillConfigRow.AbilityParamList offset mismatch");
static_assert(offsetof(RelicSetSkillConfigRow, PropertyList) == 0x18, "RelicSetSkillConfigRow.PropertyList offset mismatch");
static_assert(offsetof(RelicSetSkillConfigRow, AbilityName) == 0x20, "RelicSetSkillConfigRow.AbilityName offset mismatch");
static_assert(offsetof(RelicSetSkillConfigRow, SkillDesc) == 0x28, "RelicSetSkillConfigRow.SkillDesc offset mismatch");
static_assert(offsetof(RelicSetSkillConfigRow, SetID) == 0x30, "RelicSetSkillConfigRow.SetID offset mismatch");
static_assert(offsetof(RelicSetSkillConfigRow, RequireNum) == 0x34, "RelicSetSkillConfigRow.RequireNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
