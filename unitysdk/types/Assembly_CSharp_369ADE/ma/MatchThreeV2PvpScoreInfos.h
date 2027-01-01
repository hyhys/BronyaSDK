#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_CTOR_OFFSET UNITYSDK_OFFSET(0xE9DD4F0)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_CREATE_OFFSET UNITYSDK_OFFSET(0xE9D2990)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_INIT_OFFSET UNITYSDK_OFFSET(0xE9DD530)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_INITALLSCOREDATAS_OFFSET UNITYSDK_OFFSET(0xE9DD580)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATA_OFFSET UNITYSDK_OFFSET(0xE9DD7B0)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATA_OFFSET_2 UNITYSDK_OFFSET(0xE9DD8C0)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATA_OFFSET_3 UNITYSDK_OFFSET(0xE9DDC00)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATALISTBYSCORETYPE_OFFSET UNITYSDK_OFFSET(0xE9DE030)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2PvpScoreInfos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69173u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllScoreDatas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9DD4F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9D2990u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9DD530u;
    static constexpr ::std::uintptr_t kRva_m_InitAllScoreDatas = 0xE9DD580u;
    static constexpr ::std::uintptr_t kRva_GetScoreData = 0xE9DD7B0u;
    static constexpr ::std::uintptr_t kRva_GetScoreData_2 = 0xE9DD8C0u;
    static constexpr ::std::uintptr_t kRva_GetScoreData_3 = 0xE9DDC00u;
    static constexpr ::std::uintptr_t kRva_GetScoreDataListByScoreType = 0xE9DE030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PvpScoreInfos_TypeDefinitionIndex = 69173u;
#pragma pack(push, 1)
class MatchThreeV2PvpScoreInfos : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MatchThreeV2PvpScoreInfos__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::MatchThreeV2PvpScoreInfos__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::MatchThreeV2PvpScoreInfos__u_u_c_u_DisplayClass7_0;
    ::Il2CppList<::RPG::Client::MatchThreeV2PvpScoreData*>* m_AllScoreDatas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9DD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2PvpScoreInfos* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9D2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2PvpScoreInfos* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PvpScoreInfos* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9DD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllScoreDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllScoreDatas { static constexpr ::std::uintptr_t rva = 0xE9DD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllScoreDatas"; using Fn = Fn_m_InitAllScoreDatas; };
    ::System::Void m_InitAllScoreDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_INITALLSCOREDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_INITALLSCOREDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScoreData = ::RPG::Client::MatchThreeV2PvpScoreData* (*)(void*, ::RPG::GameCore::MatchThreeScoreType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScoreData { static constexpr ::std::uintptr_t rva = 0xE9DD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreData"; using Fn = Fn_GetScoreData; };
    ::RPG::Client::MatchThreeV2PvpScoreData* GetScoreData(::RPG::GameCore::MatchThreeScoreType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PvpScoreData* (*)(void*, ::RPG::GameCore::MatchThreeScoreType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetScoreData_2 = ::RPG::Client::MatchThreeV2PvpScoreData* (*)(void*, ::RPG::Client::LittleGame::Match3::Match3PVP1v1GameResult, const ::MethodInfo*);
    struct Hook_GetScoreData_2 { static constexpr ::std::uintptr_t rva = 0xE9DD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreData"; using Fn = Fn_GetScoreData_2; };
    ::RPG::Client::MatchThreeV2PvpScoreData* GetScoreData_2(::RPG::Client::LittleGame::Match3::Match3PVP1v1GameResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PvpScoreData* (*)(void*, ::RPG::Client::LittleGame::Match3::Match3PVP1v1GameResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScoreData_3 = ::RPG::Client::MatchThreeV2PvpScoreData* (*)(void*, ::RPG::GameCore::MatchThreeScoreFinishType, const ::MethodInfo*);
    struct Hook_GetScoreData_3 { static constexpr ::std::uintptr_t rva = 0xE9DDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreData"; using Fn = Fn_GetScoreData_3; };
    ::RPG::Client::MatchThreeV2PvpScoreData* GetScoreData_3(::RPG::GameCore::MatchThreeScoreFinishType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PvpScoreData* (*)(void*, ::RPG::GameCore::MatchThreeScoreFinishType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATA_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScoreDataListByScoreType = ::Il2CppList<::RPG::Client::MatchThreeV2PvpScoreData*>* (*)(void*, ::RPG::GameCore::MatchThreeScoreType, const ::MethodInfo*);
    struct Hook_GetScoreDataListByScoreType { static constexpr ::std::uintptr_t rva = 0xE9DE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreDataListByScoreType"; using Fn = Fn_GetScoreDataListByScoreType; };
    ::Il2CppList<::RPG::Client::MatchThreeV2PvpScoreData*>* GetScoreDataListByScoreType(::RPG::GameCore::MatchThreeScoreType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATALISTBYSCORETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeV2PvpScoreData*>* (*)(void*, ::RPG::GameCore::MatchThreeScoreType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_GETSCOREDATALISTBYSCORETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PvpScoreInfos) == 0x18, "MatchThreeV2PvpScoreInfos size mismatch");
static_assert(offsetof(MatchThreeV2PvpScoreInfos, m_AllScoreDatas) == 0x10, "MatchThreeV2PvpScoreInfos.m_AllScoreDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
