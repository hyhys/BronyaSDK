#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2LEVELINFOS_CTOR_OFFSET UNITYSDK_OFFSET(0xE9CE510)
#define RPG_CLIENT_MATCHTHREEV2LEVELINFOS_GET_ALLLEVELDATAS_OFFSET UNITYSDK_OFFSET(0xE9CE2F0)
#define RPG_CLIENT_MATCHTHREEV2LEVELINFOS_CREATE_OFFSET UNITYSDK_OFFSET(0xE9CE420)
#define RPG_CLIENT_MATCHTHREEV2LEVELINFOS_INIT_OFFSET UNITYSDK_OFFSET(0xE9CE590)
#define RPG_CLIENT_MATCHTHREEV2LEVELINFOS_INITALLLEVELDATAS_OFFSET UNITYSDK_OFFSET(0xE9CE5E0)
#define RPG_CLIENT_MATCHTHREEV2LEVELINFOS_GETLEVELDATA_OFFSET UNITYSDK_OFFSET(0xE9CE810)
#define RPG_CLIENT_MATCHTHREEV2LEVELINFOS_GETREQUIREDSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xE9C5E30)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2LevelInfos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69126u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllLevelDatas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9CE510u;
    static constexpr ::std::uintptr_t kRva_get_AllLevelDatas = 0xE9CE2F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9CE420u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9CE590u;
    static constexpr ::std::uintptr_t kRva_m_InitAllLevelDatas = 0xE9CE5E0u;
    static constexpr ::std::uintptr_t kRva_GetLevelData = 0xE9CE810u;
    static constexpr ::std::uintptr_t kRva_GetRequiredSubMissionIDs = 0xE9C5E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2LevelInfos_TypeDefinitionIndex = 69126u;
#pragma pack(push, 1)
class MatchThreeV2LevelInfos : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MatchThreeV2LevelInfos__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MatchThreeV2LevelData*>* m_AllLevelDatas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9CE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELINFOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELINFOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllLevelDatas = ::Il2CppList<::RPG::Client::MatchThreeV2LevelData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllLevelDatas { static constexpr ::std::uintptr_t rva = 0xE9CE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllLevelDatas"; using Fn = Fn_get_AllLevelDatas; };
    ::Il2CppList<::RPG::Client::MatchThreeV2LevelData*>* get_AllLevelDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELINFOS_GET_ALLLEVELDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeV2LevelData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELINFOS_GET_ALLLEVELDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2LevelInfos* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9CE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2LevelInfos* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELINFOS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2LevelInfos* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELINFOS_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9CE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELINFOS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELINFOS_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllLevelDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllLevelDatas { static constexpr ::std::uintptr_t rva = 0xE9CE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllLevelDatas"; using Fn = Fn_m_InitAllLevelDatas; };
    ::System::Void m_InitAllLevelDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELINFOS_INITALLLEVELDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELINFOS_INITALLLEVELDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelData = ::RPG::Client::MatchThreeV2LevelData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelData { static constexpr ::std::uintptr_t rva = 0xE9CE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelData"; using Fn = Fn_GetLevelData; };
    ::RPG::Client::MatchThreeV2LevelData* GetLevelData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELINFOS_GETLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2LevelData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELINFOS_GETLEVELDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRequiredSubMissionIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequiredSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xE9C5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredSubMissionIDs"; using Fn = Fn_GetRequiredSubMissionIDs; };
    ::Il2CppObject* GetRequiredSubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELINFOS_GETREQUIREDSUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELINFOS_GETREQUIREDSUBMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2LevelInfos) == 0x18, "MatchThreeV2LevelInfos size mismatch");
static_assert(offsetof(MatchThreeV2LevelInfos, m_AllLevelDatas) == 0x10, "MatchThreeV2LevelInfos.m_AllLevelDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
