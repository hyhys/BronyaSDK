#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE78F0E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE78F060)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETINTERVIEWS_OFFSET UNITYSDK_OFFSET(0xE78F0F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETCOMMENTDATAS_OFFSET UNITYSDK_OFFSET(0xE78F3B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETREWARDID_OFFSET UNITYSDK_OFFSET(0xE78F610)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE78F6B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETISSUEROW_OFFSET UNITYSDK_OFFSET(0xE78F350)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GET_ISSUEID_OFFSET UNITYSDK_OFFSET(0xE78F750)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_SET_ISSUEID_OFFSET UNITYSDK_OFFSET(0xE78F760)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GET_HINTPOPUPSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xE78F770)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84971u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IssueID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE78F0E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE78F060u;
    static constexpr ::std::uintptr_t kRva_GetInterviews = 0xE78F0F0u;
    static constexpr ::std::uintptr_t kRva_GetCommentDatas = 0xE78F3B0u;
    static constexpr ::std::uintptr_t kRva_GetRewardID = 0xE78F610u;
    static constexpr ::std::uintptr_t kRva_GetRewardItemCount = 0xE78F6B0u;
    static constexpr ::std::uintptr_t kRva_m_GetIssueRow = 0xE78F350u;
    static constexpr ::std::uintptr_t kRva_get_IssueID = 0xE78F750u;
    static constexpr ::std::uintptr_t kRva_set_IssueID = 0xE78F760u;
    static constexpr ::std::uintptr_t kRva_get_HintPopupShowType = 0xE78F770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueData_TypeDefinitionIndex = 84971u;
#pragma pack(push, 1)
class LimaoNewsIssueData : public ::Il2CppObject {
public:
    ::System::UInt32 m_IssueID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE78F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsIssueData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE78F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsIssueData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsIssueData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInterviews = ::Il2CppList<::NGDPKCEBAPD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInterviews { static constexpr ::std::uintptr_t rva = 0xE78F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInterviews"; using Fn = Fn_GetInterviews; };
    ::Il2CppList<::NGDPKCEBAPD*>* GetInterviews(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETINTERVIEWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NGDPKCEBAPD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETINTERVIEWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCommentDatas = ::Il2CppList<::NMLCKGKPBEO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCommentDatas { static constexpr ::std::uintptr_t rva = 0xE78F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommentDatas"; using Fn = Fn_GetCommentDatas; };
    ::Il2CppList<::NMLCKGKPBEO*>* GetCommentDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETCOMMENTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NMLCKGKPBEO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETCOMMENTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardID { static constexpr ::std::uintptr_t rva = 0xE78F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardID"; using Fn = Fn_GetRewardID; };
    ::System::UInt32 GetRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardItemCount { static constexpr ::std::uintptr_t rva = 0xE78F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardItemCount"; using Fn = Fn_GetRewardItemCount; };
    ::System::UInt32 GetRewardItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETREWARDITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETREWARDITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetIssueRow = ::MIFEMBBHLPB* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIssueRow { static constexpr ::std::uintptr_t rva = 0xE78F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIssueRow"; using Fn = Fn_m_GetIssueRow; };
    ::MIFEMBBHLPB* m_GetIssueRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETISSUEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIFEMBBHLPB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GETISSUEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IssueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IssueID { static constexpr ::std::uintptr_t rva = 0xE78F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IssueID"; using Fn = Fn_get_IssueID; };
    ::System::UInt32 get_IssueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GET_ISSUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GET_ISSUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IssueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_IssueID { static constexpr ::std::uintptr_t rva = 0xE78F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IssueID"; using Fn = Fn_set_IssueID; };
    ::System::Void set_IssueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_SET_ISSUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_SET_ISSUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HintPopupShowType = ::RPG::GameCore::LimaoNewsIssueHintPopupShowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintPopupShowType { static constexpr ::std::uintptr_t rva = 0xE78F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintPopupShowType"; using Fn = Fn_get_HintPopupShowType; };
    ::RPG::GameCore::LimaoNewsIssueHintPopupShowType get_HintPopupShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GET_HINTPOPUPSHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsIssueHintPopupShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEDATA_GET_HINTPOPUPSHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueData) == 0x18, "LimaoNewsIssueData size mismatch");
static_assert(offsetof(LimaoNewsIssueData, m_IssueID_k_u_BackingField) == 0x10, "LimaoNewsIssueData.m_IssueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
