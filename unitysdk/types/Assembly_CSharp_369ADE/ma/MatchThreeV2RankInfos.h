#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2RANKINFOS_CTOR_OFFSET UNITYSDK_OFFSET(0xE9DE970)
#define RPG_CLIENT_MATCHTHREEV2RANKINFOS_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xE9D4910)
#define RPG_CLIENT_MATCHTHREEV2RANKINFOS_CREATE_OFFSET UNITYSDK_OFFSET(0xE9D28D0)
#define RPG_CLIENT_MATCHTHREEV2RANKINFOS_INIT_OFFSET UNITYSDK_OFFSET(0xE9DE9F0)
#define RPG_CLIENT_MATCHTHREEV2RANKINFOS_GETRANKDATABYSCORE_OFFSET UNITYSDK_OFFSET(0xE9DA6F0)
#define RPG_CLIENT_MATCHTHREEV2RANKINFOS_GETRANKDATABYID_OFFSET UNITYSDK_OFFSET(0xE9DF2D0)
#define RPG_CLIENT_MATCHTHREEV2RANKINFOS_GETRANKDATAARRAY_OFFSET UNITYSDK_OFFSET(0xE9DF3F0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2RankInfos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69145u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9DE970u;
    static constexpr ::std::uintptr_t kRva_MaxScore = 0xE9D4910u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9D28D0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE9DE9F0u;
    static constexpr ::std::uintptr_t kRva_GetRankDataByScore = 0xE9DA6F0u;
    static constexpr ::std::uintptr_t kRva_GetRankDataByID = 0xE9DF2D0u;
    static constexpr ::std::uintptr_t kRva_GetRankDataArray = 0xE9DF3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2RankInfos_TypeDefinitionIndex = 69145u;
#pragma pack(push, 1)
class MatchThreeV2RankInfos : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MatchThreeV2RankInfos__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::MatchThreeV2RankInfos__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::MatchThreeV2RankInfos__u_u_c_u_DisplayClass5_0;
    ::Il2CppDictionary<::RPG::GameCore::MultiPlayerGameMode, ::Il2CppArray<::RPG::Client::MatchThreeV2RankData*>*>* m_DataDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9DE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKINFOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKINFOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MaxScore = ::System::UInt32 (*)(void*, ::RPG::GameCore::MultiPlayerGameMode, const ::MethodInfo*);
    struct Hook_MaxScore { static constexpr ::std::uintptr_t rva = 0xE9D4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxScore"; using Fn = Fn_MaxScore; };
    ::System::UInt32 MaxScore(::RPG::GameCore::MultiPlayerGameMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKINFOS_MAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::MultiPlayerGameMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKINFOS_MAXSCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2RankInfos* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9D28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2RankInfos* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKINFOS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2RankInfos* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKINFOS_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE9DE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKINFOS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKINFOS_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRankDataByScore = ::RPG::Client::MatchThreeV2RankData* (*)(void*, ::System::UInt32, ::RPG::GameCore::MultiPlayerGameMode, const ::MethodInfo*);
    struct Hook_GetRankDataByScore { static constexpr ::std::uintptr_t rva = 0xE9DA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankDataByScore"; using Fn = Fn_GetRankDataByScore; };
    ::RPG::Client::MatchThreeV2RankData* GetRankDataByScore(::System::UInt32 a1, ::RPG::GameCore::MultiPlayerGameMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKINFOS_GETRANKDATABYSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2RankData* (*)(void*, ::System::UInt32, ::RPG::GameCore::MultiPlayerGameMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKINFOS_GETRANKDATABYSCORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRankDataByID = ::RPG::Client::MatchThreeV2RankData* (*)(void*, ::System::UInt32, ::RPG::GameCore::MultiPlayerGameMode, const ::MethodInfo*);
    struct Hook_GetRankDataByID { static constexpr ::std::uintptr_t rva = 0xE9DF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankDataByID"; using Fn = Fn_GetRankDataByID; };
    ::RPG::Client::MatchThreeV2RankData* GetRankDataByID(::System::UInt32 a1, ::RPG::GameCore::MultiPlayerGameMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKINFOS_GETRANKDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2RankData* (*)(void*, ::System::UInt32, ::RPG::GameCore::MultiPlayerGameMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKINFOS_GETRANKDATABYID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRankDataArray = ::Il2CppArray<::RPG::Client::MatchThreeV2RankData*>* (*)(void*, ::RPG::GameCore::MultiPlayerGameMode, const ::MethodInfo*);
    struct Hook_GetRankDataArray { static constexpr ::std::uintptr_t rva = 0xE9DF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankDataArray"; using Fn = Fn_GetRankDataArray; };
    ::Il2CppArray<::RPG::Client::MatchThreeV2RankData*>* GetRankDataArray(::RPG::GameCore::MultiPlayerGameMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKINFOS_GETRANKDATAARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::MatchThreeV2RankData*>* (*)(void*, ::RPG::GameCore::MultiPlayerGameMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKINFOS_GETRANKDATAARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2RankInfos) == 0x18, "MatchThreeV2RankInfos size mismatch");
static_assert(offsetof(MatchThreeV2RankInfos, m_DataDict) == 0x10, "MatchThreeV2RankInfos.m_DataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
