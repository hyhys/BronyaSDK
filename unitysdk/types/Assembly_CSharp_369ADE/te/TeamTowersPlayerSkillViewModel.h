#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF69FD50)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_REGISTERONCLICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xF6A22F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_SELECT_OFFSET UNITYSDK_OFFSET(0xF6A2340)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xF6A2680)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF6A26D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF6A2720)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF6A2770)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF6A27D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xF6A2830)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF6A2880)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF6A2890)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xF6A28A0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersPlayerSkillViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83763u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillInfo = 0x10u;
    static constexpr ::std::size_t kField_m_OnClick = 0x18u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF69FD50u;
    static constexpr ::std::uintptr_t kRva_RegisterOnClickCallBack = 0xF6A22F0u;
    static constexpr ::std::uintptr_t kRva_Select = 0xF6A2340u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xF6A2680u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF6A26D0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF6A2720u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF6A2770u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF6A27D0u;
    static constexpr ::std::uintptr_t kRva_get_VideoID = 0xF6A2830u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xF6A2880u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xF6A2890u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xF6A28A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersPlayerSkillViewModel_TypeDefinitionIndex = 83763u;
#pragma pack(push, 1)
class TeamTowersPlayerSkillViewModel : public ::Il2CppObject {
public:
    ::DFGLKHAAGJB* m_SkillInfo; // 0x10
    ::Il2CppObject* m_OnClick; // 0x18
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFGLKHAAGJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF69FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFGLKHAAGJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFGLKHAAGJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterOnClickCallBack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterOnClickCallBack { static constexpr ::std::uintptr_t rva = 0xF6A22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOnClickCallBack"; using Fn = Fn_RegisterOnClickCallBack; };
    ::System::Void RegisterOnClickCallBack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_REGISTERONCLICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_REGISTERONCLICKCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Select = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xF6A2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_SELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xF6A2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF6A26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF6A2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF6A2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF6A27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoID { static constexpr ::std::uintptr_t rva = 0xF6A2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoID"; using Fn = Fn_get_VideoID; };
    ::System::UInt32 get_VideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_VIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_VIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xF6A2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xF6A2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillType = ::RPG::GameCore::TeamTowersPlayerSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xF6A28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::GameCore::TeamTowersPlayerSkillType get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamTowersPlayerSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLVIEWMODEL_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersPlayerSkillViewModel) == 0x28, "TeamTowersPlayerSkillViewModel size mismatch");
static_assert(offsetof(TeamTowersPlayerSkillViewModel, m_SkillInfo) == 0x10, "TeamTowersPlayerSkillViewModel.m_SkillInfo offset mismatch");
static_assert(offsetof(TeamTowersPlayerSkillViewModel, m_OnClick) == 0x18, "TeamTowersPlayerSkillViewModel.m_OnClick offset mismatch");
static_assert(offsetof(TeamTowersPlayerSkillViewModel, m_IsSelected_k_u_BackingField) == 0x20, "TeamTowersPlayerSkillViewModel.m_IsSelected_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
