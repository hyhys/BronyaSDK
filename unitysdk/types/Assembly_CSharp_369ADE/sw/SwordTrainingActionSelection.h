#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FLDFHOHLCFB.h"

#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF608990)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CREATE_OFFSET UNITYSDK_OFFSET(0xF6089F0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CLEARSELECTION_OFFSET UNITYSDK_OFFSET(0xF608290)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETSELECTIONDATA_OFFSET UNITYSDK_OFFSET(0xF608AB0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETSDKREPORTDATA_OFFSET UNITYSDK_OFFSET(0xF608B20)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_ISSELCTIONHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xF608D40)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xF608190)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETNEXTSELECTIONINDEX_OFFSET UNITYSDK_OFFSET(0xF608D90)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETSLOTDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF608ED0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CLEARALLHIGHLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xF608F40)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_SESELECTIONHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xF608F90)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_SETTEMPSELECTIONDATA_OFFSET UNITYSDK_OFFSET(0xF608FE0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_REMOVETEMPSELECTIONDATA_OFFSET UNITYSDK_OFFSET(0xF6091E0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_ADDSELECTIONDATA_OFFSET UNITYSDK_OFFSET(0xF609270)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_RECALMOODVALUE_OFFSET UNITYSDK_OFFSET(0xF609400)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_UNSELECTSELECTIONDATA_OFFSET UNITYSDK_OFFSET(0xF609810)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GET_SELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xF6099C0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_SET_SELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xF6099D0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GET_MAXSELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xF608140)

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingActionSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78632u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MoodValueAfterSelection = 0x10u;
    static constexpr ::std::size_t kField_m_Selections = 0x18u;
    static constexpr ::std::size_t kField_m_SelectionCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HighlightFlag = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF608990u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF6089F0u;
    static constexpr ::std::uintptr_t kRva_ClearSelection = 0xF608290u;
    static constexpr ::std::uintptr_t kRva_GetSelectionData = 0xF608AB0u;
    static constexpr ::std::uintptr_t kRva_GetSDKReportData = 0xF608B20u;
    static constexpr ::std::uintptr_t kRva_IsSelctionHighlight = 0xF608D40u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0xF608190u;
    static constexpr ::std::uintptr_t kRva_GetNextSelectionIndex = 0xF608D90u;
    static constexpr ::std::uintptr_t kRva_GetSlotDisplayData = 0xF608ED0u;
    static constexpr ::std::uintptr_t kRva_ClearAllHighlightState = 0xF608F40u;
    static constexpr ::std::uintptr_t kRva_SeSelectionHighlight = 0xF608F90u;
    static constexpr ::std::uintptr_t kRva_SetTempSelectionData = 0xF608FE0u;
    static constexpr ::std::uintptr_t kRva_RemoveTempSelectionData = 0xF6091E0u;
    static constexpr ::std::uintptr_t kRva_AddSelectionData = 0xF609270u;
    static constexpr ::std::uintptr_t kRva_ReCalMoodValue = 0xF609400u;
    static constexpr ::std::uintptr_t kRva_UnselectSelectionData = 0xF609810u;
    static constexpr ::std::uintptr_t kRva_get_SelectionCount = 0xF6099C0u;
    static constexpr ::std::uintptr_t kRva_set_SelectionCount = 0xF6099D0u;
    static constexpr ::std::uintptr_t kRva_get_MaxSelectionCount = 0xF608140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingActionSelection_TypeDefinitionIndex = 78632u;
