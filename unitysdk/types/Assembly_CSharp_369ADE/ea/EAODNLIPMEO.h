#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAODNLIPMEO_CTOR_OFFSET UNITYSDK_OFFSET(0x14B1CBD0)
#define EAODNLIPMEO_GET_ID_OFFSET UNITYSDK_OFFSET(0x14B1CA70)
#define EAODNLIPMEO_SET_ID_OFFSET UNITYSDK_OFFSET(0x14B1CA80)
#define EAODNLIPMEO_GET_RELATEDCHALLENGEID_OFFSET UNITYSDK_OFFSET(0x14B1CA90)
#define EAODNLIPMEO_SET_RELATEDCHALLENGEID_OFFSET UNITYSDK_OFFSET(0x14B1CAA0)
#define EAODNLIPMEO_GET_STAGES_OFFSET UNITYSDK_OFFSET(0x14B1CAB0)
#define EAODNLIPMEO_SET_STAGES_OFFSET UNITYSDK_OFFSET(0x14B1CAC0)
#define EAODNLIPMEO_GET_NORMALTARGETIDS_OFFSET UNITYSDK_OFFSET(0x14B1CAD0)
#define EAODNLIPMEO_SET_NORMALTARGETIDS_OFFSET UNITYSDK_OFFSET(0x14B1CAE0)
#define EAODNLIPMEO_GET_SPECIALTARGETID_OFFSET UNITYSDK_OFFSET(0x14B1CAF0)
#define EAODNLIPMEO_SET_SPECIALTARGETID_OFFSET UNITYSDK_OFFSET(0x14B1CB00)
#define EAODNLIPMEO_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x14B1CB10)
#define EAODNLIPMEO_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0x14B1CB20)
#define EAODNLIPMEO_GET_SPECIALTARGETREWARDID_OFFSET UNITYSDK_OFFSET(0x14B1CB30)
#define EAODNLIPMEO_SET_SPECIALTARGETREWARDID_OFFSET UNITYSDK_OFFSET(0x14B1CB40)
#define EAODNLIPMEO_GET_GROUP_OFFSET UNITYSDK_OFFSET(0x14B1CB50)
#define EAODNLIPMEO_SET_GROUP_OFFSET UNITYSDK_OFFSET(0x14B1CB60)
#define EAODNLIPMEO_GET_BADGEICONPATH_OFFSET UNITYSDK_OFFSET(0x14B1CB70)
#define EAODNLIPMEO_SET_BADGEICONPATH_OFFSET UNITYSDK_OFFSET(0x14B1CB80)
#define EAODNLIPMEO_GET_DISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0x14B1CB90)
#define EAODNLIPMEO_SET_DISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0x14B1CBA0)
#define EAODNLIPMEO_GET_HANDBOOKDISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0x14B1CBB0)
#define EAODNLIPMEO_SET_HANDBOOKDISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0x14B1CBC0)

