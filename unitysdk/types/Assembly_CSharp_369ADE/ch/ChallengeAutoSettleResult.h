#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xDC10EB0)
#define RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_ISVALID_OFFSET UNITYSDK_OFFSET(0xDC10D40)
#define RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0xDC10F60)
#define RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_ADDFINISHEDCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xDC10FE0)
#define RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_GETAUTOFINISHEDREWARDS_OFFSET UNITYSDK_OFFSET(0xDC11070)
#define RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_RECORDALREADYFINISHEDCHALLENGEIDS_OFFSET UNITYSDK_OFFSET(0xDC11570)

namespace RPG::Client {
namespace offsets {
struct ChallengeAutoSettleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65720u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AlreadyFinishedChallengeIDList = 0x10u;
    static constexpr ::std::size_t kField_AutoFinishedChallengeIDList = 0x18u;
    static constexpr ::std::size_t kField_CurSettledChallengeID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC10EB0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xDC10D40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDC10F60u;
    static constexpr ::std::uintptr_t kRva_AddFinishedChallengeID = 0xDC10FE0u;
    static constexpr ::std::uintptr_t kRva_GetAutoFinishedRewards = 0xDC11070u;
    static constexpr ::std::uintptr_t kRva_RecordAlreadyFinishedChallengeIDs = 0xDC11570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeAutoSettleResult_TypeDefinitionIndex = 65720u;
#pragma pack(push, 1)
class ChallengeAutoSettleResult : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChallengeAutoSettleResult__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::ChallengeAutoSettleResult__u_u_c_u_DisplayClass7_0;
    ::Il2CppList<::System::UInt32>* AlreadyFinishedChallengeIDList; // 0x10
    ::Il2CppList<::System::UInt32>* AutoFinishedChallengeIDList; // 0x18
    ::System::UInt32 CurSettledChallengeID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC10EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xDC10D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDC10F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddFinishedChallengeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddFinishedChallengeID { static constexpr ::std::uintptr_t rva = 0xDC10FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFinishedChallengeID"; using Fn = Fn_AddFinishedChallengeID; };
    ::System::Void AddFinishedChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_ADDFINISHEDCHALLENGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_ADDFINISHEDCHALLENGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAutoFinishedRewards = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAutoFinishedRewards { static constexpr ::std::uintptr_t rva = 0xDC11070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAutoFinishedRewards"; using Fn = Fn_GetAutoFinishedRewards; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetAutoFinishedRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_GETAUTOFINISHEDREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_GETAUTOFINISHEDREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordAlreadyFinishedChallengeIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordAlreadyFinishedChallengeIDs { static constexpr ::std::uintptr_t rva = 0xDC11570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordAlreadyFinishedChallengeIDs"; using Fn = Fn_RecordAlreadyFinishedChallengeIDs; };
    ::System::Void RecordAlreadyFinishedChallengeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_RECORDALREADYFINISHEDCHALLENGEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEAUTOSETTLERESULT_RECORDALREADYFINISHEDCHALLENGEIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeAutoSettleResult) == 0x28, "ChallengeAutoSettleResult size mismatch");
static_assert(offsetof(ChallengeAutoSettleResult, AlreadyFinishedChallengeIDList) == 0x10, "ChallengeAutoSettleResult.AlreadyFinishedChallengeIDList offset mismatch");
static_assert(offsetof(ChallengeAutoSettleResult, AutoFinishedChallengeIDList) == 0x18, "ChallengeAutoSettleResult.AutoFinishedChallengeIDList offset mismatch");
static_assert(offsetof(ChallengeAutoSettleResult, CurSettledChallengeID) == 0x20, "ChallengeAutoSettleResult.CurSettledChallengeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
