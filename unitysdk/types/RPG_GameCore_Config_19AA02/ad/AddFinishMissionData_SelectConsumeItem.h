#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ADDFINISHMISSIONDATA_SELECTCONSUMEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F431F60)
#define RPG_GAMECORE_ADDFINISHMISSIONDATA_SELECTCONSUMEITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F431EC0)
#define RPG_GAMECORE_ADDFINISHMISSIONDATA_SELECTCONSUMEITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F431FE0)

namespace RPG::GameCore {
namespace offsets {
struct AddFinishMissionData_SelectConsumeItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22610u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubmissionID = 0x18u;
    static constexpr ::std::size_t kField_OnlyPerformance = 0x1Cu;
    static constexpr ::std::size_t kField_ItemIDList = 0x20u;
    static constexpr ::std::size_t kField_ItemHiddenIDList = 0x28u;
    static constexpr ::std::size_t kField_ItemInvisibleIDList = 0x30u;
    static constexpr ::std::size_t kField_ItemSelect = 0x38u;
    static constexpr ::std::size_t kField_SlotNum = 0x40u;
    static constexpr ::std::size_t kField_InfoText = 0x48u;
    static constexpr ::std::size_t kField_SimpleTalk = 0x58u;
    static constexpr ::std::size_t kField_MaskErrorItem = 0x60u;
    static constexpr ::std::size_t kField_OnSubmitFail = 0x68u;
    static constexpr ::std::size_t kField_OnSubmitCancel = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F431F60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F431EC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F431FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddFinishMissionData_SelectConsumeItem_TypeDefinitionIndex = 22610u;
#pragma pack(push, 1)
class AddFinishMissionData_SelectConsumeItem : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 SubmissionID; // 0x18
    ::System::Boolean OnlyPerformance; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::Il2CppArray<::System::UInt32>* ItemIDList; // 0x20
    ::Il2CppArray<::System::UInt32>* ItemHiddenIDList; // 0x28
    ::Il2CppArray<::System::UInt32>* ItemInvisibleIDList; // 0x30
    ::Il2CppArray<::RPG::GameCore::SelectMissionItemConfig*>* ItemSelect; // 0x38
    ::System::UInt32 SlotNum; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID InfoText; // 0x48
    ::RPG::GameCore::SimpleTalkInfo* SimpleTalk; // 0x58
    ::System::Boolean MaskErrorItem; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSubmitFail; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSubmitCancel; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F431F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDFINISHMISSIONDATA_SELECTCONSUMEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDFINISHMISSIONDATA_SELECTCONSUMEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_SelectConsumeItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F431EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddFinishMissionData_SelectConsumeItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDFINISHMISSIONDATA_SELECTCONSUMEITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_SelectConsumeItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDFINISHMISSIONDATA_SELECTCONSUMEITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_SelectConsumeItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F431FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddFinishMissionData_SelectConsumeItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDFINISHMISSIONDATA_SELECTCONSUMEITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_SelectConsumeItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDFINISHMISSIONDATA_SELECTCONSUMEITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddFinishMissionData_SelectConsumeItem) == 0x78, "AddFinishMissionData_SelectConsumeItem size mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, SubmissionID) == 0x18, "AddFinishMissionData_SelectConsumeItem.SubmissionID offset mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, OnlyPerformance) == 0x1C, "AddFinishMissionData_SelectConsumeItem.OnlyPerformance offset mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, ItemIDList) == 0x20, "AddFinishMissionData_SelectConsumeItem.ItemIDList offset mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, ItemHiddenIDList) == 0x28, "AddFinishMissionData_SelectConsumeItem.ItemHiddenIDList offset mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, ItemInvisibleIDList) == 0x30, "AddFinishMissionData_SelectConsumeItem.ItemInvisibleIDList offset mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, ItemSelect) == 0x38, "AddFinishMissionData_SelectConsumeItem.ItemSelect offset mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, SlotNum) == 0x40, "AddFinishMissionData_SelectConsumeItem.SlotNum offset mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, InfoText) == 0x48, "AddFinishMissionData_SelectConsumeItem.InfoText offset mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, SimpleTalk) == 0x58, "AddFinishMissionData_SelectConsumeItem.SimpleTalk offset mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, MaskErrorItem) == 0x60, "AddFinishMissionData_SelectConsumeItem.MaskErrorItem offset mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, OnSubmitFail) == 0x68, "AddFinishMissionData_SelectConsumeItem.OnSubmitFail offset mismatch");
static_assert(offsetof(AddFinishMissionData_SelectConsumeItem, OnSubmitCancel) == 0x70, "AddFinishMissionData_SelectConsumeItem.OnSubmitCancel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
