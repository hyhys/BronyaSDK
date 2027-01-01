#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYFRIENDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC94A50)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEC92FD0)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_UNINIT_OFFSET UNITYSDK_OFFSET(0xEC930A0)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEC930E0)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCFRIENDRANK_OFFSET UNITYSDK_OFFSET(0xEC93240)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCLIKENOTIFY_OFFSET UNITYSDK_OFFSET(0xEC93CC0)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCSOCIALINFO_OFFSET UNITYSDK_OFFSET(0xEC941E0)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCLIKERSP_OFFSET UNITYSDK_OFFSET(0xEC94640)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_ADDLIKECOUNT_OFFSET UNITYSDK_OFFSET(0xEC947F0)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_SORTFRIENDRANKDATA_OFFSET UNITYSDK_OFFSET(0xEC93850)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_GET_LIKEDUIDSET_OFFSET UNITYSDK_OFFSET(0xEC949E0)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_SET_LIKEDUIDSET_OFFSET UNITYSDK_OFFSET(0xEC949F0)
#define RPG_CLIENT_MONOPOLYFRIENDINFO_GET_ALLPLAYERDISPLAYDATALIST_OFFSET UNITYSDK_OFFSET(0xEC94A00)

namespace RPG::Client {
namespace offsets {
struct MonopolyFriendInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69385u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalPlayerDisplayDataList = 0x10u;
    static constexpr ::std::size_t kField_m_DailyPlayerDisplayDataList = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerDisplayDataList = 0x20u;
    static constexpr ::std::size_t kField_m_LikedUIDSet_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_SelfDisplayData = 0x30u;
    static constexpr ::std::size_t kField_IsDaily = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC94A50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC92FD0u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEC930A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEC930E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncFriendRank = 0xEC93240u;
    static constexpr ::std::uintptr_t kRva_SyncLikeNotify = 0xEC93CC0u;
    static constexpr ::std::uintptr_t kRva_SyncSocialInfo = 0xEC941E0u;
    static constexpr ::std::uintptr_t kRva_SyncLikeRsp = 0xEC94640u;
    static constexpr ::std::uintptr_t kRva_AddLikeCount = 0xEC947F0u;
    static constexpr ::std::uintptr_t kRva_SortFriendRankData = 0xEC93850u;
    static constexpr ::std::uintptr_t kRva_get_LikedUIDSet = 0xEC949E0u;
    static constexpr ::std::uintptr_t kRva_set_LikedUIDSet = 0xEC949F0u;
    static constexpr ::std::uintptr_t kRva_get_AllPlayerDisplayDataList = 0xEC94A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyFriendInfo_TypeDefinitionIndex = 69385u;
#pragma pack(push, 1)
class MonopolyFriendInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MonopolyFriendInfo__u_u_c;
    ::Il2CppList<::RPG::Client::MonopolyFriendRankingDisplayDataItem*>* m_TotalPlayerDisplayDataList; // 0x10
    ::Il2CppList<::RPG::Client::MonopolyFriendRankingDisplayDataItem*>* m_DailyPlayerDisplayDataList; // 0x18
    ::Il2CppList<::RPG::Client::MonopolyFriendRankingDisplayDataItem*>* m_PlayerDisplayDataList; // 0x20
    ::Il2CppObject* m_LikedUIDSet_k_u_BackingField; // 0x28
    ::RPG::Client::MonopolyFriendRankingDisplayDataItem* SelfDisplayData; // 0x30
    ::System::Boolean IsDaily; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC94A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC92FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEC930A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEC930E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncFriendRank = ::System::Void (*)(void*, ::PBNLNHAAAKF*, const ::MethodInfo*);
    struct Hook_SyncFriendRank { static constexpr ::std::uintptr_t rva = 0xEC93240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFriendRank"; using Fn = Fn_SyncFriendRank; };
    ::System::Void SyncFriendRank(::PBNLNHAAAKF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCFRIENDRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBNLNHAAAKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCFRIENDRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLikeNotify = ::System::Void (*)(void*, ::OJLCDCKIMON*, const ::MethodInfo*);
    struct Hook_SyncLikeNotify { static constexpr ::std::uintptr_t rva = 0xEC93CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLikeNotify"; using Fn = Fn_SyncLikeNotify; };
    ::System::Void SyncLikeNotify(::OJLCDCKIMON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCLIKENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJLCDCKIMON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCLIKENOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSocialInfo = ::System::Void (*)(void*, ::HDDLALFAMKO*, const ::MethodInfo*);
    struct Hook_SyncSocialInfo { static constexpr ::std::uintptr_t rva = 0xEC941E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSocialInfo"; using Fn = Fn_SyncSocialInfo; };
    ::System::Void SyncSocialInfo(::HDDLALFAMKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCSOCIALINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDDLALFAMKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCSOCIALINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLikeRsp = ::System::Void (*)(void*, ::LDJFPALJFEK*, const ::MethodInfo*);
    struct Hook_SyncLikeRsp { static constexpr ::std::uintptr_t rva = 0xEC94640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLikeRsp"; using Fn = Fn_SyncLikeRsp; };
    ::System::Void SyncLikeRsp(::LDJFPALJFEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCLIKERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDJFPALJFEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_SYNCLIKERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLikeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddLikeCount { static constexpr ::std::uintptr_t rva = 0xEC947F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLikeCount"; using Fn = Fn_AddLikeCount; };
    ::System::Void AddLikeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_ADDLIKECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_ADDLIKECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortFriendRankData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SortFriendRankData { static constexpr ::std::uintptr_t rva = 0xEC93850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortFriendRankData"; using Fn = Fn_SortFriendRankData; };
    ::System::Void SortFriendRankData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_SORTFRIENDRANKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_SORTFRIENDRANKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LikedUIDSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikedUIDSet { static constexpr ::std::uintptr_t rva = 0xEC949E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikedUIDSet"; using Fn = Fn_get_LikedUIDSet; };
    ::Il2CppObject* get_LikedUIDSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_GET_LIKEDUIDSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_GET_LIKEDUIDSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LikedUIDSet = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_LikedUIDSet { static constexpr ::std::uintptr_t rva = 0xEC949F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LikedUIDSet"; using Fn = Fn_set_LikedUIDSet; };
    ::System::Void set_LikedUIDSet(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_SET_LIKEDUIDSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_SET_LIKEDUIDSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllPlayerDisplayDataList = ::Il2CppList<::RPG::Client::MonopolyFriendRankingDisplayDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllPlayerDisplayDataList { static constexpr ::std::uintptr_t rva = 0xEC94A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllPlayerDisplayDataList"; using Fn = Fn_get_AllPlayerDisplayDataList; };
    ::Il2CppList<::RPG::Client::MonopolyFriendRankingDisplayDataItem*>* get_AllPlayerDisplayDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYFRIENDINFO_GET_ALLPLAYERDISPLAYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonopolyFriendRankingDisplayDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYFRIENDINFO_GET_ALLPLAYERDISPLAYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyFriendInfo) == 0x40, "MonopolyFriendInfo size mismatch");
static_assert(offsetof(MonopolyFriendInfo, m_TotalPlayerDisplayDataList) == 0x10, "MonopolyFriendInfo.m_TotalPlayerDisplayDataList offset mismatch");
static_assert(offsetof(MonopolyFriendInfo, m_DailyPlayerDisplayDataList) == 0x18, "MonopolyFriendInfo.m_DailyPlayerDisplayDataList offset mismatch");
static_assert(offsetof(MonopolyFriendInfo, m_PlayerDisplayDataList) == 0x20, "MonopolyFriendInfo.m_PlayerDisplayDataList offset mismatch");
static_assert(offsetof(MonopolyFriendInfo, m_LikedUIDSet_k_u_BackingField) == 0x28, "MonopolyFriendInfo.m_LikedUIDSet_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyFriendInfo, SelfDisplayData) == 0x30, "MonopolyFriendInfo.SelfDisplayData offset mismatch");
static_assert(offsetof(MonopolyFriendInfo, IsDaily) == 0x38, "MonopolyFriendInfo.IsDaily offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
