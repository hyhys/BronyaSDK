#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CEC80)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ASCENDINGANALYZE_OFFSET UNITYSDK_OFFSET(0xB9CE7B0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ANALYZER_OFFSET UNITYSDK_OFFSET(0xB9CE7C0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_TOTALMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xB9CD8C0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ITEMDURATIONS_OFFSET UNITYSDK_OFFSET(0xB9CE7D0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_CURRENTITEM_OFFSET UNITYSDK_OFFSET(0xB9CD600)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xB9CD830)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ADD_FULLED_OFFSET UNITYSDK_OFFSET(0xB9CEBC0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_REMOVE_FULLED_OFFSET UNITYSDK_OFFSET(0xB9CEC20)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ITEM_OFFSET UNITYSDK_OFFSET(0xB9CD5B0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_RESETDATA_OFFSET UNITYSDK_OFFSET(0xB9CEC90)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ADDITEM_OFFSET UNITYSDK_OFFSET(0xB9CED80)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_BEGIN_OFFSET UNITYSDK_OFFSET(0xB9CF000)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_END_OFFSET UNITYSDK_OFFSET(0xB9CD460)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CALCULATEAVERAGEVALUE_OFFSET UNITYSDK_OFFSET(0xB9CF1B0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_SORTITEMS_OFFSET UNITYSDK_OFFSET(0xB9CF450)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CLEARDATAS_OFFSET UNITYSDK_OFFSET(0xB9CEEE0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ANALYZE_OFFSET UNITYSDK_OFFSET(0xB9CEE90)

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct ReporterDataSequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48520u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_items = 0x10u;
    static constexpr ::std::size_t kField_onFulled = 0x18u;
    static constexpr ::std::size_t kField_analyzer = 0x20u;
    static constexpr ::std::size_t kField_maxItemsCount = 0x28u;
    static constexpr ::std::size_t kField_ascendingAnalyze = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CEC80u;
    static constexpr ::std::uintptr_t kRva_get_AscendingAnalyze = 0xB9CE7B0u;
    static constexpr ::std::uintptr_t kRva_get_Analyzer = 0xB9CE7C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalMilliseconds = 0xB9CD8C0u;
    static constexpr ::std::uintptr_t kRva_get_ItemDurations = 0xB9CE7D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentItem = 0xB9CD600u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xB9CD830u;
    static constexpr ::std::uintptr_t kRva_add_Fulled = 0xB9CEBC0u;
    static constexpr ::std::uintptr_t kRva_remove_Fulled = 0xB9CEC20u;
    static constexpr ::std::uintptr_t kRva_Item = 0xB9CD5B0u;
    static constexpr ::std::uintptr_t kRva_ResetData = 0xB9CEC90u;
    static constexpr ::std::uintptr_t kRva_AddItem = 0xB9CED80u;
    static constexpr ::std::uintptr_t kRva_Begin = 0xB9CF000u;
    static constexpr ::std::uintptr_t kRva_End = 0xB9CD460u;
    static constexpr ::std::uintptr_t kRva_CalculateAverageValue = 0xB9CF1B0u;
    static constexpr ::std::uintptr_t kRva_SortItems = 0xB9CF450u;
    static constexpr ::std::uintptr_t kRva_ClearDatas = 0xB9CEEE0u;
    static constexpr ::std::uintptr_t kRva_Analyze = 0xB9CEE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReporterDataSequence_TypeDefinitionIndex = 48520u;
