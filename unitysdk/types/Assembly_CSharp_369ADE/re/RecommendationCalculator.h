#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF28B570)
#define RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CREATE_OFFSET UNITYSDK_OFFSET(0xF28B530)
#define RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CHANGEAVATAR_OFFSET UNITYSDK_OFFSET(0xF28B580)
#define RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_ISMATCHMAINPROPERTY_OFFSET UNITYSDK_OFFSET(0xF28B710)
#define RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GETSUBPROPERTYMATCHCOUNT_OFFSET UNITYSDK_OFFSET(0xF28B7B0)
#define RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GETRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF28B810)
#define RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GETSUBPROPERTYMATCHCOUNT_OFFSET_2 UNITYSDK_OFFSET(0xF28B850)
#define RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CALCULATERANK_OFFSET UNITYSDK_OFFSET(0xF28B960)
#define RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_ISSPECIALRELICMAINTYPE_OFFSET UNITYSDK_OFFSET(0xF28B9C0)
#define RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF28B6C0)

namespace RPG::Client::RelicBox {
namespace offsets {
struct RecommendationCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77842u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar = 0x10u;
    static constexpr ::std::size_t kField_m_RelicItemData = 0x18u;
    static constexpr ::std::size_t kField_m_RecommendData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF28B570u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF28B530u;
    static constexpr ::std::uintptr_t kRva_ChangeAvatar = 0xF28B580u;
    static constexpr ::std::uintptr_t kRva_IsMatchMainProperty = 0xF28B710u;
    static constexpr ::std::uintptr_t kRva_GetSubPropertyMatchCount = 0xF28B7B0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendData = 0xF28B810u;
    static constexpr ::std::uintptr_t kRva_GetSubPropertyMatchCount_2 = 0xF28B850u;
    static constexpr ::std::uintptr_t kRva_CalculateRank = 0xF28B960u;
    static constexpr ::std::uintptr_t kRva_IsSpecialRelicMainType = 0xF28B9C0u;
    static constexpr ::std::uintptr_t kRva_get_u_AvatarID = 0xF28B6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecommendationCalculator_TypeDefinitionIndex = 77842u;
#pragma pack(push, 1)
class RecommendationCalculator : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x10
    ::RPG::Client::RelicItemData* m_RelicItemData; // 0x18
    ::RPG::Client::RelicRecommendData* m_RecommendData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF28B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicBox::RecommendationCalculator* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF28B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicBox::RecommendationCalculator* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicBox::RecommendationCalculator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ChangeAvatar = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ChangeAvatar { static constexpr ::std::uintptr_t rva = 0xF28B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeAvatar"; using Fn = Fn_ChangeAvatar; };
    ::System::Void ChangeAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CHANGEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CHANGEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMatchMainProperty = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_IsMatchMainProperty { static constexpr ::std::uintptr_t rva = 0xF28B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchMainProperty"; using Fn = Fn_IsMatchMainProperty; };
    ::System::Boolean IsMatchMainProperty(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_ISMATCHMAINPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_ISMATCHMAINPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubPropertyMatchCount = ::System::UInt32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_GetSubPropertyMatchCount { static constexpr ::std::uintptr_t rva = 0xF28B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubPropertyMatchCount"; using Fn = Fn_GetSubPropertyMatchCount; };
    ::System::UInt32 GetSubPropertyMatchCount(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GETSUBPROPERTYMATCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GETSUBPROPERTYMATCHCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendData = ::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendData { static constexpr ::std::uintptr_t rva = 0xF28B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendData"; using Fn = Fn_GetRecommendData; };
    ::RPG::Client::RelicRecommendData* GetRecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GETRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GETRECOMMENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubPropertyMatchCount_2 = ::System::UInt32 (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_GetSubPropertyMatchCount_2 { static constexpr ::std::uintptr_t rva = 0xF28B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubPropertyMatchCount"; using Fn = Fn_GetSubPropertyMatchCount_2; };
    ::System::UInt32 GetSubPropertyMatchCount_2(::Il2CppList<::RPG::Client::RelicItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GETSUBPROPERTYMATCHCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GETSUBPROPERTYMATCHCOUNT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateRank = ::RPG::Client::RelicSmartSuit::RankType (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_CalculateRank { static constexpr ::std::uintptr_t rva = 0xF28B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRank"; using Fn = Fn_CalculateRank; };
    ::RPG::Client::RelicSmartSuit::RankType CalculateRank(::Il2CppList<::RPG::Client::RelicItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CALCULATERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RankType (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_CALCULATERANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSpecialRelicMainType = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_IsSpecialRelicMainType { static constexpr ::std::uintptr_t rva = 0xF28B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialRelicMainType"; using Fn = Fn_IsSpecialRelicMainType; };
    static ::System::Boolean IsSpecialRelicMainType(::System::UInt32 a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_ISSPECIALRELICMAINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_ISSPECIALRELICMAINTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_u_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AvatarID { static constexpr ::std::uintptr_t rva = 0xF28B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AvatarID"; using Fn = Fn_get_u_AvatarID; };
    ::System::UInt32 get_u_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RECOMMENDATIONCALCULATOR_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecommendationCalculator) == 0x28, "RecommendationCalculator size mismatch");
static_assert(offsetof(RecommendationCalculator, m_Avatar) == 0x10, "RecommendationCalculator.m_Avatar offset mismatch");
static_assert(offsetof(RecommendationCalculator, m_RelicItemData) == 0x18, "RecommendationCalculator.m_RelicItemData offset mismatch");
static_assert(offsetof(RecommendationCalculator, m_RecommendData) == 0x20, "RecommendationCalculator.m_RecommendData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicBox
