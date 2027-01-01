#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1DA0C0)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETDIFFTEXTBYLEVEL_OFFSET UNITYSDK_OFFSET(0xE1E5C30)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETPLAYERTITLEBYLEVEL_OFFSET UNITYSDK_OFFSET(0xE1E5D90)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETMAXSCORE_OFFSET UNITYSDK_OFFSET(0xE1E5E20)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETMINSCORE_OFFSET UNITYSDK_OFFSET(0xE1E6220)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETSCORERULETEXT_OFFSET UNITYSDK_OFFSET(0xE1E65C0)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_DIFFID_OFFSET UNITYSDK_OFFSET(0xE1E6740)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_SET_DIFFID_OFFSET UNITYSDK_OFFSET(0xE1E6750)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_TEXTLEVEL_OFFSET UNITYSDK_OFFSET(0xE1E6760)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_EFFECTDESC_OFFSET UNITYSDK_OFFSET(0xE1E67B0)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_EFFECTENEMYDESC_OFFSET UNITYSDK_OFFSET(0xE1E69D0)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_FIRSTPASSREWARD_OFFSET UNITYSDK_OFFSET(0xE1E6BF0)
#define RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1E61C0)

namespace RPG::Client {
namespace offsets {
struct FateDifficultyDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66621u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiffID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1DA0C0u;
    static constexpr ::std::uintptr_t kRva_GetDiffTextByLevel = 0xE1E5C30u;
    static constexpr ::std::uintptr_t kRva_GetPlayerTitleByLevel = 0xE1E5D90u;
    static constexpr ::std::uintptr_t kRva_GetMaxScore = 0xE1E5E20u;
    static constexpr ::std::uintptr_t kRva_GetMinScore = 0xE1E6220u;
    static constexpr ::std::uintptr_t kRva_GetScoreRuleText = 0xE1E65C0u;
    static constexpr ::std::uintptr_t kRva_get_DiffID = 0xE1E6740u;
    static constexpr ::std::uintptr_t kRva_set_DiffID = 0xE1E6750u;
    static constexpr ::std::uintptr_t kRva_get_TextLevel = 0xE1E6760u;
    static constexpr ::std::uintptr_t kRva_get_EffectDesc = 0xE1E67B0u;
    static constexpr ::std::uintptr_t kRva_get_EffectEnemyDesc = 0xE1E69D0u;
    static constexpr ::std::uintptr_t kRva_get_FirstPassReward = 0xE1E6BF0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1E61C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateDifficultyDataItem_TypeDefinitionIndex = 66621u;
#pragma pack(push, 1)
class FateDifficultyDataItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_DiffID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APHPOEGLLNJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1DA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APHPOEGLLNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APHPOEGLLNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDiffTextByLevel = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiffTextByLevel { static constexpr ::std::uintptr_t rva = 0xE1E5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiffTextByLevel"; using Fn = Fn_GetDiffTextByLevel; };
    static ::System::String* GetDiffTextByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETDIFFTEXTBYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETDIFFTEXTBYLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlayerTitleByLevel = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerTitleByLevel { static constexpr ::std::uintptr_t rva = 0xE1E5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerTitleByLevel"; using Fn = Fn_GetPlayerTitleByLevel; };
    static ::RPG::Client::TextID GetPlayerTitleByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETPLAYERTITLEBYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETPLAYERTITLEBYLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxScore { static constexpr ::std::uintptr_t rva = 0xE1E5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxScore"; using Fn = Fn_GetMaxScore; };
    ::System::UInt32 GetMaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETMAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETMAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMinScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMinScore { static constexpr ::std::uintptr_t rva = 0xE1E6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinScore"; using Fn = Fn_GetMinScore; };
    ::System::UInt32 GetMinScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETMINSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETMINSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScoreRuleText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetScoreRuleText { static constexpr ::std::uintptr_t rva = 0xE1E65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreRuleText"; using Fn = Fn_GetScoreRuleText; };
    ::System::String* GetScoreRuleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETSCORERULETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_GETSCORERULETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiffID { static constexpr ::std::uintptr_t rva = 0xE1E6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiffID"; using Fn = Fn_get_DiffID; };
    ::System::UInt32 get_DiffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_DIFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_DIFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DiffID { static constexpr ::std::uintptr_t rva = 0xE1E6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiffID"; using Fn = Fn_set_DiffID; };
    ::System::Void set_DiffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_SET_DIFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_SET_DIFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextLevel { static constexpr ::std::uintptr_t rva = 0xE1E6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextLevel"; using Fn = Fn_get_TextLevel; };
    ::System::String* get_TextLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_TEXTLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_TEXTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDesc { static constexpr ::std::uintptr_t rva = 0xE1E67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDesc"; using Fn = Fn_get_EffectDesc; };
    ::System::String* get_EffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_EFFECTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_EFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectEnemyDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectEnemyDesc { static constexpr ::std::uintptr_t rva = 0xE1E69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectEnemyDesc"; using Fn = Fn_get_EffectEnemyDesc; };
    ::System::String* get_EffectEnemyDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_EFFECTENEMYDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_EFFECTENEMYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstPassReward = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstPassReward { static constexpr ::std::uintptr_t rva = 0xE1E6BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstPassReward"; using Fn = Fn_get_FirstPassReward; };
    ::System::UInt32 get_FirstPassReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_FIRSTPASSREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_FIRSTPASSREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::APHPOEGLLNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1E61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::APHPOEGLLNJ* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APHPOEGLLNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEDIFFICULTYDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateDifficultyDataItem) == 0x18, "FateDifficultyDataItem size mismatch");
static_assert(offsetof(FateDifficultyDataItem, m_DiffID_k_u_BackingField) == 0x10, "FateDifficultyDataItem.m_DiffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
