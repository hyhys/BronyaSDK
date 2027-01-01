#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC16660)
#define RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_GET_CHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDC16460)
#define RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_GET_STAGECOUNT_OFFSET UNITYSDK_OFFSET(0xDC16470)
#define RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_GETSTAGE_OFFSET UNITYSDK_OFFSET(0xDC164C0)
#define RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDC16540)

namespace RPG::Client {
namespace offsets {
struct ChallengeBossIntroViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65696u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Stages = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC16660u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeData = 0xDC16460u;
    static constexpr ::std::uintptr_t kRva_get_StageCount = 0xDC16470u;
    static constexpr ::std::uintptr_t kRva_GetStage = 0xDC164C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC16540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossIntroViewModel_TypeDefinitionIndex = 65696u;
#pragma pack(push, 1)
class ChallengeBossIntroViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengeBossData* m_ChallengeData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ChallengeBossIntroStageViewModel*>* m_Stages; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengeBossData*, ::Il2CppList<::RPG::Client::ChallengeBossIntroStageViewModel*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC16660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengeBossData* a1, ::Il2CppList<::RPG::Client::ChallengeBossIntroStageViewModel*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeBossData*, ::Il2CppList<::RPG::Client::ChallengeBossIntroStageViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ChallengeData = ::RPG::Client::ChallengeBossData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeData { static constexpr ::std::uintptr_t rva = 0xDC16460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeData"; using Fn = Fn_get_ChallengeData; };
    ::RPG::Client::ChallengeBossData* get_ChallengeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_GET_CHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeBossData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_GET_CHALLENGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageCount { static constexpr ::std::uintptr_t rva = 0xDC16470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageCount"; using Fn = Fn_get_StageCount; };
    ::System::Int32 get_StageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_GET_STAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_GET_STAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStage = ::RPG::Client::ChallengeBossIntroStageViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStage { static constexpr ::std::uintptr_t rva = 0xDC164C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStage"; using Fn = Fn_GetStage; };
    ::RPG::Client::ChallengeBossIntroStageViewModel* GetStage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_GETSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeBossIntroStageViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_GETSTAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengeBossIntroViewModel* (*)(::RPG::Client::ChallengeBossData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC16540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengeBossIntroViewModel* Create(::RPG::Client::ChallengeBossData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeBossIntroViewModel* (*)(::RPG::Client::ChallengeBossData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossIntroViewModel) == 0x20, "ChallengeBossIntroViewModel size mismatch");
static_assert(offsetof(ChallengeBossIntroViewModel, m_ChallengeData_k_u_BackingField) == 0x10, "ChallengeBossIntroViewModel.m_ChallengeData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossIntroViewModel, m_Stages) == 0x18, "ChallengeBossIntroViewModel.m_Stages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
