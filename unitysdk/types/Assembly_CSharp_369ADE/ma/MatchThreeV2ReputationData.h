#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9DF9D0)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE9DF540)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_SIGNIFICANCE_OFFSET UNITYSDK_OFFSET(0xE9D1C50)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE9DF5A0)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_TABNAME_OFFSET UNITYSDK_OFFSET(0xE9DF660)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_BENEFITDESC_OFFSET UNITYSDK_OFFSET(0xE9DF720)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_FGICONPATH_OFFSET UNITYSDK_OFFSET(0xE9DF7E0)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_BGICONPATH_OFFSET UNITYSDK_OFFSET(0xE9DF880)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_BENEFITREWARDID_OFFSET UNITYSDK_OFFSET(0xE9DF920)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_CHALLENGERS_OFFSET UNITYSDK_OFFSET(0xE9DF9C0)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_TOTALCHALLENGERCOUNT_OFFSET UNITYSDK_OFFSET(0xE9D1C00)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9DFA70)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE9DFB40)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_MARKSEEN_OFFSET UNITYSDK_OFFSET(0xE9DFBB0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2ReputationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69149u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Challengers_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9DF9D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE9DF540u;
    static constexpr ::std::uintptr_t kRva_get_Significance = 0xE9D1C50u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE9DF5A0u;
    static constexpr ::std::uintptr_t kRva_get_TabName = 0xE9DF660u;
    static constexpr ::std::uintptr_t kRva_get_BenefitDesc = 0xE9DF720u;
    static constexpr ::std::uintptr_t kRva_get_FgIconPath = 0xE9DF7E0u;
    static constexpr ::std::uintptr_t kRva_get_BgIconPath = 0xE9DF880u;
    static constexpr ::std::uintptr_t kRva_get_BenefitRewardID = 0xE9DF920u;
    static constexpr ::std::uintptr_t kRva_get_Challengers = 0xE9DF9C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalChallengerCount = 0xE9D1C00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9DFA70u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE9DFB40u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_MarkSeen = 0xE9DFBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2ReputationData_TypeDefinitionIndex = 69149u;
#pragma pack(push, 1)
class MatchThreeV2ReputationData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::MatchThreeV2ChallengerData*>* m_Challengers_k_u_BackingField; // 0x10
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9DF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::MatchThreeV2ReputationRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE9DF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::MatchThreeV2ReputationRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeV2ReputationRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Significance = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Significance { static constexpr ::std::uintptr_t rva = 0xE9D1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Significance"; using Fn = Fn_get_Significance; };
    ::System::UInt32 get_Significance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_SIGNIFICANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_SIGNIFICANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE9DF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabName { static constexpr ::std::uintptr_t rva = 0xE9DF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabName"; using Fn = Fn_get_TabName; };
    ::RPG::Client::TextID get_TabName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_TABNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_TABNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BenefitDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BenefitDesc { static constexpr ::std::uintptr_t rva = 0xE9DF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BenefitDesc"; using Fn = Fn_get_BenefitDesc; };
    ::RPG::Client::TextID get_BenefitDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_BENEFITDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_BENEFITDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FgIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FgIconPath { static constexpr ::std::uintptr_t rva = 0xE9DF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FgIconPath"; using Fn = Fn_get_FgIconPath; };
    ::System::String* get_FgIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_FGICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_FGICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgIconPath { static constexpr ::std::uintptr_t rva = 0xE9DF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgIconPath"; using Fn = Fn_get_BgIconPath; };
    ::System::String* get_BgIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_BGICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_BGICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BenefitRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BenefitRewardID { static constexpr ::std::uintptr_t rva = 0xE9DF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BenefitRewardID"; using Fn = Fn_get_BenefitRewardID; };
    ::System::UInt32 get_BenefitRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_BENEFITREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_BENEFITREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Challengers = ::Il2CppArray<::RPG::Client::MatchThreeV2ChallengerData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Challengers { static constexpr ::std::uintptr_t rva = 0xE9DF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Challengers"; using Fn = Fn_get_Challengers; };
    ::Il2CppArray<::RPG::Client::MatchThreeV2ChallengerData*>* get_Challengers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_CHALLENGERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::MatchThreeV2ChallengerData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_CHALLENGERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalChallengerCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalChallengerCount { static constexpr ::std::uintptr_t rva = 0xE9D1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalChallengerCount"; using Fn = Fn_get_TotalChallengerCount; };
    ::System::Int32 get_TotalChallengerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_TOTALCHALLENGERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_GET_TOTALCHALLENGERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2ReputationData* (*)(::RPG::GameCore::MatchThreeV2ReputationRow*, ::RPG::Client::MatchThreeV2ChallengerInfos*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9DFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2ReputationData* Create(::RPG::GameCore::MatchThreeV2ReputationRow* a1, ::RPG::Client::MatchThreeV2ChallengerInfos* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2ReputationData* (*)(::RPG::GameCore::MatchThreeV2ReputationRow*, ::RPG::Client::MatchThreeV2ChallengerInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::MatchThreeV2ReputationData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE9DFB40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::MatchThreeV2ReputationData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MatchThreeV2ReputationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::MatchThreeV2ReputationData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MarkSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkSeen { static constexpr ::std::uintptr_t rva = 0xE9DFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSeen"; using Fn = Fn_MarkSeen; };
    ::System::Void MarkSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_MARKSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONDATA_MARKSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2ReputationData) == 0x20, "MatchThreeV2ReputationData size mismatch");
static_assert(offsetof(MatchThreeV2ReputationData, m_Challengers_k_u_BackingField) == 0x10, "MatchThreeV2ReputationData.m_Challengers_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2ReputationData, ID) == 0x18, "MatchThreeV2ReputationData.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
