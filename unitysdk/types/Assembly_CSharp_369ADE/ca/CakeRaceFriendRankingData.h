#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBAD2A0)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBABE90)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_ADDLIKE_OFFSET UNITYSDK_OFFSET(0xDBACD00)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SETRANK_OFFSET UNITYSDK_OFFSET(0xDBACB10)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SETACCUMULATECOIN_OFFSET UNITYSDK_OFFSET(0xDBACAC0)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xDBAD330)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_ACCUMULATECOIN_OFFSET UNITYSDK_OFFSET(0xDBAD340)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SET_ACCUMULATECOIN_OFFSET UNITYSDK_OFFSET(0xDBAD350)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_LIKENUM_OFFSET UNITYSDK_OFFSET(0xDBAD360)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SET_LIKENUM_OFFSET UNITYSDK_OFFSET(0xDBAD370)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xDBAD380)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xDBAD390)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_ISLIKED_OFFSET UNITYSDK_OFFSET(0xDBAD3A0)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_DISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xDBAD490)
#define RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_ISSELF_OFFSET UNITYSDK_OFFSET(0xDBABFC0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceFriendRankingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65649u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LikeNum_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Uid_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_AccumulateCoin_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBAD2A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBABE90u;
    static constexpr ::std::uintptr_t kRva_AddLike = 0xDBACD00u;
    static constexpr ::std::uintptr_t kRva_SetRank = 0xDBACB10u;
    static constexpr ::std::uintptr_t kRva_SetAccumulateCoin = 0xDBACAC0u;
    static constexpr ::std::uintptr_t kRva_get_Uid = 0xDBAD330u;
    static constexpr ::std::uintptr_t kRva_get_AccumulateCoin = 0xDBAD340u;
    static constexpr ::std::uintptr_t kRva_set_AccumulateCoin = 0xDBAD350u;
    static constexpr ::std::uintptr_t kRva_get_LikeNum = 0xDBAD360u;
    static constexpr ::std::uintptr_t kRva_set_LikeNum = 0xDBAD370u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xDBAD380u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xDBAD390u;
    static constexpr ::std::uintptr_t kRva_get_IsLiked = 0xDBAD3A0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayData = 0xDBAD490u;
    static constexpr ::std::uintptr_t kRva_get_IsSelf = 0xDBABFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceFriendRankingData_TypeDefinitionIndex = 65649u;
#pragma pack(push, 1)
class CakeRaceFriendRankingData : public ::Il2CppObject {
public:
    ::RPG::Client::PlayerBriefDisplayData* m_DisplayData_k_u_BackingField; // 0x10
    ::System::UInt32 m_LikeNum_k_u_BackingField; // 0x18
    ::System::UInt32 m_Uid_k_u_BackingField; // 0x1C
    ::System::UInt32 m_AccumulateCoin_k_u_BackingField; // 0x20
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBAD2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceFriendRankingData* (*)(::JBHLNAHOJOH*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBABE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceFriendRankingData* Create(::JBHLNAHOJOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceFriendRankingData* (*)(::JBHLNAHOJOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddLike = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddLike { static constexpr ::std::uintptr_t rva = 0xDBACD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLike"; using Fn = Fn_AddLike; };
    ::System::Void AddLike(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_ADDLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_ADDLIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRank { static constexpr ::std::uintptr_t rva = 0xDBACB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRank"; using Fn = Fn_SetRank; };
    ::System::Void SetRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SETRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SETRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAccumulateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAccumulateCoin { static constexpr ::std::uintptr_t rva = 0xDBACAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAccumulateCoin"; using Fn = Fn_SetAccumulateCoin; };
    ::System::Void SetAccumulateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SETACCUMULATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SETACCUMULATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Uid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uid { static constexpr ::std::uintptr_t rva = 0xDBAD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uid"; using Fn = Fn_get_Uid; };
    ::System::UInt32 get_Uid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AccumulateCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccumulateCoin { static constexpr ::std::uintptr_t rva = 0xDBAD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccumulateCoin"; using Fn = Fn_get_AccumulateCoin; };
    ::System::UInt32 get_AccumulateCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_ACCUMULATECOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_ACCUMULATECOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AccumulateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AccumulateCoin { static constexpr ::std::uintptr_t rva = 0xDBAD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AccumulateCoin"; using Fn = Fn_set_AccumulateCoin; };
    ::System::Void set_AccumulateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SET_ACCUMULATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SET_ACCUMULATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LikeNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeNum { static constexpr ::std::uintptr_t rva = 0xDBAD360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikeNum"; using Fn = Fn_get_LikeNum; };
    ::System::UInt32 get_LikeNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_LIKENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_LIKENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LikeNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LikeNum { static constexpr ::std::uintptr_t rva = 0xDBAD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LikeNum"; using Fn = Fn_set_LikeNum; };
    ::System::Void set_LikeNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SET_LIKENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SET_LIKENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xDBAD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xDBAD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLiked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLiked { static constexpr ::std::uintptr_t rva = 0xDBAD3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLiked"; using Fn = Fn_get_IsLiked; };
    ::System::Boolean get_IsLiked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_ISLIKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_ISLIKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayData { static constexpr ::std::uintptr_t rva = 0xDBAD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayData"; using Fn = Fn_get_DisplayData; };
    ::RPG::Client::PlayerBriefDisplayData* get_DisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_DISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_DISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelf { static constexpr ::std::uintptr_t rva = 0xDBABFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelf"; using Fn = Fn_get_IsSelf; };
    ::System::Boolean get_IsSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_ISSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFRIENDRANKINGDATA_GET_ISSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceFriendRankingData) == 0x28, "CakeRaceFriendRankingData size mismatch");
static_assert(offsetof(CakeRaceFriendRankingData, m_DisplayData_k_u_BackingField) == 0x10, "CakeRaceFriendRankingData.m_DisplayData_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceFriendRankingData, m_LikeNum_k_u_BackingField) == 0x18, "CakeRaceFriendRankingData.m_LikeNum_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceFriendRankingData, m_Uid_k_u_BackingField) == 0x1C, "CakeRaceFriendRankingData.m_Uid_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceFriendRankingData, m_AccumulateCoin_k_u_BackingField) == 0x20, "CakeRaceFriendRankingData.m_AccumulateCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceFriendRankingData, m_Rank_k_u_BackingField) == 0x24, "CakeRaceFriendRankingData.m_Rank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
