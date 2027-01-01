#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC94AF0)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xEC937B0)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SETRANK_OFFSET UNITYSDK_OFFSET(0xEC94990)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_ADDLIKE_OFFSET UNITYSDK_OFFSET(0xEC947A0)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SETLIKE_OFFSET UNITYSDK_OFFSET(0xEC94190)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_FRIENDNAME_OFFSET UNITYSDK_OFFSET(0xEC94B00)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_ICONID_OFFSET UNITYSDK_OFFSET(0xEC94C50)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_TODAYINCOME_OFFSET UNITYSDK_OFFSET(0xEC94DC0)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_TODAYINCOME_OFFSET UNITYSDK_OFFSET(0xEC94DD0)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_TOTALINCOME_OFFSET UNITYSDK_OFFSET(0xEC94DE0)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_TOTALINCOME_OFFSET UNITYSDK_OFFSET(0xEC94DF0)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_LIKENUM_OFFSET UNITYSDK_OFFSET(0xEC94E00)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_LIKENUM_OFFSET UNITYSDK_OFFSET(0xEC94E10)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_RANK_OFFSET UNITYSDK_OFFSET(0xEC94E20)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_RANK_OFFSET UNITYSDK_OFFSET(0xEC94E30)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_UID_OFFSET UNITYSDK_OFFSET(0xEC94E40)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_UID_OFFSET UNITYSDK_OFFSET(0xEC94E50)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_ISLIKED_OFFSET UNITYSDK_OFFSET(0xEC94E60)
#define RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xEC94F20)

