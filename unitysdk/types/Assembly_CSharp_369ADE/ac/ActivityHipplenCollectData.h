#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6254A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD625590)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_CHECKTRAITISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD625E90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_UNLOCKTRAIT_OFFSET UNITYSDK_OFFSET(0xD625F50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_CHECKENDINGISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD626120)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_UNLOCKENDING_OFFSET UNITYSDK_OFFSET(0xD626180)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_RECEIVEENDINGREWARD_OFFSET UNITYSDK_OFFSET(0xD626410)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_GETTRAITCOLLECTDATALIST_OFFSET UNITYSDK_OFFSET(0xD626470)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_GETENDINGCOLLECTDATALIST_OFFSET UNITYSDK_OFFSET(0xD626A80)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenCollectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79069u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedTraitIDList = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockedEndingIDList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6254A0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD625590u;
    static constexpr ::std::uintptr_t kRva_CheckTraitIsUnlock = 0xD625E90u;
    static constexpr ::std::uintptr_t kRva_UnlockTrait = 0xD625F50u;
    static constexpr ::std::uintptr_t kRva_CheckEndingIsUnlock = 0xD626120u;
    static constexpr ::std::uintptr_t kRva_UnlockEnding = 0xD626180u;
    static constexpr ::std::uintptr_t kRva_ReceiveEndingReward = 0xD626410u;
    static constexpr ::std::uintptr_t kRva_GetTraitCollectDataList = 0xD626470u;
    static constexpr ::std::uintptr_t kRva_GetEndingCollectDataList = 0xD626A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenCollectData_TypeDefinitionIndex = 79069u;
#pragma pack(push, 1)
class ActivityHipplenCollectData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityHipplen::ActivityHipplenCollectData__u_u_c;
    ::Il2CppList<::System::UInt32>* m_UnlockedTraitIDList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_UnlockedEndingIDList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6254A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::PNDFAAJNNEO*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD625590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::PNDFAAJNNEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNDFAAJNNEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTraitIsUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckTraitIsUnlock { static constexpr ::std::uintptr_t rva = 0xD625E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTraitIsUnlock"; using Fn = Fn_CheckTraitIsUnlock; };
    ::System::Boolean CheckTraitIsUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_CHECKTRAITISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_CHECKTRAITISUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlockTrait = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnlockTrait { static constexpr ::std::uintptr_t rva = 0xD625F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockTrait"; using Fn = Fn_UnlockTrait; };
    ::System::Void UnlockTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_UNLOCKTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_UNLOCKTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckEndingIsUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckEndingIsUnlock { static constexpr ::std::uintptr_t rva = 0xD626120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEndingIsUnlock"; using Fn = Fn_CheckEndingIsUnlock; };
    ::System::Boolean CheckEndingIsUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_CHECKENDINGISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_CHECKENDINGISUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlockEnding = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnlockEnding { static constexpr ::std::uintptr_t rva = 0xD626180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockEnding"; using Fn = Fn_UnlockEnding; };
    ::System::Void UnlockEnding(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_UNLOCKENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_UNLOCKENDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReceiveEndingReward = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReceiveEndingReward { static constexpr ::std::uintptr_t rva = 0xD626410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReceiveEndingReward"; using Fn = Fn_ReceiveEndingReward; };
    ::System::Void ReceiveEndingReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_RECEIVEENDINGREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_RECEIVEENDINGREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitCollectDataList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTraitCollectDataList { static constexpr ::std::uintptr_t rva = 0xD626470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitCollectDataList"; using Fn = Fn_GetTraitCollectDataList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* GetTraitCollectDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_GETTRAITCOLLECTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_GETTRAITCOLLECTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEndingCollectDataList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEndingData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEndingCollectDataList { static constexpr ::std::uintptr_t rva = 0xD626A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndingCollectDataList"; using Fn = Fn_GetEndingCollectDataList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEndingData*>* GetEndingCollectDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_GETENDINGCOLLECTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEndingData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENCOLLECTDATA_GETENDINGCOLLECTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenCollectData) == 0x20, "ActivityHipplenCollectData size mismatch");
static_assert(offsetof(ActivityHipplenCollectData, m_UnlockedTraitIDList) == 0x10, "ActivityHipplenCollectData.m_UnlockedTraitIDList offset mismatch");
static_assert(offsetof(ActivityHipplenCollectData, m_UnlockedEndingIDList) == 0x18, "ActivityHipplenCollectData.m_UnlockedEndingIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
