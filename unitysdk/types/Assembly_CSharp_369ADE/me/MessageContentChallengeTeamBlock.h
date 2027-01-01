#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentFunctionCallBlock.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"

#define RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEADFC60)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEADFC10)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_REFRESH_OFFSET UNITYSDK_OFFSET(0xEAE0360)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE0470)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_FINDDESIRECHALLENGE_OFFSET UNITYSDK_OFFSET(0xEADFD50)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_INITLINEUPS_OFFSET UNITYSDK_OFFSET(0xEAE00D0)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xEAE0070)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_CHALLENGEGROUPTYPE_OFFSET UNITYSDK_OFFSET(0xEAE0520)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xEAE0530)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_LINEUPS_OFFSET UNITYSDK_OFFSET(0xEAE0540)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_RECOMMENDLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xEAE0550)

namespace RPG::Client {
namespace offsets {
struct MessageContentChallengeTeamBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65885u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_RecommendLineupData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Lineups_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ChallengeID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ChallengeGroupType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEADFC60u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEADFC10u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEAE0360u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE0470u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_m_FindDesireChallenge = 0xEADFD50u;
    static constexpr ::std::uintptr_t kRva_m_InitLineups = 0xEAE00D0u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xEAE0070u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeGroupType = 0xEAE0520u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeID = 0xEAE0530u;
    static constexpr ::std::uintptr_t kRva_get_Lineups = 0xEAE0540u;
    static constexpr ::std::uintptr_t kRva_get_u_RecommendLineupData = 0xEAE0550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentChallengeTeamBlock_TypeDefinitionIndex = 65885u;
#pragma pack(push, 1)
class MessageContentChallengeTeamBlock : public ::RPG::Client::MessageContentFunctionCallBlock {
public:
    ::RPG::Client::ChallengeStatisticRecommendLineupData* u_u_RecommendLineupData_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::ChallengeLineup*>* m_Lineups_k_u_BackingField; // 0x30
    ::System::UInt32 m_ChallengeID_k_u_BackingField; // 0x38
    ::RPG::GameCore::ChallengeGroupType m_ChallengeGroupType_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEADFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::RPG::GameCore::ChallengeGroupType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEADFC10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Refresh = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEAE0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::RPG::Client::Promises::IPromise* Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_REFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_REFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE0470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_FindDesireChallenge = ::RPG::Client::ChallengeData* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_FindDesireChallenge { static constexpr ::std::uintptr_t rva = 0xEADFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindDesireChallenge"; using Fn = Fn_m_FindDesireChallenge; };
    ::RPG::Client::ChallengeData* m_FindDesireChallenge(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_FINDDESIRECHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_FINDDESIRECHALLENGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitLineups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLineups { static constexpr ::std::uintptr_t rva = 0xEAE00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLineups"; using Fn = Fn_m_InitLineups; };
    ::System::Void m_InitLineups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_INITLINEUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_INITLINEUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xEAE0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeGroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeGroupType { static constexpr ::std::uintptr_t rva = 0xEAE0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeGroupType"; using Fn = Fn_get_ChallengeGroupType; };
    ::RPG::GameCore::ChallengeGroupType get_ChallengeGroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_CHALLENGEGROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_CHALLENGEGROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeID { static constexpr ::std::uintptr_t rva = 0xEAE0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeID"; using Fn = Fn_get_ChallengeID; };
    ::System::UInt32 get_ChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_CHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_CHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Lineups = ::Il2CppList<::RPG::Client::ChallengeLineup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lineups { static constexpr ::std::uintptr_t rva = 0xEAE0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lineups"; using Fn = Fn_get_Lineups; };
    ::Il2CppList<::RPG::Client::ChallengeLineup*>* get_Lineups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_LINEUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeLineup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_LINEUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RecommendLineupData = ::RPG::Client::ChallengeStatisticRecommendLineupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RecommendLineupData { static constexpr ::std::uintptr_t rva = 0xEAE0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RecommendLineupData"; using Fn = Fn_get_u_RecommendLineupData; };
    ::RPG::Client::ChallengeStatisticRecommendLineupData* get_u_RecommendLineupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_RECOMMENDLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeStatisticRecommendLineupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGETEAMBLOCK_GET_RECOMMENDLINEUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentChallengeTeamBlock) == 0x40, "MessageContentChallengeTeamBlock size mismatch");
static_assert(offsetof(MessageContentChallengeTeamBlock, u_u_RecommendLineupData_k_u_BackingField) == 0x28, "MessageContentChallengeTeamBlock.u_u_RecommendLineupData_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentChallengeTeamBlock, m_Lineups_k_u_BackingField) == 0x30, "MessageContentChallengeTeamBlock.m_Lineups_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentChallengeTeamBlock, m_ChallengeID_k_u_BackingField) == 0x38, "MessageContentChallengeTeamBlock.m_ChallengeID_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentChallengeTeamBlock, m_ChallengeGroupType_k_u_BackingField) == 0x3C, "MessageContentChallengeTeamBlock.m_ChallengeGroupType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
