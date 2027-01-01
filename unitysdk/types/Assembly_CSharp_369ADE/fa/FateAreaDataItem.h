#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEAREADATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1D8C40)
#define RPG_CLIENT_FATEAREADATAITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE1D8C60)
#define RPG_CLIENT_FATEAREADATAITEM_CREATEBYID_OFFSET UNITYSDK_OFFSET(0xE1D8C70)
#define RPG_CLIENT_FATEAREADATAITEM_GETMAXSCORE_OFFSET UNITYSDK_OFFSET(0xE1D8CC0)
#define RPG_CLIENT_FATEAREADATAITEM_GETMINSCORE_OFFSET UNITYSDK_OFFSET(0xE1D90C0)
#define RPG_CLIENT_FATEAREADATAITEM_GETSCORERULETEXT_OFFSET UNITYSDK_OFFSET(0xE1D9460)
#define RPG_CLIENT_FATEAREADATAITEM_GETTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xE1D95E0)
#define RPG_CLIENT_FATEAREADATAITEM_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xE1D9810)
#define RPG_CLIENT_FATEAREADATAITEM_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xE1D9820)
#define RPG_CLIENT_FATEAREADATAITEM_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0xE1D9830)
#define RPG_CLIENT_FATEAREADATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE1D98D0)
#define RPG_CLIENT_FATEAREADATAITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE1D9990)
#define RPG_CLIENT_FATEAREADATAITEM_GET_HINT_OFFSET UNITYSDK_OFFSET(0xE1D9A50)
#define RPG_CLIENT_FATEAREADATAITEM_GET_FIRSTPASSREWARD_OFFSET UNITYSDK_OFFSET(0xE1D9B10)
#define RPG_CLIENT_FATEAREADATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1D9060)

namespace RPG::Client {
namespace offsets {
struct FateAreaDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66619u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1D8C40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE1D8C60u;
    static constexpr ::std::uintptr_t kRva_CreateByID = 0xE1D8C70u;
    static constexpr ::std::uintptr_t kRva_GetMaxScore = 0xE1D8CC0u;
    static constexpr ::std::uintptr_t kRva_GetMinScore = 0xE1D90C0u;
    static constexpr ::std::uintptr_t kRva_GetScoreRuleText = 0xE1D9460u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatars = 0xE1D95E0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xE1D9810u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xE1D9820u;
    static constexpr ::std::uintptr_t kRva_get_AreaType = 0xE1D9830u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE1D98D0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE1D9990u;
    static constexpr ::std::uintptr_t kRva_get_Hint = 0xE1D9A50u;
    static constexpr ::std::uintptr_t kRva_get_FirstPassReward = 0xE1D9B10u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1D9060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateAreaDataItem_TypeDefinitionIndex = 66619u;
#pragma pack(push, 1)
class FateAreaDataItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IHENDFLIFNJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1D8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IHENDFLIFNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHENDFLIFNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE1D8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateByID = ::RPG::Client::FateAreaDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByID { static constexpr ::std::uintptr_t rva = 0xE1D8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByID"; using Fn = Fn_CreateByID; };
    static ::RPG::Client::FateAreaDataItem* CreateByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_CREATEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateAreaDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_CREATEBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxScore { static constexpr ::std::uintptr_t rva = 0xE1D8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxScore"; using Fn = Fn_GetMaxScore; };
    ::System::UInt32 GetMaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_GETMAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_GETMAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMinScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMinScore { static constexpr ::std::uintptr_t rva = 0xE1D90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinScore"; using Fn = Fn_GetMinScore; };
    ::System::UInt32 GetMinScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_GETMINSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_GETMINSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScoreRuleText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetScoreRuleText { static constexpr ::std::uintptr_t rva = 0xE1D9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreRuleText"; using Fn = Fn_GetScoreRuleText; };
    ::System::String* GetScoreRuleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_GETSCORERULETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_GETSCORERULETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrialAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatars { static constexpr ::std::uintptr_t rva = 0xE1D95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatars"; using Fn = Fn_GetTrialAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_GETTRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_GETTRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xE1D9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xE1D9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaType = ::RPG::GameCore::FateAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaType { static constexpr ::std::uintptr_t rva = 0xE1D9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaType"; using Fn = Fn_get_AreaType; };
    ::RPG::GameCore::FateAreaType get_AreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_GET_AREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_GET_AREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE1D98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE1D9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hint = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hint { static constexpr ::std::uintptr_t rva = 0xE1D9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hint"; using Fn = Fn_get_Hint; };
    ::RPG::Client::TextID get_Hint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_GET_HINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_GET_HINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstPassReward = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstPassReward { static constexpr ::std::uintptr_t rva = 0xE1D9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstPassReward"; using Fn = Fn_get_FirstPassReward; };
    ::System::UInt32 get_FirstPassReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_GET_FIRSTPASSREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_GET_FIRSTPASSREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::IHENDFLIFNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1D9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::IHENDFLIFNJ* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREADATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IHENDFLIFNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREADATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateAreaDataItem) == 0x18, "FateAreaDataItem size mismatch");
static_assert(offsetof(FateAreaDataItem, m_AreaID_k_u_BackingField) == 0x10, "FateAreaDataItem.m_AreaID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
