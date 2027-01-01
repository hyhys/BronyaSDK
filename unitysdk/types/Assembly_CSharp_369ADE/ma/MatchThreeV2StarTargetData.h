#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E21C0)
#define RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE9E1EC0)
#define RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE9E1F20)
#define RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE9E1FE0)
#define RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_FINISHTYPE_OFFSET UNITYSDK_OFFSET(0xE9E2080)
#define RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_FINISHPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE9E2120)
#define RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9E21D0)
#define RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_ISBIRDMEETTARGET_OFFSET UNITYSDK_OFFSET(0xE9E2230)
#define RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_ISPROPMEETTARGET_OFFSET UNITYSDK_OFFSET(0xE9E22F0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2StarTargetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69152u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E21C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE9E1EC0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE9E1F20u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE9E1FE0u;
    static constexpr ::std::uintptr_t kRva_get_FinishType = 0xE9E2080u;
    static constexpr ::std::uintptr_t kRva_get_FinishParamList = 0xE9E2120u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9E21D0u;
    static constexpr ::std::uintptr_t kRva_IsBirdMeetTarget = 0xE9E2230u;
    static constexpr ::std::uintptr_t kRva_IsPropMeetTarget = 0xE9E22F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2StarTargetData_TypeDefinitionIndex = 69152u;
#pragma pack(push, 1)
class MatchThreeV2StarTargetData : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::MatchThreeV2StarTargetRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE9E1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::MatchThreeV2StarTargetRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeV2StarTargetRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE9E1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE9E1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishType = ::RPG::GameCore::MatchThreeV2StarTargetFinishType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishType { static constexpr ::std::uintptr_t rva = 0xE9E2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishType"; using Fn = Fn_get_FinishType; };
    ::RPG::GameCore::MatchThreeV2StarTargetFinishType get_FinishType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_FINISHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeV2StarTargetFinishType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_FINISHTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishParamList { static constexpr ::std::uintptr_t rva = 0xE9E2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishParamList"; using Fn = Fn_get_FinishParamList; };
    ::Il2CppArray<::System::UInt32>* get_FinishParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_FINISHPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_GET_FINISHPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2StarTargetData* (*)(::RPG::GameCore::MatchThreeV2StarTargetRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9E21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2StarTargetData* Create(::RPG::GameCore::MatchThreeV2StarTargetRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2StarTargetData* (*)(::RPG::GameCore::MatchThreeV2StarTargetRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBirdMeetTarget = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBirdMeetTarget { static constexpr ::std::uintptr_t rva = 0xE9E2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBirdMeetTarget"; using Fn = Fn_IsBirdMeetTarget; };
    ::System::Boolean IsBirdMeetTarget(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_ISBIRDMEETTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_ISBIRDMEETTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPropMeetTarget = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPropMeetTarget { static constexpr ::std::uintptr_t rva = 0xE9E22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropMeetTarget"; using Fn = Fn_IsPropMeetTarget; };
    ::System::Boolean IsPropMeetTarget(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_ISPROPMEETTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2STARTARGETDATA_ISPROPMEETTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2StarTargetData) == 0x18, "MatchThreeV2StarTargetData size mismatch");
static_assert(offsetof(MatchThreeV2StarTargetData, ID) == 0x10, "MatchThreeV2StarTargetData.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