#pragma pack(push, 1)
class ReporterDataSequence : public ::Il2CppObject {
public:
    ::Il2CppList<::MiHoYo::SDK::ReporterUtil::ReporterDataItem*>* items; // 0x10
    ::MiHoYo::SDK::ReporterUtil::FulledHandler* onFulled; // 0x18
    ::Il2CppObject* analyzer; // 0x20
    ::System::Int32 maxItemsCount; // 0x28
    ::System::Boolean ascendingAnalyze; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AscendingAnalyze = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AscendingAnalyze { static constexpr ::std::uintptr_t rva = 0xB9CE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AscendingAnalyze"; using Fn = Fn_get_AscendingAnalyze; };
    ::System::Boolean get_AscendingAnalyze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ASCENDINGANALYZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ASCENDINGANALYZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Analyzer = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Analyzer { static constexpr ::std::uintptr_t rva = 0xB9CE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Analyzer"; using Fn = Fn_get_Analyzer; };
    ::Il2CppObject* get_Analyzer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ANALYZER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ANALYZER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalMilliseconds = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalMilliseconds { static constexpr ::std::uintptr_t rva = 0xB9CD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalMilliseconds"; using Fn = Fn_get_TotalMilliseconds; };
    ::System::Int64 get_TotalMilliseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_TOTALMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_TOTALMILLISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemDurations = ::Il2CppArray<::System::Int64>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemDurations { static constexpr ::std::uintptr_t rva = 0xB9CE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemDurations"; using Fn = Fn_get_ItemDurations; };
    ::Il2CppArray<::System::Int64>* get_ItemDurations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ITEMDURATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int64>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_ITEMDURATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentItem = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentItem { static constexpr ::std::uintptr_t rva = 0xB9CD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentItem"; using Fn = Fn_get_CurrentItem; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* get_CurrentItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_CURRENTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_CURRENTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xB9CD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_Fulled = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::FulledHandler*, const ::MethodInfo*);
    struct Hook_add_Fulled { static constexpr ::std::uintptr_t rva = 0xB9CEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Fulled"; using Fn = Fn_add_Fulled; };
    ::System::Void add_Fulled(::MiHoYo::SDK::ReporterUtil::FulledHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ADD_FULLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::FulledHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ADD_FULLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Fulled = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::FulledHandler*, const ::MethodInfo*);
    struct Hook_remove_Fulled { static constexpr ::std::uintptr_t rva = 0xB9CEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Fulled"; using Fn = Fn_remove_Fulled; };
    ::System::Void remove_Fulled(::MiHoYo::SDK::ReporterUtil::FulledHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_REMOVE_FULLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::FulledHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_REMOVE_FULLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Item = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Item { static constexpr ::std::uintptr_t rva = 0xB9CD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Item"; using Fn = Fn_Item; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetData { static constexpr ::std::uintptr_t rva = 0xB9CEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetData"; using Fn = Fn_ResetData; };
    ::System::Void ResetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_RESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_RESETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddItem = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, const ::MethodInfo*);
    struct Hook_AddItem { static constexpr ::std::uintptr_t rva = 0xB9CED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddItem"; using Fn = Fn_AddItem; };
    ::System::Void AddItem(::MiHoYo::SDK::ReporterUtil::ReporterDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Begin = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0xB9CF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* Begin(::System::Boolean a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_BEGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_BEGIN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_End = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0xB9CD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* End(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_END_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_END_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateAverageValue = ::System::Int32 (*)(::Il2CppArray<::MiHoYo::SDK::ReporterUtil::ReporterDataItem*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CalculateAverageValue { static constexpr ::std::uintptr_t rva = 0xB9CF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateAverageValue"; using Fn = Fn_CalculateAverageValue; };
    static ::System::Int32 CalculateAverageValue(::Il2CppArray<::MiHoYo::SDK::ReporterUtil::ReporterDataItem*>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CALCULATEAVERAGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::MiHoYo::SDK::ReporterUtil::ReporterDataItem*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CALCULATEAVERAGEVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SortItems = ::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField, const ::MethodInfo*);
    struct Hook_SortItems { static constexpr ::std::uintptr_t rva = 0xB9CF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortItems"; using Fn = Fn_SortItems; };
    ::System::Void SortItems(::System::Boolean a1, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_SORTITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_SORTITEMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearDatas = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearDatas { static constexpr ::std::uintptr_t rva = 0xB9CEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDatas"; using Fn = Fn_ClearDatas; };
    ::System::Void ClearDatas(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CLEARDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_CLEARDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Analyze = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Analyze { static constexpr ::std::uintptr_t rva = 0xB9CEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Analyze"; using Fn = Fn_Analyze; };
    ::Il2CppObject* Analyze(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ANALYZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATASEQUENCE_ANALYZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReporterDataSequence) == 0x30, "ReporterDataSequence size mismatch");
static_assert(offsetof(ReporterDataSequence, items) == 0x10, "ReporterDataSequence.items offset mismatch");
static_assert(offsetof(ReporterDataSequence, onFulled) == 0x18, "ReporterDataSequence.onFulled offset mismatch");
static_assert(offsetof(ReporterDataSequence, analyzer) == 0x20, "ReporterDataSequence.analyzer offset mismatch");
static_assert(offsetof(ReporterDataSequence, maxItemsCount) == 0x28, "ReporterDataSequence.maxItemsCount offset mismatch");
static_assert(offsetof(ReporterDataSequence, ascendingAnalyze) == 0x2C, "ReporterDataSequence.ascendingAnalyze offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::ReporterUtil
