#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EQUIPMENTSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7221A0)
#define RPG_GAMECORE_EQUIPMENTSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7219D0)

namespace RPG::GameCore {
namespace offsets {
struct EquipmentSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13680u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_AbilityProperty = 0x18u;
    static constexpr ::std::size_t kField_AbilityName = 0x20u;
    static constexpr ::std::size_t kField_SkillDesc = 0x28u;
    static constexpr ::std::size_t kField_Level = 0x38u;
    static constexpr ::std::size_t kField_SkillID = 0x3Cu;
    static constexpr ::std::size_t kField_SkillName = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7221A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7219D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentSkillRow_TypeDefinitionIndex = 13680u;
#pragma pack(push, 1)
class EquipmentSkillRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* AbilityProperty; // 0x18
    ::System::String* AbilityName; // 0x20
    ::RPG::Client::TextID SkillDesc; // 0x28
    ::System::UInt32 Level; // 0x38
    ::System::UInt32 SkillID; // 0x3C
    ::RPG::Client::TextID SkillName; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7221A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7219D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EquipmentSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentSkillRow) == 0x50, "EquipmentSkillRow size mismatch");
static_assert(offsetof(EquipmentSkillRow, ParamList) == 0x10, "EquipmentSkillRow.ParamList offset mismatch");
static_assert(offsetof(EquipmentSkillRow, AbilityProperty) == 0x18, "EquipmentSkillRow.AbilityProperty offset mismatch");
static_assert(offsetof(EquipmentSkillRow, AbilityName) == 0x20, "EquipmentSkillRow.AbilityName offset mismatch");
static_assert(offsetof(EquipmentSkillRow, SkillDesc) == 0x28, "EquipmentSkillRow.SkillDesc offset mismatch");
static_assert(offsetof(EquipmentSkillRow, Level) == 0x38, "EquipmentSkillRow.Level offset mismatch");
static_assert(offsetof(EquipmentSkillRow, SkillID) == 0x3C, "EquipmentSkillRow.SkillID offset mismatch");
static_assert(offsetof(EquipmentSkillRow, SkillName) == 0x40, "EquipmentSkillRow.SkillName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
