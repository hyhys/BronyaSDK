#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD787BF0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_RANK_OFFSET UNITYSDK_OFFSET(0xD787A90)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_RANK_OFFSET UNITYSDK_OFFSET(0xD787AA0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_UID_OFFSET UNITYSDK_OFFSET(0xD787AB0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_UID_OFFSET UNITYSDK_OFFSET(0xD787AC0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_ISSELF_OFFSET UNITYSDK_OFFSET(0xD787AD0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_ISSELF_OFFSET UNITYSDK_OFFSET(0xD787AE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xD787AF0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xD787B00)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_BREAKCOUNT_OFFSET UNITYSDK_OFFSET(0xD787B10)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_BREAKCOUNT_OFFSET UNITYSDK_OFFSET(0xD787B20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_CONSUMEDACTIONVALUE_OFFSET UNITYSDK_OFFSET(0xD787B30)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_CONSUMEDACTIONVALUE_OFFSET UNITYSDK_OFFSET(0xD787B40)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_ISBREAKCOUNTMAXED_OFFSET UNITYSDK_OFFSET(0xD787B50)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_LINEUPICONPATHS_OFFSET UNITYSDK_OFFSET(0xD787BB0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_LINEUPICONPATHS_OFFSET UNITYSDK_OFFSET(0xD787BC0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_DISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xD787BD0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_DISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xD787BE0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowFriendRankEntryViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87596u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LineupIconPaths_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSelf_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HasRecord_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_ConsumedActionValue_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_BreakCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Uid_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD787BF0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xD787A90u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xD787AA0u;
    static constexpr ::std::uintptr_t kRva_get_Uid = 0xD787AB0u;
    static constexpr ::std::uintptr_t kRva_set_Uid = 0xD787AC0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelf = 0xD787AD0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelf = 0xD787AE0u;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xD787AF0u;
    static constexpr ::std::uintptr_t kRva_set_HasRecord = 0xD787B00u;
    static constexpr ::std::uintptr_t kRva_get_BreakCount = 0xD787B10u;
    static constexpr ::std::uintptr_t kRva_set_BreakCount = 0xD787B20u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedActionValue = 0xD787B30u;
    static constexpr ::std::uintptr_t kRva_set_ConsumedActionValue = 0xD787B40u;
    static constexpr ::std::uintptr_t kRva_get_IsBreakCountMaxed = 0xD787B50u;
    static constexpr ::std::uintptr_t kRva_get_LineupIconPaths = 0xD787BB0u;
    static constexpr ::std::uintptr_t kRva_set_LineupIconPaths = 0xD787BC0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayData = 0xD787BD0u;
    static constexpr ::std::uintptr_t kRva_set_DisplayData = 0xD787BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowFriendRankEntryViewModel_TypeDefinitionIndex = 87596u;
