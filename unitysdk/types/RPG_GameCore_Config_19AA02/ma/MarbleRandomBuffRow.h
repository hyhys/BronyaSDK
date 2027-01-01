#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MultiPlayerGameMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MARBLERANDOMBUFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90A280)
#define RPG_GAMECORE_MARBLERANDOMBUFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F909D50)

namespace RPG::GameCore {
namespace offsets {
struct MarbleRandomBuffRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12302u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_IsRepeat = 0x28u;
    static constexpr ::std::size_t kField_Weight = 0x2Cu;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_GameMode = 0x44u;
    static constexpr ::std::size_t kField_UnlockSubMission = 0x48u;
    static constexpr ::std::size_t kField_EffectType = 0x4Cu;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::size_t kField_SetInactive = 0x60u;
    static constexpr ::std::size_t kField_EffectParam = 0x64u;
    static constexpr ::std::size_t kField_ActivityID = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90A280u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F909D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleRandomBuffRow_TypeDefinitionIndex = 12302u;
#pragma pack(push, 1)
class MarbleRandomBuffRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ConditionList; // 0x10
    ::System::String* IconPath; // 0x18
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x20
    ::System::UInt32 IsRepeat; // 0x28
    ::System::Int32 Weight; // 0x2C
    ::RPG::Client::TextID Desc; // 0x30
    ::System::UInt32 ID; // 0x40
    ::RPG::GameCore::MultiPlayerGameMode GameMode; // 0x44
    ::System::UInt32 UnlockSubMission; // 0x48
    ::System::UInt32 EffectType; // 0x4C
    ::RPG::Client::TextID Name; // 0x50
    ::System::UInt32 SetInactive; // 0x60
    ::System::UInt32 EffectParam; // 0x64
    ::System::UInt32 ActivityID; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLERANDOMBUFFROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLERANDOMBUFFROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRandomBuffRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F909D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleRandomBuffRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLERANDOMBUFFROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRandomBuffRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLERANDOMBUFFROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleRandomBuffRow) == 0x70, "MarbleRandomBuffRow size mismatch");
static_assert(offsetof(MarbleRandomBuffRow, ConditionList) == 0x10, "MarbleRandomBuffRow.ConditionList offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, IconPath) == 0x18, "MarbleRandomBuffRow.IconPath offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, ParamList) == 0x20, "MarbleRandomBuffRow.ParamList offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, IsRepeat) == 0x28, "MarbleRandomBuffRow.IsRepeat offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, Weight) == 0x2C, "MarbleRandomBuffRow.Weight offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, Desc) == 0x30, "MarbleRandomBuffRow.Desc offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, ID) == 0x40, "MarbleRandomBuffRow.ID offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, GameMode) == 0x44, "MarbleRandomBuffRow.GameMode offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, UnlockSubMission) == 0x48, "MarbleRandomBuffRow.UnlockSubMission offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, EffectType) == 0x4C, "MarbleRandomBuffRow.EffectType offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, Name) == 0x50, "MarbleRandomBuffRow.Name offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, SetInactive) == 0x60, "MarbleRandomBuffRow.SetInactive offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, EffectParam) == 0x64, "MarbleRandomBuffRow.EffectParam offset mismatch");
static_assert(offsetof(MarbleRandomBuffRow, ActivityID) == 0x68, "MarbleRandomBuffRow.ActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