#pragma pack(push, 1)
class SwordTrainingActionSelection : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_MoodValueAfterSelection; // 0x10
    ::Il2CppArray<::RPG::Client::SwordTraining::SwordTrainingActionData*>* m_Selections; // 0x18
    ::System::Int32 m_SelectionCount_k_u_BackingField; // 0x20
    ::System::Int32 m_HighlightFlag; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF608990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTraining::SwordTrainingActionSelection* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF6089F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTraining::SwordTrainingActionSelection* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingActionSelection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSelection { static constexpr ::std::uintptr_t rva = 0xF608290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSelection"; using Fn = Fn_ClearSelection; };
    ::System::Void ClearSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CLEARSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CLEARSELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectionData = ::RPG::Client::SwordTraining::SwordTrainingActionData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSelectionData { static constexpr ::std::uintptr_t rva = 0xF608AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectionData"; using Fn = Fn_GetSelectionData; };
    ::RPG::Client::SwordTraining::SwordTrainingActionData* GetSelectionData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETSELECTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingActionData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETSELECTIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSDKReportData = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSDKReportData { static constexpr ::std::uintptr_t rva = 0xF608B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSDKReportData"; using Fn = Fn_GetSDKReportData; };
    ::Il2CppList<::System::String*>* GetSDKReportData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETSDKREPORTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETSDKREPORTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSelctionHighlight = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSelctionHighlight { static constexpr ::std::uintptr_t rva = 0xF608D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelctionHighlight"; using Fn = Fn_IsSelctionHighlight; };
    ::System::Boolean IsSelctionHighlight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_ISSELCTIONHIGHLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_ISSELCTIONHIGHLIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::FLDFHOHLCFB (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xF608190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::FLDFHOHLCFB GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETENUMERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FLDFHOHLCFB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextSelectionIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextSelectionIndex { static constexpr ::std::uintptr_t rva = 0xF608D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextSelectionIndex"; using Fn = Fn_GetNextSelectionIndex; };
    ::System::Int32 GetNextSelectionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETNEXTSELECTIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETNEXTSELECTIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSlotDisplayData = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSlotDisplayData { static constexpr ::std::uintptr_t rva = 0xF608ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotDisplayData"; using Fn = Fn_GetSlotDisplayData; };
    ::System::UInt32 GetSlotDisplayData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETSLOTDISPLAYDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GETSLOTDISPLAYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllHighlightState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllHighlightState { static constexpr ::std::uintptr_t rva = 0xF608F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllHighlightState"; using Fn = Fn_ClearAllHighlightState; };
    ::System::Void ClearAllHighlightState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CLEARALLHIGHLIGHTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_CLEARALLHIGHLIGHTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SeSelectionHighlight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SeSelectionHighlight { static constexpr ::std::uintptr_t rva = 0xF608F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SeSelectionHighlight"; using Fn = Fn_SeSelectionHighlight; };
    ::System::Void SeSelectionHighlight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_SESELECTIONHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_SESELECTIONHIGHLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTempSelectionData = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SwordTraining::SwordTrainingActionData*, const ::MethodInfo*);
    struct Hook_SetTempSelectionData { static constexpr ::std::uintptr_t rva = 0xF608FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTempSelectionData"; using Fn = Fn_SetTempSelectionData; };
    ::System::Void SetTempSelectionData(::System::UInt32 a1, ::RPG::Client::SwordTraining::SwordTrainingActionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_SETTEMPSELECTIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SwordTraining::SwordTrainingActionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_SETTEMPSELECTIONDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveTempSelectionData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveTempSelectionData { static constexpr ::std::uintptr_t rva = 0xF6091E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTempSelectionData"; using Fn = Fn_RemoveTempSelectionData; };
    ::System::Void RemoveTempSelectionData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_REMOVETEMPSELECTIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_REMOVETEMPSELECTIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSelectionData = ::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingActionData*, const ::MethodInfo*);
    struct Hook_AddSelectionData { static constexpr ::std::uintptr_t rva = 0xF609270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSelectionData"; using Fn = Fn_AddSelectionData; };
    ::System::Void AddSelectionData(::RPG::Client::SwordTraining::SwordTrainingActionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_ADDSELECTIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingActionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_ADDSELECTIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReCalMoodValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReCalMoodValue { static constexpr ::std::uintptr_t rva = 0xF609400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReCalMoodValue"; using Fn = Fn_ReCalMoodValue; };
    ::System::Void ReCalMoodValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_RECALMOODVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_RECALMOODVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnselectSelectionData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnselectSelectionData { static constexpr ::std::uintptr_t rva = 0xF609810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnselectSelectionData"; using Fn = Fn_UnselectSelectionData; };
    ::System::Void UnselectSelectionData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_UNSELECTSELECTIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_UNSELECTSELECTIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectionCount { static constexpr ::std::uintptr_t rva = 0xF6099C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectionCount"; using Fn = Fn_get_SelectionCount; };
    ::System::Int32 get_SelectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GET_SELECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GET_SELECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectionCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SelectionCount { static constexpr ::std::uintptr_t rva = 0xF6099D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectionCount"; using Fn = Fn_set_SelectionCount; };
    ::System::Void set_SelectionCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_SET_SELECTIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_SET_SELECTIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSelectionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSelectionCount { static constexpr ::std::uintptr_t rva = 0xF608140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSelectionCount"; using Fn = Fn_get_MaxSelectionCount; };
    ::System::Int32 get_MaxSelectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GET_MAXSELECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONSELECTION_GET_MAXSELECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingActionSelection) == 0x28, "SwordTrainingActionSelection size mismatch");
static_assert(offsetof(SwordTrainingActionSelection, m_MoodValueAfterSelection) == 0x10, "SwordTrainingActionSelection.m_MoodValueAfterSelection offset mismatch");
static_assert(offsetof(SwordTrainingActionSelection, m_Selections) == 0x18, "SwordTrainingActionSelection.m_Selections offset mismatch");
static_assert(offsetof(SwordTrainingActionSelection, m_SelectionCount_k_u_BackingField) == 0x20, "SwordTrainingActionSelection.m_SelectionCount_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingActionSelection, m_HighlightFlag) == 0x24, "SwordTrainingActionSelection.m_HighlightFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SwordTraining
