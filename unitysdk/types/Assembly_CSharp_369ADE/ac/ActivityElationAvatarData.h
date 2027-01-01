#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD604920)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xD6043A0)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_SET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xD6043B0)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD6043C0)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_SPECIALAVATARID_OFFSET UNITYSDK_OFFSET(0xD604410)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_GIFTNAME_OFFSET UNITYSDK_OFFSET(0xD604460)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_GIFTIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD6044D0)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ENERGYCOLLECTIONDESC_OFFSET UNITYSDK_OFFSET(0xD604520)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ENERGYCOLLECTIONDESCSIMPLE_OFFSET UNITYSDK_OFFSET(0xD604590)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ENERGYCOLLECTIONPARAMLIST_OFFSET UNITYSDK_OFFSET(0xD604600)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_BATTLEEVENTSKILLDESC_OFFSET UNITYSDK_OFFSET(0xD604650)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_BATTLEEVENTSKILLDESCSIMPLE_OFFSET UNITYSDK_OFFSET(0xD6046C0)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_BATTLEEVENTSKILLPARAMLIST_OFFSET UNITYSDK_OFFSET(0xD604730)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_MODIFIEDSKILLDESC_OFFSET UNITYSDK_OFFSET(0xD604780)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_MODIFIEDSKILLDESCSIMPLE_OFFSET UNITYSDK_OFFSET(0xD6047F0)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_MODIFIEDSKILLPARAMLIST_OFFSET UNITYSDK_OFFSET(0xD604860)
#define RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_TAG_OFFSET UNITYSDK_OFFSET(0xD6048B0)

