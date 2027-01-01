#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeSpeakerPolicy.h"

#define RPG_GAMECORE_CAKEDIALOGUERULEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F607B40)
#define RPG_GAMECORE_CAKEDIALOGUERULEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F607900)

namespace RPG::GameCore {
namespace offsets {
struct CakeDialogueRuleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13375u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CakeRequirementList = 0x10u;
    static constexpr ::std::size_t kField_TypeList = 0x18u;
    static constexpr ::std::size_t kField_CakeDialogueList = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_SpeakerPolicy = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F607B40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F607900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeDialogueRuleRow_TypeDefinitionIndex = 13375u;
#pragma pack(push, 1)
class CakeDialogueRuleRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::FDPOCBGDLGA*>* CakeRequirementList; // 0x10
    ::Il2CppArray<::RPG::GameCore::CakeValidAreaType>* TypeList; // 0x18
    ::Il2CppArray<::System::UInt32>* CakeDialogueList; // 0x20
    ::System::UInt32 ID; // 0x28
    ::RPG::GameCore::CakeSpeakerPolicy SpeakerPolicy; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F607B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKEDIALOGUERULEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKEDIALOGUERULEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeDialogueRuleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F607900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeDialogueRuleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKEDIALOGUERULEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeDialogueRuleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKEDIALOGUERULEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeDialogueRuleRow) == 0x30, "CakeDialogueRuleRow size mismatch");
static_assert(offsetof(CakeDialogueRuleRow, CakeRequirementList) == 0x10, "CakeDialogueRuleRow.CakeRequirementList offset mismatch");
static_assert(offsetof(CakeDialogueRuleRow, TypeList) == 0x18, "CakeDialogueRuleRow.TypeList offset mismatch");
static_assert(offsetof(CakeDialogueRuleRow, CakeDialogueList) == 0x20, "CakeDialogueRuleRow.CakeDialogueList offset mismatch");
static_assert(offsetof(CakeDialogueRuleRow, ID) == 0x28, "CakeDialogueRuleRow.ID offset mismatch");
static_assert(offsetof(CakeDialogueRuleRow, SpeakerPolicy) == 0x2C, "CakeDialogueRuleRow.SpeakerPolicy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
