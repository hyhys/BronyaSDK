#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD779C10)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD778B60)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD779120)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_GETACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD7791D0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_CHECKHASFINISHQUESTBYACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD779260)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_CHECKISALLQUESTAWARDGOTBYACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD779460)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_TRYTRACKQUESTMONSTER_OFFSET UNITYSDK_OFFSET(0xD779670)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_GETGOTOWORLDID_OFFSET UNITYSDK_OFFSET(0xD779750)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_ONQUESTUPDATED_OFFSET UNITYSDK_OFFSET(0xD7797D0)

namespace RPG::Client {
namespace offsets {
struct ActivityQuestTimeLimitModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64482u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllQuestTimeLimitGroupID = 0x10u;
    static constexpr ::std::size_t kField_m_DataDict = 0x18u;
    static constexpr ::std::size_t kField_m_TrackMonsterQuestID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD779C10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD778B60u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD779120u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetActivityData = 0xD7791D0u;
    static constexpr ::std::uintptr_t kRva_CheckHasFinishQuestByActivityID = 0xD779260u;
    static constexpr ::std::uintptr_t kRva_CheckIsAllQuestAwardGotByActivityID = 0xD779460u;
    static constexpr ::std::uintptr_t kRva_TryTrackQuestMonster = 0xD779670u;
    static constexpr ::std::uintptr_t kRva_GetGotoWorldID = 0xD779750u;
    static constexpr ::std::uintptr_t kRva_m_OnQuestUpdated = 0xD7797D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityQuestTimeLimitModule_TypeDefinitionIndex = 64482u;
#pragma pack(push, 1)
class ActivityQuestTimeLimitModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppList<::System::UInt32>* m_AllQuestTimeLimitGroupID; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityQuestTimeLimitModuleData*>* m_DataDict; // 0x18
    ::System::UInt32 m_TrackMonsterQuestID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD779C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD778B60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD779120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetActivityData = ::RPG::Client::ActivityQuestTimeLimitModuleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivityData { static constexpr ::std::uintptr_t rva = 0xD7791D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityData"; using Fn = Fn_GetActivityData; };
    ::RPG::Client::ActivityQuestTimeLimitModuleData* GetActivityData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_GETACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityQuestTimeLimitModuleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_GETACTIVITYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasFinishQuestByActivityID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckHasFinishQuestByActivityID { static constexpr ::std::uintptr_t rva = 0xD779260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasFinishQuestByActivityID"; using Fn = Fn_CheckHasFinishQuestByActivityID; };
    ::System::Boolean CheckHasFinishQuestByActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_CHECKHASFINISHQUESTBYACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_CHECKHASFINISHQUESTBYACTIVITYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsAllQuestAwardGotByActivityID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsAllQuestAwardGotByActivityID { static constexpr ::std::uintptr_t rva = 0xD779460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsAllQuestAwardGotByActivityID"; using Fn = Fn_CheckIsAllQuestAwardGotByActivityID; };
    ::System::Boolean CheckIsAllQuestAwardGotByActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_CHECKISALLQUESTAWARDGOTBYACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_CHECKISALLQUESTAWARDGOTBYACTIVITYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryTrackQuestMonster = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryTrackQuestMonster { static constexpr ::std::uintptr_t rva = 0xD779670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTrackQuestMonster"; using Fn = Fn_TryTrackQuestMonster; };
    ::System::Void TryTrackQuestMonster(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_TRYTRACKQUESTMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_TRYTRACKQUESTMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGotoWorldID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGotoWorldID { static constexpr ::std::uintptr_t rva = 0xD779750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGotoWorldID"; using Fn = Fn_GetGotoWorldID; };
    ::System::UInt32 GetGotoWorldID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_GETGOTOWORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_GETGOTOWORLDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnQuestUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestUpdated { static constexpr ::std::uintptr_t rva = 0xD7797D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestUpdated"; using Fn = Fn_m_OnQuestUpdated; };
    ::System::Void m_OnQuestUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_ONQUESTUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULE_ONQUESTUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityQuestTimeLimitModule) == 0x28, "ActivityQuestTimeLimitModule size mismatch");
static_assert(offsetof(ActivityQuestTimeLimitModule, m_AllQuestTimeLimitGroupID) == 0x10, "ActivityQuestTimeLimitModule.m_AllQuestTimeLimitGroupID offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitModule, m_DataDict) == 0x18, "ActivityQuestTimeLimitModule.m_DataDict offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitModule, m_TrackMonsterQuestID) == 0x20, "ActivityQuestTimeLimitModule.m_TrackMonsterQuestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
