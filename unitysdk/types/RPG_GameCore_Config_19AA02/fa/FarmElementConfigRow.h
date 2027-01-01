#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FARMELEMENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7396A0)
#define RPG_GAMECORE_FARMELEMENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F738D50)

namespace RPG::GameCore {
namespace offsets {
struct FarmElementConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13001u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DamageType = 0x10u;
    static constexpr ::std::size_t kField_DropList = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_BuffDesc = 0x28u;
    static constexpr ::std::size_t kField_StaminaCost = 0x38u;
    static constexpr ::std::size_t kField_MappingInfoID = 0x3Cu;
    static constexpr ::std::size_t kField_AutoObtainDamageType = 0x40u;
    static constexpr ::std::size_t kField_WorldLevel = 0x44u;
    static constexpr ::std::size_t kField_MaxChallengeCnt = 0x48u;
    static constexpr ::std::size_t kField_StageID = 0x4Cu;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7396A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F738D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FarmElementConfigRow_TypeDefinitionIndex = 13001u;
#pragma pack(push, 1)
class FarmElementConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* DamageType; // 0x10
    ::Il2CppArray<::System::UInt32>* DropList; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::RPG::Client::TextID BuffDesc; // 0x28
    ::System::UInt32 StaminaCost; // 0x38
    ::System::UInt32 MappingInfoID; // 0x3C
    ::System::Boolean AutoObtainDamageType; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 WorldLevel; // 0x44
    ::System::UInt32 MaxChallengeCnt; // 0x48
    ::System::UInt32 StageID; // 0x4C
    ::System::UInt32 ID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7396A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FARMELEMENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FARMELEMENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FarmElementConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F738D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FarmElementConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FARMELEMENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FarmElementConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FARMELEMENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FarmElementConfigRow) == 0x58, "FarmElementConfigRow size mismatch");
static_assert(offsetof(FarmElementConfigRow, DamageType) == 0x10, "FarmElementConfigRow.DamageType offset mismatch");
static_assert(offsetof(FarmElementConfigRow, DropList) == 0x18, "FarmElementConfigRow.DropList offset mismatch");
static_assert(offsetof(FarmElementConfigRow, ParamList) == 0x20, "FarmElementConfigRow.ParamList offset mismatch");
static_assert(offsetof(FarmElementConfigRow, BuffDesc) == 0x28, "FarmElementConfigRow.BuffDesc offset mismatch");
static_assert(offsetof(FarmElementConfigRow, StaminaCost) == 0x38, "FarmElementConfigRow.StaminaCost offset mismatch");
static_assert(offsetof(FarmElementConfigRow, MappingInfoID) == 0x3C, "FarmElementConfigRow.MappingInfoID offset mismatch");
static_assert(offsetof(FarmElementConfigRow, AutoObtainDamageType) == 0x40, "FarmElementConfigRow.AutoObtainDamageType offset mismatch");
static_assert(offsetof(FarmElementConfigRow, WorldLevel) == 0x44, "FarmElementConfigRow.WorldLevel offset mismatch");
static_assert(offsetof(FarmElementConfigRow, MaxChallengeCnt) == 0x48, "FarmElementConfigRow.MaxChallengeCnt offset mismatch");
static_assert(offsetof(FarmElementConfigRow, StageID) == 0x4C, "FarmElementConfigRow.StageID offset mismatch");
static_assert(offsetof(FarmElementConfigRow, ID) == 0x50, "FarmElementConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
