#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD605170)
#define RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD604C70)
#define RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GET_FIXEDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xD604CB0)
#define RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GET_PLAYERSELECTEDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xD604CF0)
#define RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GETMODIFIEDAVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xD604D30)

namespace RPG::Client {
namespace offsets {
struct ActivityElationBattleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64067u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerSelectedAvatarList = 0x10u;
    static constexpr ::std::size_t kField_m_FixedAvatarList = 0x18u;
    static constexpr ::std::size_t kField_m_StageID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD605170u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xD604C70u;
    static constexpr ::std::uintptr_t kRva_get_FixedAvatarList = 0xD604CB0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerSelectedAvatarList = 0xD604CF0u;
    static constexpr ::std::uintptr_t kRva_GetModifiedAvatarDataList = 0xD604D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityElationBattleInfo_TypeDefinitionIndex = 64067u;
#pragma pack(push, 1)
class ActivityElationBattleInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::DBDOIJGPJJG*>* m_PlayerSelectedAvatarList; // 0x10
    ::Il2CppList<::DBDOIJGPJJG*>* m_FixedAvatarList; // 0x18
    ::System::UInt32 m_StageID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::DBDOIJGPJJG*>*, ::Il2CppList<::DBDOIJGPJJG*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD605170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppList<::DBDOIJGPJJG*>* a2, ::Il2CppList<::DBDOIJGPJJG*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::DBDOIJGPJJG*>*, ::Il2CppList<::DBDOIJGPJJG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xD604C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FixedAvatarList = ::Il2CppList<::DBDOIJGPJJG*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FixedAvatarList { static constexpr ::std::uintptr_t rva = 0xD604CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixedAvatarList"; using Fn = Fn_get_FixedAvatarList; };
    ::Il2CppList<::DBDOIJGPJJG*>* get_FixedAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GET_FIXEDAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DBDOIJGPJJG*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GET_FIXEDAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerSelectedAvatarList = ::Il2CppList<::DBDOIJGPJJG*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerSelectedAvatarList { static constexpr ::std::uintptr_t rva = 0xD604CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerSelectedAvatarList"; using Fn = Fn_get_PlayerSelectedAvatarList; };
    ::Il2CppList<::DBDOIJGPJJG*>* get_PlayerSelectedAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GET_PLAYERSELECTEDAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DBDOIJGPJJG*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GET_PLAYERSELECTEDAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetModifiedAvatarDataList = ::Il2CppList<::RPG::Client::ActivityElationAvatarData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetModifiedAvatarDataList { static constexpr ::std::uintptr_t rva = 0xD604D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedAvatarDataList"; using Fn = Fn_GetModifiedAvatarDataList; };
    ::Il2CppList<::RPG::Client::ActivityElationAvatarData*>* GetModifiedAvatarDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GETMODIFIEDAVATARDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityElationAvatarData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLEINFO_GETMODIFIEDAVATARDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityElationBattleInfo) == 0x28, "ActivityElationBattleInfo size mismatch");
static_assert(offsetof(ActivityElationBattleInfo, m_PlayerSelectedAvatarList) == 0x10, "ActivityElationBattleInfo.m_PlayerSelectedAvatarList offset mismatch");
static_assert(offsetof(ActivityElationBattleInfo, m_FixedAvatarList) == 0x18, "ActivityElationBattleInfo.m_FixedAvatarList offset mismatch");
static_assert(offsetof(ActivityElationBattleInfo, m_StageID) == 0x20, "ActivityElationBattleInfo.m_StageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
