#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeartDialEmoType.h"

#define RPG_GAMECORE_HEARTDIALSCRIPTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F846670)
#define RPG_GAMECORE_HEARTDIALSCRIPTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8462E0)

namespace RPG::GameCore {
namespace offsets {
struct HeartDialScriptRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14243u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TotalEmoInfoList = 0x10u;
    static constexpr ::std::size_t kField_StepList = 0x18u;
    static constexpr ::std::size_t kField_MissingEmoList = 0x20u;
    static constexpr ::std::size_t kField_DefaultEmoType = 0x28u;
    static constexpr ::std::size_t kField_MissingDialogueID = 0x2Cu;
    static constexpr ::std::size_t kField_ScriptID = 0x30u;
    static constexpr ::std::size_t kField_RaidID = 0x34u;
    static constexpr ::std::size_t kField_ControlDialogueID = 0x38u;
    static constexpr ::std::size_t kField_UnLockDialogueID = 0x3Cu;
    static constexpr ::std::size_t kField_FullDialogueID = 0x40u;
    static constexpr ::std::size_t kField_LockDialogueID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F846670u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8462E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeartDialScriptRow_TypeDefinitionIndex = 14243u;
#pragma pack(push, 1)
class HeartDialScriptRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::CPONHFKDDDF*>* TotalEmoInfoList; // 0x10
    ::Il2CppArray<::RPG::GameCore::HeartDialStepType>* StepList; // 0x18
    ::Il2CppArray<::RPG::GameCore::HeartDialEmoType>* MissingEmoList; // 0x20
    ::RPG::GameCore::HeartDialEmoType DefaultEmoType; // 0x28
    ::System::UInt32 MissingDialogueID; // 0x2C
    ::System::UInt32 ScriptID; // 0x30
    ::System::UInt32 RaidID; // 0x34
    ::System::UInt32 ControlDialogueID; // 0x38
    ::System::UInt32 UnLockDialogueID; // 0x3C
    ::System::UInt32 FullDialogueID; // 0x40
    ::System::UInt32 LockDialogueID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F846670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALSCRIPTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALSCRIPTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialScriptRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8462E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeartDialScriptRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALSCRIPTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialScriptRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALSCRIPTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeartDialScriptRow) == 0x48, "HeartDialScriptRow size mismatch");
static_assert(offsetof(HeartDialScriptRow, TotalEmoInfoList) == 0x10, "HeartDialScriptRow.TotalEmoInfoList offset mismatch");
static_assert(offsetof(HeartDialScriptRow, StepList) == 0x18, "HeartDialScriptRow.StepList offset mismatch");
static_assert(offsetof(HeartDialScriptRow, MissingEmoList) == 0x20, "HeartDialScriptRow.MissingEmoList offset mismatch");
static_assert(offsetof(HeartDialScriptRow, DefaultEmoType) == 0x28, "HeartDialScriptRow.DefaultEmoType offset mismatch");
static_assert(offsetof(HeartDialScriptRow, MissingDialogueID) == 0x2C, "HeartDialScriptRow.MissingDialogueID offset mismatch");
static_assert(offsetof(HeartDialScriptRow, ScriptID) == 0x30, "HeartDialScriptRow.ScriptID offset mismatch");
static_assert(offsetof(HeartDialScriptRow, RaidID) == 0x34, "HeartDialScriptRow.RaidID offset mismatch");
static_assert(offsetof(HeartDialScriptRow, ControlDialogueID) == 0x38, "HeartDialScriptRow.ControlDialogueID offset mismatch");
static_assert(offsetof(HeartDialScriptRow, UnLockDialogueID) == 0x3C, "HeartDialScriptRow.UnLockDialogueID offset mismatch");
static_assert(offsetof(HeartDialScriptRow, FullDialogueID) == 0x40, "HeartDialScriptRow.FullDialogueID offset mismatch");
static_assert(offsetof(HeartDialScriptRow, LockDialogueID) == 0x44, "HeartDialScriptRow.LockDialogueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
