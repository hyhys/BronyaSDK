#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_CTOR_OFFSET UNITYSDK_OFFSET(0xE9DFD10)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_CREATE_OFFSET UNITYSDK_OFFSET(0xE9D2630)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_INIT_OFFSET UNITYSDK_OFFSET(0xE9DFD20)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETREPUTATIONDATA_OFFSET UNITYSDK_OFFSET(0xE9DA270)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETMAXREPUTATION_OFFSET UNITYSDK_OFFSET(0xE9D1AA0)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETCHALLENGINGREPUTATIONDATALIST_OFFSET UNITYSDK_OFFSET(0xE9DFFB0)
#define RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETREPUTATIONDATALIST_OFFSET UNITYSDK_OFFSET(0xE9D1AE0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2ReputationInfos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69150u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataDict = 0x10u;
    static constexpr ::std::size_t kField_m_MaxReputation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9DFD10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9D2630u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE9DFD20u;
    static constexpr ::std::uintptr_t kRva_GetReputationData = 0xE9DA270u;
    static constexpr ::std::uintptr_t kRva_GetMaxReputation = 0xE9D1AA0u;
    static constexpr ::std::uintptr_t kRva_GetChallengingReputationDataList = 0xE9DFFB0u;
    static constexpr ::std::uintptr_t kRva_GetReputationDataList = 0xE9D1AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2ReputationInfos_TypeDefinitionIndex = 69150u;
#pragma pack(push, 1)
class MatchThreeV2ReputationInfos : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MatchThreeV2ReputationInfos__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MatchThreeV2ReputationData*>* m_DataDict; // 0x10
    ::System::UInt32 m_MaxReputation; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9DFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2ReputationInfos* (*)(::RPG::Client::MatchThreeV2ChallengerInfos*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9D2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2ReputationInfos* Create(::RPG::Client::MatchThreeV2ChallengerInfos* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2ReputationInfos* (*)(::RPG::Client::MatchThreeV2ChallengerInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::RPG::Client::MatchThreeV2ChallengerInfos*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE9DFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::RPG::Client::MatchThreeV2ChallengerInfos* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeV2ChallengerInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReputationData = ::RPG::Client::MatchThreeV2ReputationData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetReputationData { static constexpr ::std::uintptr_t rva = 0xE9DA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReputationData"; using Fn = Fn_GetReputationData; };
    ::RPG::Client::MatchThreeV2ReputationData* GetReputationData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETREPUTATIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2ReputationData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETREPUTATIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxReputation = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxReputation { static constexpr ::std::uintptr_t rva = 0xE9D1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxReputation"; using Fn = Fn_GetMaxReputation; };
    ::System::UInt32 GetMaxReputation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETMAXREPUTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETMAXREPUTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengingReputationDataList = ::Il2CppList<::RPG::Client::MatchThreeV2ReputationData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengingReputationDataList { static constexpr ::std::uintptr_t rva = 0xE9DFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengingReputationDataList"; using Fn = Fn_GetChallengingReputationDataList; };
    ::Il2CppList<::RPG::Client::MatchThreeV2ReputationData*>* GetChallengingReputationDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETCHALLENGINGREPUTATIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeV2ReputationData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETCHALLENGINGREPUTATIONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReputationDataList = ::Il2CppList<::RPG::Client::MatchThreeV2ReputationData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReputationDataList { static constexpr ::std::uintptr_t rva = 0xE9D1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReputationDataList"; using Fn = Fn_GetReputationDataList; };
    ::Il2CppList<::RPG::Client::MatchThreeV2ReputationData*>* GetReputationDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETREPUTATIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeV2ReputationData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REPUTATIONINFOS_GETREPUTATIONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2ReputationInfos) == 0x20, "MatchThreeV2ReputationInfos size mismatch");
static_assert(offsetof(MatchThreeV2ReputationInfos, m_DataDict) == 0x10, "MatchThreeV2ReputationInfos.m_DataDict offset mismatch");
static_assert(offsetof(MatchThreeV2ReputationInfos, m_MaxReputation) == 0x18, "MatchThreeV2ReputationInfos.m_MaxReputation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
