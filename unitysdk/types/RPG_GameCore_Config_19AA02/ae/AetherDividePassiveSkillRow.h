#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ae/AetherPassiveSkillType.h"

#define RPG_GAMECORE_AETHERDIVIDEPASSIVESKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F492380)
#define RPG_GAMECORE_AETHERDIVIDEPASSIVESKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F491AE0)

namespace RPG::GameCore {
namespace offsets {
struct AetherDividePassiveSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11218u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SimpleParamList = 0x10u;
    static constexpr ::std::size_t kField_PassiveSkillDescription = 0x18u;
    static constexpr ::std::size_t kField_SimpleExtraEffectIDList = 0x20u;
    static constexpr ::std::size_t kField_AbilityName = 0x28u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x30u;
    static constexpr ::std::size_t kField_ParamList = 0x38u;
    static constexpr ::std::size_t kField_ItemDescription = 0x40u;
    static constexpr ::std::size_t kField_PassiveSkillName = 0x48u;
    static constexpr ::std::size_t kField_ItemID = 0x50u;
    static constexpr ::std::size_t kField_Rarity = 0x54u;
    static constexpr ::std::size_t kField_PassiveSkillType = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F492380u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F491AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDividePassiveSkillRow_TypeDefinitionIndex = 11218u;
#pragma pack(push, 1)
class AetherDividePassiveSkillRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* SimpleParamList; // 0x10
    ::System::String* PassiveSkillDescription; // 0x18
    ::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x20
    ::System::String* AbilityName; // 0x28
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x38
    ::System::String* ItemDescription; // 0x40
    ::System::String* PassiveSkillName; // 0x48
    ::System::UInt32 ItemID; // 0x50
    ::System::UInt32 Rarity; // 0x54
    ::RPG::GameCore::AetherPassiveSkillType PassiveSkillType; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F492380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEPASSIVESKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEPASSIVESKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDividePassiveSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F491AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDividePassiveSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEPASSIVESKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDividePassiveSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEPASSIVESKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDividePassiveSkillRow) == 0x60, "AetherDividePassiveSkillRow size mismatch");
static_assert(offsetof(AetherDividePassiveSkillRow, SimpleParamList) == 0x10, "AetherDividePassiveSkillRow.SimpleParamList offset mismatch");
static_assert(offsetof(AetherDividePassiveSkillRow, PassiveSkillDescription) == 0x18, "AetherDividePassiveSkillRow.PassiveSkillDescription offset mismatch");
static_assert(offsetof(AetherDividePassiveSkillRow, SimpleExtraEffectIDList) == 0x20, "AetherDividePassiveSkillRow.SimpleExtraEffectIDList offset mismatch");
static_assert(offsetof(AetherDividePassiveSkillRow, AbilityName) == 0x28, "AetherDividePassiveSkillRow.AbilityName offset mismatch");
static_assert(offsetof(AetherDividePassiveSkillRow, ExtraEffectIDList) == 0x30, "AetherDividePassiveSkillRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(AetherDividePassiveSkillRow, ParamList) == 0x38, "AetherDividePassiveSkillRow.ParamList offset mismatch");
static_assert(offsetof(AetherDividePassiveSkillRow, ItemDescription) == 0x40, "AetherDividePassiveSkillRow.ItemDescription offset mismatch");
static_assert(offsetof(AetherDividePassiveSkillRow, PassiveSkillName) == 0x48, "AetherDividePassiveSkillRow.PassiveSkillName offset mismatch");
static_assert(offsetof(AetherDividePassiveSkillRow, ItemID) == 0x50, "AetherDividePassiveSkillRow.ItemID offset mismatch");
static_assert(offsetof(AetherDividePassiveSkillRow, Rarity) == 0x54, "AetherDividePassiveSkillRow.Rarity offset mismatch");
static_assert(offsetof(AetherDividePassiveSkillRow, PassiveSkillType) == 0x58, "AetherDividePassiveSkillRow.PassiveSkillType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
