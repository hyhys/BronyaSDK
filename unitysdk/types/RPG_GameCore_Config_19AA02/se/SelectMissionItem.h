#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SELECTMISSIONITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB45840)
#define RPG_GAMECORE_SELECTMISSIONITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB457A0)
#define RPG_GAMECORE_SELECTMISSIONITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB458C0)

namespace RPG::GameCore {
namespace offsets {
struct SelectMissionItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21429u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubMissionID = 0x18u;
    static constexpr ::std::size_t kField_OnlyPerformance = 0x1Cu;
    static constexpr ::std::size_t kField_ItemIDList = 0x20u;
    static constexpr ::std::size_t kField_ItemHiddenIDList = 0x28u;
    static constexpr ::std::size_t kField_ItemInvisibleIDList = 0x30u;
    static constexpr ::std::size_t kField_ItemSelect = 0x38u;
    static constexpr ::std::size_t kField_SlotNum = 0x40u;
    static constexpr ::std::size_t kField_InfoText = 0x48u;
    static constexpr ::std::size_t kField_SimpleTalk = 0x58u;
    static constexpr ::std::size_t kField_MaskErrorItem = 0x60u;
    static constexpr ::std::size_t kField_OnSubmitSucceed = 0x68u;
    static constexpr ::std::size_t kField_OnSubmitFail = 0x70u;
    static constexpr ::std::size_t kField_OnSubmitCancel = 0x78u;
    static constexpr ::std::size_t kField_SubmittedItemIDs = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB45840u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB457A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB458C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectMissionItem_TypeDefinitionIndex = 21429u;
#pragma pack(push, 1)
class SelectMissionItem : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 SubMissionID; // 0x18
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
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSubmitSucceed; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSubmitFail; // 0x70
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSubmitCancel; // 0x78
    ::Il2CppArray<::System::UInt32>* SubmittedItemIDs; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB45840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SELECTMISSIONITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SELECTMISSIONITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SelectMissionItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB457A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SelectMissionItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SELECTMISSIONITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SelectMissionItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SELECTMISSIONITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SelectMissionItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB458C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SelectMissionItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SELECTMISSIONITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SelectMissionItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SELECTMISSIONITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectMissionItem) == 0x88, "SelectMissionItem size mismatch");
static_assert(offsetof(SelectMissionItem, SubMissionID) == 0x18, "SelectMissionItem.SubMissionID offset mismatch");
static_assert(offsetof(SelectMissionItem, OnlyPerformance) == 0x1C, "SelectMissionItem.OnlyPerformance offset mismatch");
static_assert(offsetof(SelectMissionItem, ItemIDList) == 0x20, "SelectMissionItem.ItemIDList offset mismatch");
static_assert(offsetof(SelectMissionItem, ItemHiddenIDList) == 0x28, "SelectMissionItem.ItemHiddenIDList offset mismatch");
static_assert(offsetof(SelectMissionItem, ItemInvisibleIDList) == 0x30, "SelectMissionItem.ItemInvisibleIDList offset mismatch");
static_assert(offsetof(SelectMissionItem, ItemSelect) == 0x38, "SelectMissionItem.ItemSelect offset mismatch");
static_assert(offsetof(SelectMissionItem, SlotNum) == 0x40, "SelectMissionItem.SlotNum offset mismatch");
static_assert(offsetof(SelectMissionItem, InfoText) == 0x48, "SelectMissionItem.InfoText offset mismatch");
static_assert(offsetof(SelectMissionItem, SimpleTalk) == 0x58, "SelectMissionItem.SimpleTalk offset mismatch");
static_assert(offsetof(SelectMissionItem, MaskErrorItem) == 0x60, "SelectMissionItem.MaskErrorItem offset mismatch");
static_assert(offsetof(SelectMissionItem, OnSubmitSucceed) == 0x68, "SelectMissionItem.OnSubmitSucceed offset mismatch");
static_assert(offsetof(SelectMissionItem, OnSubmitFail) == 0x70, "SelectMissionItem.OnSubmitFail offset mismatch");
static_assert(offsetof(SelectMissionItem, OnSubmitCancel) == 0x78, "SelectMissionItem.OnSubmitCancel offset mismatch");
static_assert(offsetof(SelectMissionItem, SubmittedItemIDs) == 0x80, "SelectMissionItem.SubmittedItemIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
