#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xD6ADCA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_CREATE_OFFSET UNITYSDK_OFFSET(0xD6ABE90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GETAVATARSTARUPLIST_OFFSET UNITYSDK_OFFSET(0xD6ACD60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GETCOINMERGEDATA_OFFSET UNITYSDK_OFFSET(0xD6AE0C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0xD6AE3B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_ISUPGRADE_OFFSET UNITYSDK_OFFSET(0xD6AE4B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_HASSTARUP_OFFSET UNITYSDK_OFFSET(0xD6AE4F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_HASAVATARUPGRADE_OFFSET UNITYSDK_OFFSET(0xD6ACB20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_AVATARMERGELIST_OFFSET UNITYSDK_OFFSET(0xD6AE730)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGachaResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78826u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemList = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarMergeList = 0x18u;
    static constexpr ::std::size_t kField_m_IsUpgrade = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6ADCA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6ABE90u;
    static constexpr ::std::uintptr_t kRva_GetAvatarStarUpList = 0xD6ACD60u;
    static constexpr ::std::uintptr_t kRva_GetCoinMergeData = 0xD6AE0C0u;
    static constexpr ::std::uintptr_t kRva_get_ItemList = 0xD6AE3B0u;
    static constexpr ::std::uintptr_t kRva_get_IsUpgrade = 0xD6AE4B0u;
    static constexpr ::std::uintptr_t kRva_get_HasStarUp = 0xD6AE4F0u;
    static constexpr ::std::uintptr_t kRva_get_HasAvatarUpgrade = 0xD6ACB20u;
    static constexpr ::std::uintptr_t kRva_get_AvatarMergeList = 0xD6AE730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaResult_TypeDefinitionIndex = 78826u;
#pragma pack(push, 1)
class IdleLiveGachaResult : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveGachaResult__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::ActivityIdleLive::IdleLiveGachaResult__u_u_c_u_DisplayClass0_0;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData*>* m_ItemList; // 0x10
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*>* m_AvatarMergeList; // 0x18
    ::System::Boolean m_IsUpgrade; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6ADCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveGachaResult* (*)(::NILCAHCBKAI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6ABE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveGachaResult* Create(::NILCAHCBKAI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaResult* (*)(::NILCAHCBKAI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAvatarStarUpList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvatarStarUpList { static constexpr ::std::uintptr_t rva = 0xD6ACD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarStarUpList"; using Fn = Fn_GetAvatarStarUpList; };
    ::Il2CppList<::System::UInt32>* GetAvatarStarUpList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GETAVATARSTARUPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GETAVATARSTARUPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCoinMergeData = ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCoinMergeData { static constexpr ::std::uintptr_t rva = 0xD6AE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoinMergeData"; using Fn = Fn_GetCoinMergeData; };
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData* GetCoinMergeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GETCOINMERGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GETCOINMERGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemList { static constexpr ::std::uintptr_t rva = 0xD6AE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemList"; using Fn = Fn_get_ItemList; };
    ::Il2CppObject* get_ItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_ITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_ITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpgrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgrade { static constexpr ::std::uintptr_t rva = 0xD6AE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpgrade"; using Fn = Fn_get_IsUpgrade; };
    ::System::Boolean get_IsUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_ISUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_ISUPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasStarUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStarUp { static constexpr ::std::uintptr_t rva = 0xD6AE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasStarUp"; using Fn = Fn_get_HasStarUp; };
    ::System::Boolean get_HasStarUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_HASSTARUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_HASSTARUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasAvatarUpgrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAvatarUpgrade { static constexpr ::std::uintptr_t rva = 0xD6ACB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAvatarUpgrade"; using Fn = Fn_get_HasAvatarUpgrade; };
    ::System::Boolean get_HasAvatarUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_HASAVATARUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_HASAVATARUPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarMergeList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarMergeList { static constexpr ::std::uintptr_t rva = 0xD6AE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarMergeList"; using Fn = Fn_get_AvatarMergeList; };
    ::Il2CppObject* get_AvatarMergeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_AVATARMERGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_GET_AVATARMERGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaResult) == 0x28, "IdleLiveGachaResult size mismatch");
static_assert(offsetof(IdleLiveGachaResult, m_ItemList) == 0x10, "IdleLiveGachaResult.m_ItemList offset mismatch");
static_assert(offsetof(IdleLiveGachaResult, m_AvatarMergeList) == 0x18, "IdleLiveGachaResult.m_AvatarMergeList offset mismatch");
static_assert(offsetof(IdleLiveGachaResult, m_IsUpgrade) == 0x20, "IdleLiveGachaResult.m_IsUpgrade offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