namespace offsets {
struct EAODNLIPMEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86895u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BadgeIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DisplayItemList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Stages_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NormalTargetIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Group_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HandBookDisplayItemList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_RelatedChallengeID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SpecialTargetRewardID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_SpecialTargetID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B1CBD0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x14B1CA70u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x14B1CA80u;
    static constexpr ::std::uintptr_t kRva_get_RelatedChallengeID = 0x14B1CA90u;
    static constexpr ::std::uintptr_t kRva_set_RelatedChallengeID = 0x14B1CAA0u;
    static constexpr ::std::uintptr_t kRva_get_Stages = 0x14B1CAB0u;
    static constexpr ::std::uintptr_t kRva_set_Stages = 0x14B1CAC0u;
    static constexpr ::std::uintptr_t kRva_get_NormalTargetIDs = 0x14B1CAD0u;
    static constexpr ::std::uintptr_t kRva_set_NormalTargetIDs = 0x14B1CAE0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialTargetID = 0x14B1CAF0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialTargetID = 0x14B1CB00u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0x14B1CB10u;
    static constexpr ::std::uintptr_t kRva_set_RewardID = 0x14B1CB20u;
    static constexpr ::std::uintptr_t kRva_get_SpecialTargetRewardID = 0x14B1CB30u;
    static constexpr ::std::uintptr_t kRva_set_SpecialTargetRewardID = 0x14B1CB40u;
    static constexpr ::std::uintptr_t kRva_get_Group = 0x14B1CB50u;
    static constexpr ::std::uintptr_t kRva_set_Group = 0x14B1CB60u;
    static constexpr ::std::uintptr_t kRva_get_BadgeIconPath = 0x14B1CB70u;
    static constexpr ::std::uintptr_t kRva_set_BadgeIconPath = 0x14B1CB80u;
    static constexpr ::std::uintptr_t kRva_get_DisplayItemList = 0x14B1CB90u;
    static constexpr ::std::uintptr_t kRva_set_DisplayItemList = 0x14B1CBA0u;
    static constexpr ::std::uintptr_t kRva_get_HandBookDisplayItemList = 0x14B1CBB0u;
    static constexpr ::std::uintptr_t kRva_set_HandBookDisplayItemList = 0x14B1CBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAODNLIPMEO_TypeDefinitionIndex = 86895u;
#pragma pack(push, 1)
class EAODNLIPMEO : public ::Il2CppObject {
public:
    ::System::String* m_BadgeIconPath_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* m_DisplayItemList_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Stages_k_u_BackingField; // 0x20
    ::Il2CppObject* m_NormalTargetIDs_k_u_BackingField; // 0x28
    ::DHCNDENHLGO* m_Group_k_u_BackingField; // 0x30
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* m_HandBookDisplayItemList_k_u_BackingField; // 0x38
    ::System::UInt32 m_ID_k_u_BackingField; // 0x40
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0x44
    ::System::UInt32 m_RelatedChallengeID_k_u_BackingField; // 0x48
    ::System::UInt32 m_SpecialTargetRewardID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_SpecialTargetID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B1CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x14B1CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x14B1CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedChallengeID { static constexpr ::std::uintptr_t rva = 0x14B1CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedChallengeID"; using Fn = Fn_get_RelatedChallengeID; };
    ::System::UInt32 get_RelatedChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_GET_RELATEDCHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_GET_RELATEDCHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedChallengeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RelatedChallengeID { static constexpr ::std::uintptr_t rva = 0x14B1CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedChallengeID"; using Fn = Fn_set_RelatedChallengeID; };
    ::System::Void set_RelatedChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_SET_RELATEDCHALLENGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_SET_RELATEDCHALLENGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stages = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stages { static constexpr ::std::uintptr_t rva = 0x14B1CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stages"; using Fn = Fn_get_Stages; };
    ::Il2CppObject* get_Stages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_GET_STAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_GET_STAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stages = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Stages { static constexpr ::std::uintptr_t rva = 0x14B1CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stages"; using Fn = Fn_set_Stages; };
    ::System::Void set_Stages(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_SET_STAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_SET_STAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NormalTargetIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalTargetIDs { static constexpr ::std::uintptr_t rva = 0x14B1CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalTargetIDs"; using Fn = Fn_get_NormalTargetIDs; };
    ::Il2CppObject* get_NormalTargetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_GET_NORMALTARGETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_GET_NORMALTARGETIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalTargetIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_NormalTargetIDs { static constexpr ::std::uintptr_t rva = 0x14B1CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalTargetIDs"; using Fn = Fn_set_NormalTargetIDs; };
    ::System::Void set_NormalTargetIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_SET_NORMALTARGETIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_SET_NORMALTARGETIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialTargetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialTargetID { static constexpr ::std::uintptr_t rva = 0x14B1CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialTargetID"; using Fn = Fn_get_SpecialTargetID; };
    ::System::UInt32 get_SpecialTargetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_GET_SPECIALTARGETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_GET_SPECIALTARGETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialTargetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpecialTargetID { static constexpr ::std::uintptr_t rva = 0x14B1CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialTargetID"; using Fn = Fn_set_SpecialTargetID; };
    ::System::Void set_SpecialTargetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_SET_SPECIALTARGETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_SET_SPECIALTARGETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0x14B1CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardID { static constexpr ::std::uintptr_t rva = 0x14B1CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardID"; using Fn = Fn_set_RewardID; };
    ::System::Void set_RewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_SET_REWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_SET_REWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialTargetRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialTargetRewardID { static constexpr ::std::uintptr_t rva = 0x14B1CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialTargetRewardID"; using Fn = Fn_get_SpecialTargetRewardID; };
    ::System::UInt32 get_SpecialTargetRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_GET_SPECIALTARGETREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_GET_SPECIALTARGETREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialTargetRewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpecialTargetRewardID { static constexpr ::std::uintptr_t rva = 0x14B1CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialTargetRewardID"; using Fn = Fn_set_SpecialTargetRewardID; };
    ::System::Void set_SpecialTargetRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_SET_SPECIALTARGETREWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_SET_SPECIALTARGETREWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Group = ::DHCNDENHLGO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Group { static constexpr ::std::uintptr_t rva = 0x14B1CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Group"; using Fn = Fn_get_Group; };
    ::DHCNDENHLGO* get_Group(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_GET_GROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHCNDENHLGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_GET_GROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Group = ::System::Void (*)(void*, ::DHCNDENHLGO*, const ::MethodInfo*);
    struct Hook_set_Group { static constexpr ::std::uintptr_t rva = 0x14B1CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Group"; using Fn = Fn_set_Group; };
    ::System::Void set_Group(::DHCNDENHLGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_SET_GROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_SET_GROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeIconPath { static constexpr ::std::uintptr_t rva = 0x14B1CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeIconPath"; using Fn = Fn_get_BadgeIconPath; };
    ::System::String* get_BadgeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_GET_BADGEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_GET_BADGEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BadgeIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BadgeIconPath { static constexpr ::std::uintptr_t rva = 0x14B1CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BadgeIconPath"; using Fn = Fn_set_BadgeIconPath; };
    ::System::Void set_BadgeIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_SET_BADGEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_SET_BADGEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayItemList = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayItemList { static constexpr ::std::uintptr_t rva = 0x14B1CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayItemList"; using Fn = Fn_get_DisplayItemList; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_DisplayItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_GET_DISPLAYITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_GET_DISPLAYITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayItemList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_DisplayItemList { static constexpr ::std::uintptr_t rva = 0x14B1CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayItemList"; using Fn = Fn_set_DisplayItemList; };
    ::System::Void set_DisplayItemList(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_SET_DISPLAYITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_SET_DISPLAYITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HandBookDisplayItemList = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandBookDisplayItemList { static constexpr ::std::uintptr_t rva = 0x14B1CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandBookDisplayItemList"; using Fn = Fn_get_HandBookDisplayItemList; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_HandBookDisplayItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_GET_HANDBOOKDISPLAYITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_GET_HANDBOOKDISPLAYITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandBookDisplayItemList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_HandBookDisplayItemList { static constexpr ::std::uintptr_t rva = 0x14B1CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandBookDisplayItemList"; using Fn = Fn_set_HandBookDisplayItemList; };
    ::System::Void set_HandBookDisplayItemList(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAODNLIPMEO_SET_HANDBOOKDISPLAYITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAODNLIPMEO_SET_HANDBOOKDISPLAYITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAODNLIPMEO) == 0x58, "EAODNLIPMEO size mismatch");
static_assert(offsetof(EAODNLIPMEO, m_BadgeIconPath_k_u_BackingField) == 0x10, "EAODNLIPMEO.m_BadgeIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EAODNLIPMEO, m_DisplayItemList_k_u_BackingField) == 0x18, "EAODNLIPMEO.m_DisplayItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(EAODNLIPMEO, m_Stages_k_u_BackingField) == 0x20, "EAODNLIPMEO.m_Stages_k_u_BackingField offset mismatch");
static_assert(offsetof(EAODNLIPMEO, m_NormalTargetIDs_k_u_BackingField) == 0x28, "EAODNLIPMEO.m_NormalTargetIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EAODNLIPMEO, m_Group_k_u_BackingField) == 0x30, "EAODNLIPMEO.m_Group_k_u_BackingField offset mismatch");
static_assert(offsetof(EAODNLIPMEO, m_HandBookDisplayItemList_k_u_BackingField) == 0x38, "EAODNLIPMEO.m_HandBookDisplayItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(EAODNLIPMEO, m_ID_k_u_BackingField) == 0x40, "EAODNLIPMEO.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(EAODNLIPMEO, m_RewardID_k_u_BackingField) == 0x44, "EAODNLIPMEO.m_RewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(EAODNLIPMEO, m_RelatedChallengeID_k_u_BackingField) == 0x48, "EAODNLIPMEO.m_RelatedChallengeID_k_u_BackingField offset mismatch");
static_assert(offsetof(EAODNLIPMEO, m_SpecialTargetRewardID_k_u_BackingField) == 0x4C, "EAODNLIPMEO.m_SpecialTargetRewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(EAODNLIPMEO, m_SpecialTargetID_k_u_BackingField) == 0x50, "EAODNLIPMEO.m_SpecialTargetID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
