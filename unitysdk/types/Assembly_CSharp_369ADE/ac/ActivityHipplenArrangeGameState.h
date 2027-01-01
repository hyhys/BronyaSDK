#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD625120)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xD624C70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xD624CC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD6250C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_CREATESWITCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xD624E50)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenArrangeGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79082u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD625120u;
    static constexpr ::std::uintptr_t kRva_get_StateType = 0xD624C70u;
    static constexpr int kSlot_get_StateType = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = 0xD624CC0u;
    static constexpr int kSlot_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = 0xD6250C0u;
    static constexpr int kSlot_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = 6;
    static constexpr ::std::uintptr_t kRva_m_CreateSwitchContext = 0xD624E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenArrangeGameState_TypeDefinitionIndex = 79082u;
#pragma pack(push, 1)
class ActivityHipplenArrangeGameState : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityHipplen::ActivityHipplenArrangeGameState__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD625120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateType = ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateType { static constexpr ::std::uintptr_t rva = 0xD624C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StateType"; using Fn = Fn_get_StateType; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType get_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType CallVirtual_get_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter { static constexpr ::std::uintptr_t rva = 0xD624CC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnEnter"; using Fn = Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter; };
    ::System::Void RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish { static constexpr ::std::uintptr_t rva = 0xD6250C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnFinish"; using Fn = Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish; };
    ::System::Void RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_CreateSwitchContext = ::NMMNJLDKJMD__JEJJKOLHFCI* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateSwitchContext { static constexpr ::std::uintptr_t rva = 0xD624E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSwitchContext"; using Fn = Fn_m_CreateSwitchContext; };
    ::NMMNJLDKJMD__JEJJKOLHFCI* m_CreateSwitchContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_CREATESWITCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMMNJLDKJMD__JEJJKOLHFCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_CREATESWITCHCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenArrangeGameState) == 0x10, "ActivityHipplenArrangeGameState size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
