#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ADDFINISHMISSIONDATA_CONSUMEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4313C0)
#define RPG_GAMECORE_ADDFINISHMISSIONDATA_CONSUMEITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F431390)
#define RPG_GAMECORE_ADDFINISHMISSIONDATA_CONSUMEITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4313D0)

namespace RPG::GameCore {
namespace offsets {
struct AddFinishMissionData_ConsumeItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22609u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubmissionID = 0x18u;
    static constexpr ::std::size_t kField_IsUseLocalItemList = 0x1Cu;
    static constexpr ::std::size_t kField_LocalItemList = 0x20u;
    static constexpr ::std::size_t kField_OnlyPerformance = 0x28u;
    static constexpr ::std::size_t kField_UseNewItemDialog = 0x29u;
    static constexpr ::std::size_t kField_IsShowConsumeFinishTips = 0x2Au;
    static constexpr ::std::size_t kField_IsAutoConsume = 0x2Bu;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::size_t kField_SimpleTalk = 0x40u;
    static constexpr ::std::size_t kField_OnSubmitConfirm = 0x48u;
    static constexpr ::std::size_t kField_OnSubmitCancel = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4313C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F431390u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4313D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddFinishMissionData_ConsumeItem_TypeDefinitionIndex = 22609u;
#pragma pack(push, 1)
class AddFinishMissionData_ConsumeItem : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 SubmissionID; // 0x18
    ::System::Boolean IsUseLocalItemList; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::Il2CppArray<::RPG::GameCore::MissionItemConfig*>* LocalItemList; // 0x20
    ::System::Boolean OnlyPerformance; // 0x28
    ::System::Boolean UseNewItemDialog; // 0x29
    ::System::Boolean IsShowConsumeFinishTips; // 0x2A
    ::System::Boolean IsAutoConsume; // 0x2B
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID Desc; // 0x30
    ::RPG::GameCore::SimpleTalkInfo* SimpleTalk; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSubmitConfirm; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSubmitCancel; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4313C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDFINISHMISSIONDATA_CONSUMEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDFINISHMISSIONDATA_CONSUMEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_ConsumeItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F431390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddFinishMissionData_ConsumeItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDFINISHMISSIONDATA_CONSUMEITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_ConsumeItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDFINISHMISSIONDATA_CONSUMEITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_ConsumeItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4313D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddFinishMissionData_ConsumeItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDFINISHMISSIONDATA_CONSUMEITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_ConsumeItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDFINISHMISSIONDATA_CONSUMEITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddFinishMissionData_ConsumeItem) == 0x58, "AddFinishMissionData_ConsumeItem size mismatch");
static_assert(offsetof(AddFinishMissionData_ConsumeItem, SubmissionID) == 0x18, "AddFinishMissionData_ConsumeItem.SubmissionID offset mismatch");
static_assert(offsetof(AddFinishMissionData_ConsumeItem, IsUseLocalItemList) == 0x1C, "AddFinishMissionData_ConsumeItem.IsUseLocalItemList offset mismatch");
static_assert(offsetof(AddFinishMissionData_ConsumeItem, LocalItemList) == 0x20, "AddFinishMissionData_ConsumeItem.LocalItemList offset mismatch");
static_assert(offsetof(AddFinishMissionData_ConsumeItem, OnlyPerformance) == 0x28, "AddFinishMissionData_ConsumeItem.OnlyPerformance offset mismatch");
static_assert(offsetof(AddFinishMissionData_ConsumeItem, UseNewItemDialog) == 0x29, "AddFinishMissionData_ConsumeItem.UseNewItemDialog offset mismatch");
static_assert(offsetof(AddFinishMissionData_ConsumeItem, IsShowConsumeFinishTips) == 0x2A, "AddFinishMissionData_ConsumeItem.IsShowConsumeFinishTips offset mismatch");
static_assert(offsetof(AddFinishMissionData_ConsumeItem, IsAutoConsume) == 0x2B, "AddFinishMissionData_ConsumeItem.IsAutoConsume offset mismatch");
static_assert(offsetof(AddFinishMissionData_ConsumeItem, Desc) == 0x30, "AddFinishMissionData_ConsumeItem.Desc offset mismatch");
static_assert(offsetof(AddFinishMissionData_ConsumeItem, SimpleTalk) == 0x40, "AddFinishMissionData_ConsumeItem.SimpleTalk offset mismatch");
static_assert(offsetof(AddFinishMissionData_ConsumeItem, OnSubmitConfirm) == 0x48, "AddFinishMissionData_ConsumeItem.OnSubmitConfirm offset mismatch");
static_assert(offsetof(AddFinishMissionData_ConsumeItem, OnSubmitCancel) == 0x50, "AddFinishMissionData_ConsumeItem.OnSubmitCancel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
