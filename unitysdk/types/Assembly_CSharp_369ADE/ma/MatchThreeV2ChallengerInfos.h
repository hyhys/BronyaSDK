#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_CTOR_OFFSET UNITYSDK_OFFSET(0xE9CB010)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_CREATE_OFFSET UNITYSDK_OFFSET(0xE9CAF90)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_INIT_OFFSET UNITYSDK_OFFSET(0xE9CB020)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_GETCHALLENGERDATA_OFFSET UNITYSDK_OFFSET(0xE9CB4C0)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_GETCHALLENGERDATABYGAMELEVEL_OFFSET UNITYSDK_OFFSET(0xE9CB570)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_ISCHALLENGINGLEVEL_OFFSET UNITYSDK_OFFSET(0xE9CB680)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2ChallengerInfos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69123u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelIDToChallenger = 0x10u;
    static constexpr ::std::size_t kField_m_DataDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9CB010u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9CAF90u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE9CB020u;
    static constexpr ::std::uintptr_t kRva_GetChallengerData = 0xE9CB4C0u;
    static constexpr ::std::uintptr_t kRva_GetChallengerDataByGameLevel = 0xE9CB570u;
    static constexpr ::std::uintptr_t kRva_IsChallengingLevel = 0xE9CB680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2ChallengerInfos_TypeDefinitionIndex = 69123u;
#pragma pack(push, 1)
class MatchThreeV2ChallengerInfos : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MatchThreeV2ChallengerInfos__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_LevelIDToChallenger; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MatchThreeV2ChallengerData*>* m_DataDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9CB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2ChallengerInfos* (*)(::KELFJFLNAFI*, ::RPG::Client::MatchThreeV2LevelInfos*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9CAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2ChallengerInfos* Create(::KELFJFLNAFI* a1, ::RPG::Client::MatchThreeV2LevelInfos* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2ChallengerInfos* (*)(::KELFJFLNAFI*, ::RPG::Client::MatchThreeV2LevelInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::KELFJFLNAFI*, ::RPG::Client::MatchThreeV2LevelInfos*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE9CB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::KELFJFLNAFI* a1, ::RPG::Client::MatchThreeV2LevelInfos* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KELFJFLNAFI*, ::RPG::Client::MatchThreeV2LevelInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChallengerData = ::RPG::Client::MatchThreeV2ChallengerData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengerData { static constexpr ::std::uintptr_t rva = 0xE9CB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengerData"; using Fn = Fn_GetChallengerData; };
    ::RPG::Client::MatchThreeV2ChallengerData* GetChallengerData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_GETCHALLENGERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2ChallengerData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_GETCHALLENGERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengerDataByGameLevel = ::RPG::Client::MatchThreeV2ChallengerData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengerDataByGameLevel { static constexpr ::std::uintptr_t rva = 0xE9CB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengerDataByGameLevel"; using Fn = Fn_GetChallengerDataByGameLevel; };
    ::RPG::Client::MatchThreeV2ChallengerData* GetChallengerDataByGameLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_GETCHALLENGERDATABYGAMELEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2ChallengerData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_GETCHALLENGERDATABYGAMELEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChallengingLevel = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChallengingLevel { static constexpr ::std::uintptr_t rva = 0xE9CB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengingLevel"; using Fn = Fn_IsChallengingLevel; };
    ::System::Boolean IsChallengingLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_ISCHALLENGINGLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_ISCHALLENGINGLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2ChallengerInfos) == 0x20, "MatchThreeV2ChallengerInfos size mismatch");
static_assert(offsetof(MatchThreeV2ChallengerInfos, m_LevelIDToChallenger) == 0x10, "MatchThreeV2ChallengerInfos.m_LevelIDToChallenger offset mismatch");
static_assert(offsetof(MatchThreeV2ChallengerInfos, m_DataDict) == 0x18, "MatchThreeV2ChallengerInfos.m_DataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
