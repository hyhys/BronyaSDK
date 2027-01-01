#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD62C3E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD62C450)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xD62D220)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xD62D270)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD62D450)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_ENDINGTITLETEXT_OFFSET UNITYSDK_OFFSET(0xD62D590)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_ENDINGDESCTEXT_OFFSET UNITYSDK_OFFSET(0xD62D600)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_ENDINGICONPATH_OFFSET UNITYSDK_OFFSET(0xD62D670)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_EVENTTIMES_OFFSET UNITYSDK_OFFSET(0xD62D6C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_SET_EVENTTIMES_OFFSET UNITYSDK_OFFSET(0xD62D6D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_INTERACTTIMES_OFFSET UNITYSDK_OFFSET(0xD62D6E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_SET_INTERACTTIMES_OFFSET UNITYSDK_OFFSET(0xD62D6F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_MINIGAMETIMES_OFFSET UNITYSDK_OFFSET(0xD62D700)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_SET_MINIGAMETIMES_OFFSET UNITYSDK_OFFSET(0xD62D710)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenEndingGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79084u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraitList = 0x10u;
    static constexpr ::std::size_t kField_m_EndingRow = 0x18u;
    static constexpr ::std::size_t kField_GradeTypeList = 0x20u;
    static constexpr ::std::size_t kField_m_EventTimes_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MiniGameTimes_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_InteractTimes_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD62C3E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD62C450u;
    static constexpr ::std::uintptr_t kRva_get_StateType = 0xD62D220u;
    static constexpr int kSlot_get_StateType = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = 0xD62D270u;
    static constexpr int kSlot_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = 5;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xD62D450u;
    static constexpr int kSlot_OnFinish = 6;
    static constexpr ::std::uintptr_t kRva_get_EndingTitleText = 0xD62D590u;
    static constexpr ::std::uintptr_t kRva_get_EndingDescText = 0xD62D600u;
    static constexpr ::std::uintptr_t kRva_get_EndingIconPath = 0xD62D670u;
    static constexpr ::std::uintptr_t kRva_get_EventTimes = 0xD62D6C0u;
    static constexpr ::std::uintptr_t kRva_set_EventTimes = 0xD62D6D0u;
    static constexpr ::std::uintptr_t kRva_get_InteractTimes = 0xD62D6E0u;
    static constexpr ::std::uintptr_t kRva_set_InteractTimes = 0xD62D6F0u;
    static constexpr ::std::uintptr_t kRva_get_MiniGameTimes = 0xD62D700u;
    static constexpr ::std::uintptr_t kRva_set_MiniGameTimes = 0xD62D710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenEndingGameState_TypeDefinitionIndex = 79084u;
#pragma pack(push, 1)
class ActivityHipplenEndingGameState : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* TraitList; // 0x10
    ::RPG::GameCore::ActivityHipplenEndingRow* m_EndingRow; // 0x18
    ::Il2CppList<::RPG::GameCore::HipplenGameGradeType>* GradeTypeList; // 0x20
    ::System::UInt32 m_EventTimes_k_u_BackingField; // 0x28
    ::System::UInt32 m_MiniGameTimes_k_u_BackingField; // 0x2C
    ::System::UInt32 m_InteractTimes_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD62C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GJIIPFBFLLC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD62C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GJIIPFBFLLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJIIPFBFLLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateType = ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateType { static constexpr ::std::uintptr_t rva = 0xD62D220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StateType"; using Fn = Fn_get_StateType; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType get_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType CallVirtual_get_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter { static constexpr ::std::uintptr_t rva = 0xD62D270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnEnter"; using Fn = Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter; };
    ::System::Void RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xD62D450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_EndingTitleText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndingTitleText { static constexpr ::std::uintptr_t rva = 0xD62D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndingTitleText"; using Fn = Fn_get_EndingTitleText; };
    ::RPG::Client::TextID get_EndingTitleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_ENDINGTITLETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_ENDINGTITLETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndingDescText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndingDescText { static constexpr ::std::uintptr_t rva = 0xD62D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndingDescText"; using Fn = Fn_get_EndingDescText; };
    ::RPG::Client::TextID get_EndingDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_ENDINGDESCTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_ENDINGDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndingIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndingIconPath { static constexpr ::std::uintptr_t rva = 0xD62D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndingIconPath"; using Fn = Fn_get_EndingIconPath; };
    ::System::String* get_EndingIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_ENDINGICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_ENDINGICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTimes { static constexpr ::std::uintptr_t rva = 0xD62D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventTimes"; using Fn = Fn_get_EventTimes; };
    ::System::UInt32 get_EventTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_EVENTTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_EVENTTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventTimes { static constexpr ::std::uintptr_t rva = 0xD62D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventTimes"; using Fn = Fn_set_EventTimes; };
    ::System::Void set_EventTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_SET_EVENTTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_SET_EVENTTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InteractTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractTimes { static constexpr ::std::uintptr_t rva = 0xD62D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractTimes"; using Fn = Fn_get_InteractTimes; };
    ::System::UInt32 get_InteractTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_INTERACTTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_INTERACTTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InteractTimes { static constexpr ::std::uintptr_t rva = 0xD62D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractTimes"; using Fn = Fn_set_InteractTimes; };
    ::System::Void set_InteractTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_SET_INTERACTTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_SET_INTERACTTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiniGameTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniGameTimes { static constexpr ::std::uintptr_t rva = 0xD62D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniGameTimes"; using Fn = Fn_get_MiniGameTimes; };
    ::System::UInt32 get_MiniGameTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_MINIGAMETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_GET_MINIGAMETIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiniGameTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MiniGameTimes { static constexpr ::std::uintptr_t rva = 0xD62D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiniGameTimes"; using Fn = Fn_set_MiniGameTimes; };
    ::System::Void set_MiniGameTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_SET_MINIGAMETIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENENDINGGAMESTATE_SET_MINIGAMETIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenEndingGameState) == 0x38, "ActivityHipplenEndingGameState size mismatch");
static_assert(offsetof(ActivityHipplenEndingGameState, TraitList) == 0x10, "ActivityHipplenEndingGameState.TraitList offset mismatch");
static_assert(offsetof(ActivityHipplenEndingGameState, m_EndingRow) == 0x18, "ActivityHipplenEndingGameState.m_EndingRow offset mismatch");
static_assert(offsetof(ActivityHipplenEndingGameState, GradeTypeList) == 0x20, "ActivityHipplenEndingGameState.GradeTypeList offset mismatch");
static_assert(offsetof(ActivityHipplenEndingGameState, m_EventTimes_k_u_BackingField) == 0x28, "ActivityHipplenEndingGameState.m_EventTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenEndingGameState, m_MiniGameTimes_k_u_BackingField) == 0x2C, "ActivityHipplenEndingGameState.m_MiniGameTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenEndingGameState, m_InteractTimes_k_u_BackingField) == 0x30, "ActivityHipplenEndingGameState.m_InteractTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
