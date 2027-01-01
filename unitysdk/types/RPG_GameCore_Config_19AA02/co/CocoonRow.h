#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CocoonType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FarmTypeConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_COCOONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6996A0)
#define RPG_GAMECORE_COCOONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F698C70)

namespace RPG::GameCore {
namespace offsets {
struct CocoonRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12995u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DamageType = 0x10u;
    static constexpr ::std::size_t kField_StageIDList = 0x18u;
    static constexpr ::std::size_t kField_OpenDate = 0x20u;
    static constexpr ::std::size_t kField_ParamList = 0x28u;
    static constexpr ::std::size_t kField_DropList = 0x30u;
    static constexpr ::std::size_t kField_CocoonType = 0x38u;
    static constexpr ::std::size_t kField_AutoObtainDamageType = 0x3Cu;
    static constexpr ::std::size_t kField_MappingInfoID = 0x40u;
    static constexpr ::std::size_t kField_StaminaCost = 0x44u;
    static constexpr ::std::size_t kField_StageID = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x4Cu;
    static constexpr ::std::size_t kField_MaxChallengeCnt = 0x50u;
    static constexpr ::std::size_t kField_FarmType = 0x54u;
    static constexpr ::std::size_t kField_WorldLevel = 0x58u;
    static constexpr ::std::size_t kField_PropID = 0x5Cu;
    static constexpr ::std::size_t kField_BuffDesc = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6996A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F698C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CocoonRow_TypeDefinitionIndex = 12995u;
#pragma pack(push, 1)
class CocoonRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* DamageType; // 0x10
    ::Il2CppArray<::System::UInt32>* StageIDList; // 0x18
    ::Il2CppArray<::System::Int32>* OpenDate; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x28
    ::Il2CppArray<::System::UInt32>* DropList; // 0x30
    ::RPG::GameCore::CocoonType CocoonType; // 0x38
    ::System::Boolean AutoObtainDamageType; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 MappingInfoID; // 0x40
    ::System::UInt32 StaminaCost; // 0x44
    ::System::UInt32 StageID; // 0x48
    ::System::UInt32 ID; // 0x4C
    ::System::UInt32 MaxChallengeCnt; // 0x50
    ::RPG::GameCore::FarmTypeConfig FarmType; // 0x54
    ::System::UInt32 WorldLevel; // 0x58
    ::System::UInt32 PropID; // 0x5C
    ::RPG::Client::TextID BuffDesc; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6996A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COCOONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COCOONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CocoonRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F698C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CocoonRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COCOONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CocoonRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COCOONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CocoonRow) == 0x70, "CocoonRow size mismatch");
static_assert(offsetof(CocoonRow, DamageType) == 0x10, "CocoonRow.DamageType offset mismatch");
static_assert(offsetof(CocoonRow, StageIDList) == 0x18, "CocoonRow.StageIDList offset mismatch");
static_assert(offsetof(CocoonRow, OpenDate) == 0x20, "CocoonRow.OpenDate offset mismatch");
static_assert(offsetof(CocoonRow, ParamList) == 0x28, "CocoonRow.ParamList offset mismatch");
static_assert(offsetof(CocoonRow, DropList) == 0x30, "CocoonRow.DropList offset mismatch");
static_assert(offsetof(CocoonRow, CocoonType) == 0x38, "CocoonRow.CocoonType offset mismatch");
static_assert(offsetof(CocoonRow, AutoObtainDamageType) == 0x3C, "CocoonRow.AutoObtainDamageType offset mismatch");
static_assert(offsetof(CocoonRow, MappingInfoID) == 0x40, "CocoonRow.MappingInfoID offset mismatch");
static_assert(offsetof(CocoonRow, StaminaCost) == 0x44, "CocoonRow.StaminaCost offset mismatch");
static_assert(offsetof(CocoonRow, StageID) == 0x48, "CocoonRow.StageID offset mismatch");
static_assert(offsetof(CocoonRow, ID) == 0x4C, "CocoonRow.ID offset mismatch");
static_assert(offsetof(CocoonRow, MaxChallengeCnt) == 0x50, "CocoonRow.MaxChallengeCnt offset mismatch");
static_assert(offsetof(CocoonRow, FarmType) == 0x54, "CocoonRow.FarmType offset mismatch");
static_assert(offsetof(CocoonRow, WorldLevel) == 0x58, "CocoonRow.WorldLevel offset mismatch");
static_assert(offsetof(CocoonRow, PropID) == 0x5C, "CocoonRow.PropID offset mismatch");
static_assert(offsetof(CocoonRow, BuffDesc) == 0x60, "CocoonRow.BuffDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
