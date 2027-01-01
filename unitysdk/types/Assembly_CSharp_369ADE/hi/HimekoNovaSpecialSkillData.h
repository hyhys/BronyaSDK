#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6FCAA0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE6FCA30)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xE6FCA40)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xE6FCA50)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE6FCA60)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_AVATARIDS_OFFSET UNITYSDK_OFFSET(0xE6FCA70)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SIMPLIFIEDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xE6FCA80)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SKILLROWDATA_OFFSET UNITYSDK_OFFSET(0xE6FCA90)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETSKILLROWDATA_OFFSET UNITYSDK_OFFSET(0xE6FCAD0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETDISPLAYSKILLNAME_OFFSET UNITYSDK_OFFSET(0xE6FCB10)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETSKILLICON_OFFSET UNITYSDK_OFFSET(0xE6FCCC0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETMAINSKILLNAME_OFFSET UNITYSDK_OFFSET(0xE6FCE40)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_LOADALL_OFFSET UNITYSDK_OFFSET(0xE6FCFC0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_RESOLVEAVATARIDS_OFFSET UNITYSDK_OFFSET(0xE6FD6A0)

namespace RPG::Client::HimekoNovaSpecialSkill {
namespace offsets {
struct HimekoNovaSpecialSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85171u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillRowData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SimplifiedAvatarIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SkillName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6FCAA0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE6FCA30u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xE6FCA40u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xE6FCA50u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE6FCA60u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIDs = 0xE6FCA70u;
    static constexpr ::std::uintptr_t kRva_get_SimplifiedAvatarIDs = 0xE6FCA80u;
    static constexpr ::std::uintptr_t kRva_get_SkillRowData = 0xE6FCA90u;
    static constexpr ::std::uintptr_t kRva_GetSkillRowData = 0xE6FCAD0u;
    static constexpr ::std::uintptr_t kRva_GetDisplaySkillName = 0xE6FCB10u;
    static constexpr ::std::uintptr_t kRva_GetSkillIcon = 0xE6FCCC0u;
    static constexpr ::std::uintptr_t kRva_GetMainSkillName = 0xE6FCE40u;
    static constexpr ::std::uintptr_t kRva_LoadAll = 0xE6FCFC0u;
    static constexpr ::std::uintptr_t kRva_m_ResolveAvatarIDs = 0xE6FD6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HimekoNovaSpecialSkillData_TypeDefinitionIndex = 85171u;
#pragma pack(push, 1)
class HimekoNovaSpecialSkillData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillData__u_u_c;
    ::RPG::GameCore::ICharacterSkillRowData* m_SkillRowData_k_u_BackingField; // 0x10
    ::Il2CppObject* m_AvatarIDs_k_u_BackingField; // 0x18
    ::Il2CppObject* m_SimplifiedAvatarIDs_k_u_BackingField; // 0x20
    ::System::Int32 m_ID_k_u_BackingField; // 0x28
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_SkillName_k_u_BackingField; // 0x30
    ::System::UInt32 m_Level_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::RPG::GameCore::ICharacterSkillRowData*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6FCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::TextID a4, ::RPG::GameCore::ICharacterSkillRowData* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::RPG::GameCore::ICharacterSkillRowData*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_ID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE6FCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::Int32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xE6FCA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xE6FCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE6FCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIDs { static constexpr ::std::uintptr_t rva = 0xE6FCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIDs"; using Fn = Fn_get_AvatarIDs; };
    ::Il2CppObject* get_AvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_AVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_AVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimplifiedAvatarIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimplifiedAvatarIDs { static constexpr ::std::uintptr_t rva = 0xE6FCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimplifiedAvatarIDs"; using Fn = Fn_get_SimplifiedAvatarIDs; };
    ::Il2CppObject* get_SimplifiedAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SIMPLIFIEDAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SIMPLIFIEDAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillRowData = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRowData { static constexpr ::std::uintptr_t rva = 0xE6FCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillRowData"; using Fn = Fn_get_SkillRowData; };
    ::RPG::GameCore::ICharacterSkillRowData* get_SkillRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SKILLROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GET_SKILLROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillRowData = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillRowData { static constexpr ::std::uintptr_t rva = 0xE6FCAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillRowData"; using Fn = Fn_GetSkillRowData; };
    ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETSKILLROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETSKILLROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplaySkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplaySkillName { static constexpr ::std::uintptr_t rva = 0xE6FCB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplaySkillName"; using Fn = Fn_GetDisplaySkillName; };
    ::RPG::Client::TextID GetDisplaySkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETDISPLAYSKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETDISPLAYSKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillIcon { static constexpr ::std::uintptr_t rva = 0xE6FCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillIcon"; using Fn = Fn_GetSkillIcon; };
    ::System::String* GetSkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETSKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETSKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainSkillName = ::RPG::Client::TextID (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetMainSkillName { static constexpr ::std::uintptr_t rva = 0xE6FCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainSkillName"; using Fn = Fn_GetMainSkillName; };
    static ::RPG::Client::TextID GetMainSkillName(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETMAINSKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_GETMAINSKILLNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadAll = ::Il2CppObject* (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadAll { static constexpr ::std::uintptr_t rva = 0xE6FCFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAll"; using Fn = Fn_LoadAll; };
    static ::Il2CppObject* LoadAll(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_LOADALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_LOADALL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ResolveAvatarIDs = ::Il2CppObject* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_ResolveAvatarIDs { static constexpr ::std::uintptr_t rva = 0xE6FD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveAvatarIDs"; using Fn = Fn_m_ResolveAvatarIDs; };
    static ::Il2CppObject* m_ResolveAvatarIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_RESOLVEAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_RESOLVEAVATARIDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HimekoNovaSpecialSkillData) == 0x48, "HimekoNovaSpecialSkillData size mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillData, m_SkillRowData_k_u_BackingField) == 0x10, "HimekoNovaSpecialSkillData.m_SkillRowData_k_u_BackingField offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillData, m_AvatarIDs_k_u_BackingField) == 0x18, "HimekoNovaSpecialSkillData.m_AvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillData, m_SimplifiedAvatarIDs_k_u_BackingField) == 0x20, "HimekoNovaSpecialSkillData.m_SimplifiedAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillData, m_ID_k_u_BackingField) == 0x28, "HimekoNovaSpecialSkillData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillData, m_SkillID_k_u_BackingField) == 0x2C, "HimekoNovaSpecialSkillData.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillData, m_SkillName_k_u_BackingField) == 0x30, "HimekoNovaSpecialSkillData.m_SkillName_k_u_BackingField offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillData, m_Level_k_u_BackingField) == 0x40, "HimekoNovaSpecialSkillData.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::HimekoNovaSpecialSkill
