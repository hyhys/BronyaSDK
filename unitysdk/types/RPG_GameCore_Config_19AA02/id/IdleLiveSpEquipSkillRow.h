#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVESPEQUIPSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86C4F0)
#define RPG_GAMECORE_IDLELIVESPEQUIPSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86C290)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveSpEquipSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12184u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_AbilityName = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_Rarity = 0x24u;
    static constexpr ::std::size_t kField_SkillDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86C4F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86C290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveSpEquipSkillRow_TypeDefinitionIndex = 12184u;
#pragma pack(push, 1)
class IdleLiveSpEquipSkillRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::System::String* AbilityName; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 Rarity; // 0x24
    ::RPG::Client::TextID SkillDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPEQUIPSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPEQUIPSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpEquipSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveSpEquipSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPEQUIPSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpEquipSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPEQUIPSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveSpEquipSkillRow) == 0x38, "IdleLiveSpEquipSkillRow size mismatch");
static_assert(offsetof(IdleLiveSpEquipSkillRow, ParamList) == 0x10, "IdleLiveSpEquipSkillRow.ParamList offset mismatch");
static_assert(offsetof(IdleLiveSpEquipSkillRow, AbilityName) == 0x18, "IdleLiveSpEquipSkillRow.AbilityName offset mismatch");
static_assert(offsetof(IdleLiveSpEquipSkillRow, ID) == 0x20, "IdleLiveSpEquipSkillRow.ID offset mismatch");
static_assert(offsetof(IdleLiveSpEquipSkillRow, Rarity) == 0x24, "IdleLiveSpEquipSkillRow.Rarity offset mismatch");
static_assert(offsetof(IdleLiveSpEquipSkillRow, SkillDesc) == 0x28, "IdleLiveSpEquipSkillRow.SkillDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
