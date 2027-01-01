#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD554560)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xD554010)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_VIEWINDEX_OFFSET UNITYSDK_OFFSET(0xD554740)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD554790)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xD5547A0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD5547B0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD5547C0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_HIDDENDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD5547D0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_HIDDENDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD5547E0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xD5547F0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xD554800)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD554810)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD554820)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_ACHIEVEMENTICONPATH_OFFSET UNITYSDK_OFFSET(0xD554830)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_ACHIEVEMENTICONPATH_OFFSET UNITYSDK_OFFSET(0xD554840)

namespace RPG::Client::Achievement {
namespace offsets {
struct AchievementViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88349u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RewardItems_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AchievementIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HiddenDescription_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD554560u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD554010u;
    static constexpr ::std::uintptr_t kRva_get_ViewIndex = 0xD554740u;
    static constexpr int kSlot_get_ViewIndex = 4;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD554790u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xD5547A0u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xD5547B0u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xD5547C0u;
    static constexpr ::std::uintptr_t kRva_get_HiddenDescription = 0xD5547D0u;
    static constexpr ::std::uintptr_t kRva_set_HiddenDescription = 0xD5547E0u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xD5547F0u;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0xD554800u;
    static constexpr ::std::uintptr_t kRva_get_RewardItems = 0xD554810u;
    static constexpr ::std::uintptr_t kRva_set_RewardItems = 0xD554820u;
    static constexpr ::std::uintptr_t kRva_get_AchievementIconPath = 0xD554830u;
    static constexpr ::std::uintptr_t kRva_set_AchievementIconPath = 0xD554840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementViewModel_TypeDefinitionIndex = 88349u;
#pragma pack(push, 1)
class AchievementViewModel : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ParamList_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ItemData*>* m_RewardItems_k_u_BackingField; // 0x18
    ::System::String* m_AchievementIconPath_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_HiddenDescription_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_Description_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD554560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Achievement::AchievementViewModel* (*)(::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD554010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Achievement::AchievementViewModel* Create(::RPG::Client::AchievementData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Achievement::AchievementViewModel* (*)(::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ViewIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewIndex { static constexpr ::std::uintptr_t rva = 0xD554740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ViewIndex"; using Fn = Fn_get_ViewIndex; };
    ::System::Int32 get_ViewIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_VIEWINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_VIEWINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ViewIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD554790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xD5547A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xD5547B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xD5547C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HiddenDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HiddenDescription { static constexpr ::std::uintptr_t rva = 0xD5547D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HiddenDescription"; using Fn = Fn_get_HiddenDescription; };
    ::RPG::Client::TextID get_HiddenDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_HIDDENDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_HIDDENDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HiddenDescription = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_HiddenDescription { static constexpr ::std::uintptr_t rva = 0xD5547E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HiddenDescription"; using Fn = Fn_set_HiddenDescription; };
    ::System::Void set_HiddenDescription(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_HIDDENDESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_HIDDENDESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xD5547F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0xD554800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItems = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItems { static constexpr ::std::uintptr_t rva = 0xD554810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItems"; using Fn = Fn_get_RewardItems; };
    ::Il2CppList<::RPG::Client::ItemData*>* get_RewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_REWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_REWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemData*>*, const ::MethodInfo*);
    struct Hook_set_RewardItems { static constexpr ::std::uintptr_t rva = 0xD554820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItems"; using Fn = Fn_set_RewardItems; };
    ::System::Void set_RewardItems(::Il2CppList<::RPG::Client::ItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_REWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_REWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AchievementIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchievementIconPath { static constexpr ::std::uintptr_t rva = 0xD554830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchievementIconPath"; using Fn = Fn_get_AchievementIconPath; };
    ::System::String* get_AchievementIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_ACHIEVEMENTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_GET_ACHIEVEMENTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AchievementIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AchievementIconPath { static constexpr ::std::uintptr_t rva = 0xD554840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AchievementIconPath"; using Fn = Fn_set_AchievementIconPath; };
    ::System::Void set_AchievementIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_ACHIEVEMENTICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTVIEWMODEL_SET_ACHIEVEMENTICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementViewModel) == 0x58, "AchievementViewModel size mismatch");
static_assert(offsetof(AchievementViewModel, m_ParamList_k_u_BackingField) == 0x10, "AchievementViewModel.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(AchievementViewModel, m_RewardItems_k_u_BackingField) == 0x18, "AchievementViewModel.m_RewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(AchievementViewModel, m_AchievementIconPath_k_u_BackingField) == 0x20, "AchievementViewModel.m_AchievementIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AchievementViewModel, m_Title_k_u_BackingField) == 0x28, "AchievementViewModel.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(AchievementViewModel, m_HiddenDescription_k_u_BackingField) == 0x38, "AchievementViewModel.m_HiddenDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(AchievementViewModel, m_Description_k_u_BackingField) == 0x48, "AchievementViewModel.m_Description_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Achievement