#pragma pack(push, 1)
class RealityShowFriendRankEntryViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::PlayerBriefDisplayData* m_DisplayData_k_u_BackingField; // 0x10
    ::Il2CppObject* m_LineupIconPaths_k_u_BackingField; // 0x18
    ::System::Boolean m_IsSelf_k_u_BackingField; // 0x20
    ::System::Boolean m_HasRecord_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 m_ConsumedActionValue_k_u_BackingField; // 0x24
    ::System::UInt32 m_BreakCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_Uid_k_u_BackingField; // 0x2C
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD787BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xD787A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xD787AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Uid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uid { static constexpr ::std::uintptr_t rva = 0xD787AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uid"; using Fn = Fn_get_Uid; };
    ::System::UInt32 get_Uid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Uid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Uid { static constexpr ::std::uintptr_t rva = 0xD787AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uid"; using Fn = Fn_set_Uid; };
    ::System::Void set_Uid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelf { static constexpr ::std::uintptr_t rva = 0xD787AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelf"; using Fn = Fn_get_IsSelf; };
    ::System::Boolean get_IsSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_ISSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_ISSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelf { static constexpr ::std::uintptr_t rva = 0xD787AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelf"; using Fn = Fn_set_IsSelf; };
    ::System::Void set_IsSelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_ISSELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_ISSELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xD787AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasRecord { static constexpr ::std::uintptr_t rva = 0xD787B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasRecord"; using Fn = Fn_set_HasRecord; };
    ::System::Void set_HasRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_HASRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_HASRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BreakCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BreakCount { static constexpr ::std::uintptr_t rva = 0xD787B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BreakCount"; using Fn = Fn_get_BreakCount; };
    ::System::UInt32 get_BreakCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_BREAKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_BREAKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BreakCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BreakCount { static constexpr ::std::uintptr_t rva = 0xD787B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BreakCount"; using Fn = Fn_set_BreakCount; };
    ::System::Void set_BreakCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_BREAKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_BREAKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumedActionValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedActionValue { static constexpr ::std::uintptr_t rva = 0xD787B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumedActionValue"; using Fn = Fn_get_ConsumedActionValue; };
    ::System::Int32 get_ConsumedActionValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_CONSUMEDACTIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_CONSUMEDACTIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsumedActionValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ConsumedActionValue { static constexpr ::std::uintptr_t rva = 0xD787B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsumedActionValue"; using Fn = Fn_set_ConsumedActionValue; };
    ::System::Void set_ConsumedActionValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_CONSUMEDACTIONVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_CONSUMEDACTIONVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBreakCountMaxed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBreakCountMaxed { static constexpr ::std::uintptr_t rva = 0xD787B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBreakCountMaxed"; using Fn = Fn_get_IsBreakCountMaxed; };
    ::System::Boolean get_IsBreakCountMaxed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_ISBREAKCOUNTMAXED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_ISBREAKCOUNTMAXED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LineupIconPaths = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineupIconPaths { static constexpr ::std::uintptr_t rva = 0xD787BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineupIconPaths"; using Fn = Fn_get_LineupIconPaths; };
    ::Il2CppObject* get_LineupIconPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_LINEUPICONPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_LINEUPICONPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LineupIconPaths = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_LineupIconPaths { static constexpr ::std::uintptr_t rva = 0xD787BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineupIconPaths"; using Fn = Fn_set_LineupIconPaths; };
    ::System::Void set_LineupIconPaths(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_LINEUPICONPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_LINEUPICONPATHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayData { static constexpr ::std::uintptr_t rva = 0xD787BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayData"; using Fn = Fn_get_DisplayData; };
    ::RPG::Client::PlayerBriefDisplayData* get_DisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_DISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_GET_DISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayData = ::System::Void (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_set_DisplayData { static constexpr ::std::uintptr_t rva = 0xD787BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayData"; using Fn = Fn_set_DisplayData; };
    ::System::Void set_DisplayData(::RPG::Client::PlayerBriefDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_DISPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKENTRYVIEWMODEL_SET_DISPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowFriendRankEntryViewModel) == 0x38, "RealityShowFriendRankEntryViewModel size mismatch");
static_assert(offsetof(RealityShowFriendRankEntryViewModel, m_DisplayData_k_u_BackingField) == 0x10, "RealityShowFriendRankEntryViewModel.m_DisplayData_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankEntryViewModel, m_LineupIconPaths_k_u_BackingField) == 0x18, "RealityShowFriendRankEntryViewModel.m_LineupIconPaths_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankEntryViewModel, m_IsSelf_k_u_BackingField) == 0x20, "RealityShowFriendRankEntryViewModel.m_IsSelf_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankEntryViewModel, m_HasRecord_k_u_BackingField) == 0x21, "RealityShowFriendRankEntryViewModel.m_HasRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankEntryViewModel, m_ConsumedActionValue_k_u_BackingField) == 0x24, "RealityShowFriendRankEntryViewModel.m_ConsumedActionValue_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankEntryViewModel, m_BreakCount_k_u_BackingField) == 0x28, "RealityShowFriendRankEntryViewModel.m_BreakCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankEntryViewModel, m_Uid_k_u_BackingField) == 0x2C, "RealityShowFriendRankEntryViewModel.m_Uid_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankEntryViewModel, m_Rank_k_u_BackingField) == 0x30, "RealityShowFriendRankEntryViewModel.m_Rank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
