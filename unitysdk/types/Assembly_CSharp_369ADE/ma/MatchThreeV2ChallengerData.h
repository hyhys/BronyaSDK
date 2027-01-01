#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9CADA0)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE9CA970)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE9CA9D0)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE9CAA90)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0xE9CAB50)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_GAMELEVELID_OFFSET UNITYSDK_OFFSET(0xE9CABF0)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_GAMELEVEL_OFFSET UNITYSDK_OFFSET(0xE9CAC90)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_DEFEATREWARDPROPID_OFFSET UNITYSDK_OFFSET(0xE9CACA0)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_STARTARGETS_OFFSET UNITYSDK_OFFSET(0xE9CAD40)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_TOTALSTARTARGETCOUNT_OFFSET UNITYSDK_OFFSET(0xE9CAD50)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9CAE70)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2ChallengerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69122u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameLevel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StarTargets_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9CADA0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE9CA970u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE9CA9D0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE9CAA90u;
    static constexpr ::std::uintptr_t kRva_get_Image = 0xE9CAB50u;
    static constexpr ::std::uintptr_t kRva_get_GameLevelID = 0xE9CABF0u;
    static constexpr ::std::uintptr_t kRva_get_GameLevel = 0xE9CAC90u;
    static constexpr ::std::uintptr_t kRva_get_DefeatRewardPropID = 0xE9CACA0u;
    static constexpr ::std::uintptr_t kRva_get_StarTargets = 0xE9CAD40u;
    static constexpr ::std::uintptr_t kRva_get_TotalStarTargetCount = 0xE9CAD50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9CAE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2ChallengerData_TypeDefinitionIndex = 69122u;
#pragma pack(push, 1)
class MatchThreeV2ChallengerData : public ::Il2CppObject {
public:
    ::RPG::Client::MatchThreeV2LevelData* m_GameLevel_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::Client::MatchThreeV2StarTargetData*>* m_StarTargets_k_u_BackingField; // 0x18
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9CADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::MatchThreeV2ChallengerRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE9CA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::MatchThreeV2ChallengerRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeV2ChallengerRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE9CA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE9CAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Image = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Image { static constexpr ::std::uintptr_t rva = 0xE9CAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Image"; using Fn = Fn_get_Image; };
    ::System::String* get_Image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameLevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameLevelID { static constexpr ::std::uintptr_t rva = 0xE9CABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameLevelID"; using Fn = Fn_get_GameLevelID; };
    ::System::UInt32 get_GameLevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_GAMELEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_GAMELEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameLevel = ::RPG::Client::MatchThreeV2LevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameLevel { static constexpr ::std::uintptr_t rva = 0xE9CAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameLevel"; using Fn = Fn_get_GameLevel; };
    ::RPG::Client::MatchThreeV2LevelData* get_GameLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_GAMELEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2LevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_GAMELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefeatRewardPropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefeatRewardPropID { static constexpr ::std::uintptr_t rva = 0xE9CACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefeatRewardPropID"; using Fn = Fn_get_DefeatRewardPropID; };
    ::System::UInt32 get_DefeatRewardPropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_DEFEATREWARDPROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_DEFEATREWARDPROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarTargets = ::Il2CppArray<::RPG::Client::MatchThreeV2StarTargetData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarTargets { static constexpr ::std::uintptr_t rva = 0xE9CAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarTargets"; using Fn = Fn_get_StarTargets; };
    ::Il2CppArray<::RPG::Client::MatchThreeV2StarTargetData*>* get_StarTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_STARTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::MatchThreeV2StarTargetData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_STARTARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalStarTargetCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalStarTargetCount { static constexpr ::std::uintptr_t rva = 0xE9CAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalStarTargetCount"; using Fn = Fn_get_TotalStarTargetCount; };
    ::System::Int32 get_TotalStarTargetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_TOTALSTARTARGETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_GET_TOTALSTARTARGETCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2ChallengerData* (*)(::RPG::GameCore::MatchThreeV2ChallengerRow*, ::KELFJFLNAFI*, ::RPG::Client::MatchThreeV2LevelInfos*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9CAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2ChallengerData* Create(::RPG::GameCore::MatchThreeV2ChallengerRow* a1, ::KELFJFLNAFI* a2, ::RPG::Client::MatchThreeV2LevelInfos* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2ChallengerData* (*)(::RPG::GameCore::MatchThreeV2ChallengerRow*, ::KELFJFLNAFI*, ::RPG::Client::MatchThreeV2LevelInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2ChallengerData) == 0x28, "MatchThreeV2ChallengerData size mismatch");
static_assert(offsetof(MatchThreeV2ChallengerData, m_GameLevel_k_u_BackingField) == 0x10, "MatchThreeV2ChallengerData.m_GameLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2ChallengerData, m_StarTargets_k_u_BackingField) == 0x18, "MatchThreeV2ChallengerData.m_StarTargets_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2ChallengerData, ID) == 0x20, "MatchThreeV2ChallengerData.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