namespace RPG::Client {
namespace offsets {
struct ActivityElationAvatarData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64065u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD604920u;
    static constexpr ::std::uintptr_t kRva_get_AvatarData = 0xD6043A0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarData = 0xD6043B0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD6043C0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialAvatarID = 0xD604410u;
    static constexpr ::std::uintptr_t kRva_get_GiftName = 0xD604460u;
    static constexpr ::std::uintptr_t kRva_get_GiftImagePath = 0xD6044D0u;
    static constexpr ::std::uintptr_t kRva_get_EnergyCollectionDesc = 0xD604520u;
    static constexpr ::std::uintptr_t kRva_get_EnergyCollectionDescSimple = 0xD604590u;
    static constexpr ::std::uintptr_t kRva_get_EnergyCollectionParamList = 0xD604600u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventSkillDesc = 0xD604650u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventSkillDescSimple = 0xD6046C0u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventSkillParamList = 0xD604730u;
    static constexpr ::std::uintptr_t kRva_get_ModifiedSkillDesc = 0xD604780u;
    static constexpr ::std::uintptr_t kRva_get_ModifiedSkillDescSimple = 0xD6047F0u;
    static constexpr ::std::uintptr_t kRva_get_ModifiedSkillParamList = 0xD604860u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xD6048B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityElationAvatarData_TypeDefinitionIndex = 64065u;
#pragma pack(push, 1)
class ActivityElationAvatarData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityElationModifiedAvatarRow* m_Meta; // 0x10
    ::RPG::AvatarSystem::IAvatar* m_AvatarData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD604920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarData = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarData { static constexpr ::std::uintptr_t rva = 0xD6043A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarData"; using Fn = Fn_get_AvatarData; };
    ::RPG::AvatarSystem::IAvatar* get_AvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_AVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_AVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarData = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_AvatarData { static constexpr ::std::uintptr_t rva = 0xD6043B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarData"; using Fn = Fn_set_AvatarData; };
    ::System::Void set_AvatarData(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_SET_AVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_SET_AVATARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD6043C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialAvatarID { static constexpr ::std::uintptr_t rva = 0xD604410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAvatarID"; using Fn = Fn_get_SpecialAvatarID; };
    ::System::UInt32 get_SpecialAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_SPECIALAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_SPECIALAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GiftName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiftName { static constexpr ::std::uintptr_t rva = 0xD604460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GiftName"; using Fn = Fn_get_GiftName; };
    ::RPG::Client::TextID get_GiftName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_GIFTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_GIFTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GiftImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiftImagePath { static constexpr ::std::uintptr_t rva = 0xD6044D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GiftImagePath"; using Fn = Fn_get_GiftImagePath; };
    ::System::String* get_GiftImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_GIFTIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_GIFTIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyCollectionDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyCollectionDesc { static constexpr ::std::uintptr_t rva = 0xD604520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyCollectionDesc"; using Fn = Fn_get_EnergyCollectionDesc; };
    ::RPG::Client::TextID get_EnergyCollectionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ENERGYCOLLECTIONDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ENERGYCOLLECTIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyCollectionDescSimple = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyCollectionDescSimple { static constexpr ::std::uintptr_t rva = 0xD604590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyCollectionDescSimple"; using Fn = Fn_get_EnergyCollectionDescSimple; };
    ::RPG::Client::TextID get_EnergyCollectionDescSimple(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ENERGYCOLLECTIONDESCSIMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ENERGYCOLLECTIONDESCSIMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyCollectionParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyCollectionParamList { static constexpr ::std::uintptr_t rva = 0xD604600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyCollectionParamList"; using Fn = Fn_get_EnergyCollectionParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_EnergyCollectionParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ENERGYCOLLECTIONPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_ENERGYCOLLECTIONPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleEventSkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventSkillDesc { static constexpr ::std::uintptr_t rva = 0xD604650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventSkillDesc"; using Fn = Fn_get_BattleEventSkillDesc; };
    ::RPG::Client::TextID get_BattleEventSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_BATTLEEVENTSKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_BATTLEEVENTSKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleEventSkillDescSimple = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventSkillDescSimple { static constexpr ::std::uintptr_t rva = 0xD6046C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventSkillDescSimple"; using Fn = Fn_get_BattleEventSkillDescSimple; };
    ::RPG::Client::TextID get_BattleEventSkillDescSimple(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_BATTLEEVENTSKILLDESCSIMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_BATTLEEVENTSKILLDESCSIMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleEventSkillParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventSkillParamList { static constexpr ::std::uintptr_t rva = 0xD604730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventSkillParamList"; using Fn = Fn_get_BattleEventSkillParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_BattleEventSkillParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_BATTLEEVENTSKILLPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_BATTLEEVENTSKILLPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifiedSkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifiedSkillDesc { static constexpr ::std::uintptr_t rva = 0xD604780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifiedSkillDesc"; using Fn = Fn_get_ModifiedSkillDesc; };
    ::RPG::Client::TextID get_ModifiedSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_MODIFIEDSKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_MODIFIEDSKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifiedSkillDescSimple = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifiedSkillDescSimple { static constexpr ::std::uintptr_t rva = 0xD6047F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifiedSkillDescSimple"; using Fn = Fn_get_ModifiedSkillDescSimple; };
    ::RPG::Client::TextID get_ModifiedSkillDescSimple(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_MODIFIEDSKILLDESCSIMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_MODIFIEDSKILLDESCSIMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifiedSkillParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifiedSkillParamList { static constexpr ::std::uintptr_t rva = 0xD604860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifiedSkillParamList"; using Fn = Fn_get_ModifiedSkillParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ModifiedSkillParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_MODIFIEDSKILLPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_MODIFIEDSKILLPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xD6048B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::RPG::Client::TextID get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARDATA_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityElationAvatarData) == 0x20, "ActivityElationAvatarData size mismatch");
static_assert(offsetof(ActivityElationAvatarData, m_Meta) == 0x10, "ActivityElationAvatarData.m_Meta offset mismatch");
static_assert(offsetof(ActivityElationAvatarData, m_AvatarData_k_u_BackingField) == 0x18, "ActivityElationAvatarData.m_AvatarData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
