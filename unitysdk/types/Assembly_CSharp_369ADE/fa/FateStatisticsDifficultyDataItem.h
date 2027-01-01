#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE2DFB30)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xE2DFB40)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_CALCAVERAGERANK_OFFSET UNITYSDK_OFFSET(0xE2DFBB0)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_CALCKEYTRAIT_OFFSET UNITYSDK_OFFSET(0xE2DFD50)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_DROPDOWNTITLE_OFFSET UNITYSDK_OFFSET(0xE2E01E0)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xE2E0240)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xE2E0250)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_TOPCOUNT_OFFSET UNITYSDK_OFFSET(0xE2E0260)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_TOPCOUNT_OFFSET UNITYSDK_OFFSET(0xE2E0270)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_KEYTRAITID_OFFSET UNITYSDK_OFFSET(0xE2E0280)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_KEYTRAITID_OFFSET UNITYSDK_OFFSET(0xE2E0290)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_AVERAGERANK_OFFSET UNITYSDK_OFFSET(0xE2E02A0)
#define RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_AVERAGERANK_OFFSET UNITYSDK_OFFSET(0xE2E02B0)

namespace RPG::Client {
namespace offsets {
struct FateStatisticsDifficultyDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66761u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GetDropDownTitle = 0x10u;
    static constexpr ::std::size_t kField_m_KeyTraitID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TopCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_AverageRank_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TotalCount_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2DFB30u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE2DFB40u;
    static constexpr ::std::uintptr_t kRva_m_CalcAverageRank = 0xE2DFBB0u;
    static constexpr ::std::uintptr_t kRva_m_CalcKeyTrait = 0xE2DFD50u;
    static constexpr ::std::uintptr_t kRva_get_DropDownTitle = 0xE2E01E0u;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xE2E0240u;
    static constexpr ::std::uintptr_t kRva_set_TotalCount = 0xE2E0250u;
    static constexpr ::std::uintptr_t kRva_get_TopCount = 0xE2E0260u;
    static constexpr ::std::uintptr_t kRva_set_TopCount = 0xE2E0270u;
    static constexpr ::std::uintptr_t kRva_get_KeyTraitID = 0xE2E0280u;
    static constexpr ::std::uintptr_t kRva_set_KeyTraitID = 0xE2E0290u;
    static constexpr ::std::uintptr_t kRva_get_AverageRank = 0xE2E02A0u;
    static constexpr ::std::uintptr_t kRva_set_AverageRank = 0xE2E02B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateStatisticsDifficultyDataItem_TypeDefinitionIndex = 66761u;
#pragma pack(push, 1)
class FateStatisticsDifficultyDataItem : public ::Il2CppObject {
public:
    ::Il2CppObject* m_GetDropDownTitle; // 0x10
    ::System::UInt32 m_KeyTraitID_k_u_BackingField; // 0x18
    ::System::UInt32 m_TopCount_k_u_BackingField; // 0x1C
    ::System::Single m_AverageRank_k_u_BackingField; // 0x20
    ::System::UInt32 m_TotalCount_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2DFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HJHMNDBJPND*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE2DFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HJHMNDBJPND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJHMNDBJPND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalcAverageRank = ::System::Void (*)(void*, ::HJHMNDBJPND*, const ::MethodInfo*);
    struct Hook_m_CalcAverageRank { static constexpr ::std::uintptr_t rva = 0xE2DFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcAverageRank"; using Fn = Fn_m_CalcAverageRank; };
    ::System::Void m_CalcAverageRank(::HJHMNDBJPND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_CALCAVERAGERANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJHMNDBJPND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_CALCAVERAGERANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalcKeyTrait = ::System::Void (*)(void*, ::HJHMNDBJPND*, const ::MethodInfo*);
    struct Hook_m_CalcKeyTrait { static constexpr ::std::uintptr_t rva = 0xE2DFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcKeyTrait"; using Fn = Fn_m_CalcKeyTrait; };
    ::System::Void m_CalcKeyTrait(::HJHMNDBJPND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_CALCKEYTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJHMNDBJPND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_CALCKEYTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DropDownTitle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DropDownTitle { static constexpr ::std::uintptr_t rva = 0xE2E01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DropDownTitle"; using Fn = Fn_get_DropDownTitle; };
    ::System::String* get_DropDownTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_DROPDOWNTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_DROPDOWNTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xE2E0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::UInt32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalCount { static constexpr ::std::uintptr_t rva = 0xE2E0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCount"; using Fn = Fn_set_TotalCount; };
    ::System::Void set_TotalCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_TOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_TOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TopCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopCount { static constexpr ::std::uintptr_t rva = 0xE2E0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopCount"; using Fn = Fn_get_TopCount; };
    ::System::UInt32 get_TopCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_TOPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_TOPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TopCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TopCount { static constexpr ::std::uintptr_t rva = 0xE2E0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TopCount"; using Fn = Fn_set_TopCount; };
    ::System::Void set_TopCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_TOPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_TOPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeyTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyTraitID { static constexpr ::std::uintptr_t rva = 0xE2E0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyTraitID"; using Fn = Fn_get_KeyTraitID; };
    ::System::UInt32 get_KeyTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_KEYTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_KEYTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KeyTraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_KeyTraitID { static constexpr ::std::uintptr_t rva = 0xE2E0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeyTraitID"; using Fn = Fn_set_KeyTraitID; };
    ::System::Void set_KeyTraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_KEYTRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_KEYTRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AverageRank = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AverageRank { static constexpr ::std::uintptr_t rva = 0xE2E02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AverageRank"; using Fn = Fn_get_AverageRank; };
    ::System::Single get_AverageRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_AVERAGERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_GET_AVERAGERANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AverageRank = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AverageRank { static constexpr ::std::uintptr_t rva = 0xE2E02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AverageRank"; using Fn = Fn_set_AverageRank; };
    ::System::Void set_AverageRank(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_AVERAGERANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSDIFFICULTYDATAITEM_SET_AVERAGERANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateStatisticsDifficultyDataItem) == 0x28, "FateStatisticsDifficultyDataItem size mismatch");
static_assert(offsetof(FateStatisticsDifficultyDataItem, m_GetDropDownTitle) == 0x10, "FateStatisticsDifficultyDataItem.m_GetDropDownTitle offset mismatch");
static_assert(offsetof(FateStatisticsDifficultyDataItem, m_KeyTraitID_k_u_BackingField) == 0x18, "FateStatisticsDifficultyDataItem.m_KeyTraitID_k_u_BackingField offset mismatch");
static_assert(offsetof(FateStatisticsDifficultyDataItem, m_TopCount_k_u_BackingField) == 0x1C, "FateStatisticsDifficultyDataItem.m_TopCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FateStatisticsDifficultyDataItem, m_AverageRank_k_u_BackingField) == 0x20, "FateStatisticsDifficultyDataItem.m_AverageRank_k_u_BackingField offset mismatch");
static_assert(offsetof(FateStatisticsDifficultyDataItem, m_TotalCount_k_u_BackingField) == 0x24, "FateStatisticsDifficultyDataItem.m_TotalCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
