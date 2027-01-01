#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA51330)
#define RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_HASAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDA50420)
#define RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_GETREWARDIDS_OFFSET UNITYSDK_OFFSET(0xDA50690)
#define RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_TRYGETOPTIONPOINT_OFFSET UNITYSDK_OFFSET(0xDA509B0)
#define RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_UPDATEREWARDSTATUS_OFFSET UNITYSDK_OFFSET(0xDA50B50)
#define RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA50EF0)

namespace RPG::Client {
namespace offsets {
struct BattlePassLevelRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65507u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PaidRewardPoints = 0x10u;
    static constexpr ::std::size_t kField_FreeRewardPoint = 0x18u;
    static constexpr ::std::size_t kField_IsSpecial = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA51330u;
    static constexpr ::std::uintptr_t kRva_HasAvailable = 0xDA50420u;
    static constexpr ::std::uintptr_t kRva_GetRewardIDs = 0xDA50690u;
    static constexpr ::std::uintptr_t kRva_TryGetOptionPoint = 0xDA509B0u;
    static constexpr ::std::uintptr_t kRva_UpdateRewardStatus = 0xDA50B50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA50EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassLevelRewardData_TypeDefinitionIndex = 65507u;
#pragma pack(push, 1)
class BattlePassLevelRewardData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::BattlePassRewardPointData*>* PaidRewardPoints; // 0x10
    ::RPG::Client::BattlePassRewardPointData* FreeRewardPoint; // 0x18
    ::System::Boolean IsSpecial; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 Level; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA51330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAvailable = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasAvailable { static constexpr ::std::uintptr_t rva = 0xDA50420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailable"; using Fn = Fn_HasAvailable; };
    ::System::Boolean HasAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_HASAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_HASAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::FMGFKIKBHKN, const ::MethodInfo*);
    struct Hook_GetRewardIDs { static constexpr ::std::uintptr_t rva = 0xDA50690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardIDs"; using Fn = Fn_GetRewardIDs; };
    ::Il2CppList<::System::UInt32>* GetRewardIDs(::FMGFKIKBHKN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_GETREWARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::FMGFKIKBHKN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_GETREWARDIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetOptionPoint = ::System::Boolean (*)(void*, ::RPG::Client::BattlePassRewardPointData**, const ::MethodInfo*);
    struct Hook_TryGetOptionPoint { static constexpr ::std::uintptr_t rva = 0xDA509B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetOptionPoint"; using Fn = Fn_TryGetOptionPoint; };
    ::System::Boolean TryGetOptionPoint(::RPG::Client::BattlePassRewardPointData** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_TRYGETOPTIONPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BattlePassRewardPointData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_TRYGETOPTIONPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRewardStatus = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateRewardStatus { static constexpr ::std::uintptr_t rva = 0xDA50B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRewardStatus"; using Fn = Fn_UpdateRewardStatus; };
    ::System::Void UpdateRewardStatus(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_UPDATEREWARDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_UPDATEREWARDSTATUS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattlePassLevelRewardData* (*)(::RPG::GameCore::BattlePassLevelRewardRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA50EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattlePassLevelRewardData* Create(::RPG::GameCore::BattlePassLevelRewardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattlePassLevelRewardData* (*)(::RPG::GameCore::BattlePassLevelRewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSLEVELREWARDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassLevelRewardData) == 0x28, "BattlePassLevelRewardData size mismatch");
static_assert(offsetof(BattlePassLevelRewardData, PaidRewardPoints) == 0x10, "BattlePassLevelRewardData.PaidRewardPoints offset mismatch");
static_assert(offsetof(BattlePassLevelRewardData, FreeRewardPoint) == 0x18, "BattlePassLevelRewardData.FreeRewardPoint offset mismatch");
static_assert(offsetof(BattlePassLevelRewardData, IsSpecial) == 0x20, "BattlePassLevelRewardData.IsSpecial offset mismatch");
static_assert(offsetof(BattlePassLevelRewardData, Level) == 0x24, "BattlePassLevelRewardData.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