namespace RPG::Client {
namespace offsets {
struct MonopolyFriendRankingDisplayDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69387u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Uid_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TotalInCome_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_TodayInCome_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_LikeNum_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsSelf = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC94AF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEC937B0u;
    static constexpr ::std::uintptr_t kRva_SetRank = 0xEC94990u;
    static constexpr ::std::uintptr_t kRva_AddLike = 0xEC947A0u;
    static constexpr ::std::uintptr_t kRva_SetLike = 0xEC94190u;
    static constexpr ::std::uintptr_t kRva_get_FriendName = 0xEC94B00u;
    static constexpr ::std::uintptr_t kRva_get_IconID = 0xEC94C50u;
    static constexpr ::std::uintptr_t kRva_get_TodayInCome = 0xEC94DC0u;
    static constexpr ::std::uintptr_t kRva_set_TodayInCome = 0xEC94DD0u;
    static constexpr ::std::uintptr_t kRva_get_TotalInCome = 0xEC94DE0u;
    static constexpr ::std::uintptr_t kRva_set_TotalInCome = 0xEC94DF0u;
    static constexpr ::std::uintptr_t kRva_get_LikeNum = 0xEC94E00u;
    static constexpr ::std::uintptr_t kRva_set_LikeNum = 0xEC94E10u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xEC94E20u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xEC94E30u;
    static constexpr ::std::uintptr_t kRva_get_Uid = 0xEC94E40u;
    static constexpr ::std::uintptr_t kRva_set_Uid = 0xEC94E50u;
    static constexpr ::std::uintptr_t kRva_get_IsLiked = 0xEC94E60u;
    static constexpr ::std::uintptr_t kRva_get_PlatformInfo = 0xEC94F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyFriendRankingDisplayDataItem_TypeDefinitionIndex = 69387u;
#pragma pack(push, 1)
class MonopolyFriendRankingDisplayDataItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_Uid_k_u_BackingField; // 0x10
    ::System::UInt32 m_TotalInCome_k_u_BackingField; // 0x14
    ::System::UInt32 m_TodayInCome_k_u_BackingField; // 0x18
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x1C
    ::System::UInt32 m_LikeNum_k_u_BackingField; // 0x20
    ::System::Boolean m_IsSelf; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC94AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonopolyFriendRankingDisplayDataItem* (*)(::BBEPMABCBGF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEC937B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonopolyFriendRankingDisplayDataItem* Create(::BBEPMABCBGF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyFriendRankingDisplayDataItem* (*)(::BBEPMABCBGF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRank { static constexpr ::std::uintptr_t rva = 0xEC94990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRank"; using Fn = Fn_SetRank; };
    ::System::Void SetRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SETRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SETRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLike = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddLike { static constexpr ::std::uintptr_t rva = 0xEC947A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLike"; using Fn = Fn_AddLike; };
    ::System::Void AddLike(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_ADDLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_ADDLIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLike = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLike { static constexpr ::std::uintptr_t rva = 0xEC94190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLike"; using Fn = Fn_SetLike; };
    ::System::Void SetLike(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SETLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SETLIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FriendName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendName { static constexpr ::std::uintptr_t rva = 0xEC94B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendName"; using Fn = Fn_get_FriendName; };
    ::System::String* get_FriendName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_FRIENDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_FRIENDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconID { static constexpr ::std::uintptr_t rva = 0xEC94C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconID"; using Fn = Fn_get_IconID; };
    ::System::UInt32 get_IconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_ICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_ICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TodayInCome = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TodayInCome { static constexpr ::std::uintptr_t rva = 0xEC94DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TodayInCome"; using Fn = Fn_get_TodayInCome; };
    ::System::UInt32 get_TodayInCome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_TODAYINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_TODAYINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TodayInCome = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TodayInCome { static constexpr ::std::uintptr_t rva = 0xEC94DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TodayInCome"; using Fn = Fn_set_TodayInCome; };
    ::System::Void set_TodayInCome(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_TODAYINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_TODAYINCOME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalInCome = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalInCome { static constexpr ::std::uintptr_t rva = 0xEC94DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalInCome"; using Fn = Fn_get_TotalInCome; };
    ::System::UInt32 get_TotalInCome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_TOTALINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_TOTALINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalInCome = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalInCome { static constexpr ::std::uintptr_t rva = 0xEC94DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalInCome"; using Fn = Fn_set_TotalInCome; };
    ::System::Void set_TotalInCome(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_TOTALINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_TOTALINCOME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LikeNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeNum { static constexpr ::std::uintptr_t rva = 0xEC94E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikeNum"; using Fn = Fn_get_LikeNum; };
    ::System::UInt32 get_LikeNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_LIKENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_LIKENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LikeNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LikeNum { static constexpr ::std::uintptr_t rva = 0xEC94E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LikeNum"; using Fn = Fn_set_LikeNum; };
    ::System::Void set_LikeNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_LIKENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_LIKENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xEC94E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xEC94E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Uid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uid { static constexpr ::std::uintptr_t rva = 0xEC94E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uid"; using Fn = Fn_get_Uid; };
    ::System::UInt32 get_Uid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Uid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Uid { static constexpr ::std::uintptr_t rva = 0xEC94E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uid"; using Fn = Fn_set_Uid; };
    ::System::Void set_Uid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLiked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLiked { static constexpr ::std::uintptr_t rva = 0xEC94E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLiked"; using Fn = Fn_get_IsLiked; };
    ::System::Boolean get_IsLiked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_ISLIKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_ISLIKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xEC94F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformInfo"; using Fn = Fn_get_PlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_PLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDRANKINGDISPLAYDATAITEM_GET_PLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyFriendRankingDisplayDataItem) == 0x28, "MonopolyFriendRankingDisplayDataItem size mismatch");
static_assert(offsetof(MonopolyFriendRankingDisplayDataItem, m_Uid_k_u_BackingField) == 0x10, "MonopolyFriendRankingDisplayDataItem.m_Uid_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyFriendRankingDisplayDataItem, m_TotalInCome_k_u_BackingField) == 0x14, "MonopolyFriendRankingDisplayDataItem.m_TotalInCome_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyFriendRankingDisplayDataItem, m_TodayInCome_k_u_BackingField) == 0x18, "MonopolyFriendRankingDisplayDataItem.m_TodayInCome_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyFriendRankingDisplayDataItem, m_Rank_k_u_BackingField) == 0x1C, "MonopolyFriendRankingDisplayDataItem.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyFriendRankingDisplayDataItem, m_LikeNum_k_u_BackingField) == 0x20, "MonopolyFriendRankingDisplayDataItem.m_LikeNum_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyFriendRankingDisplayDataItem, m_IsSelf) == 0x24, "MonopolyFriendRankingDisplayDataItem.m_IsSelf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
