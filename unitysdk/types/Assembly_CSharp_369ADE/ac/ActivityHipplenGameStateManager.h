#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenGameStateType.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD62EF00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xD62EF10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD62F460)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0xD62FC90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_PUSH_OFFSET UNITYSDK_OFFSET(0xD6301B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_CHECKCURSTATETYPE_OFFSET UNITYSDK_OFFSET(0xD631190)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_FINISHCURGAMESTATE_OFFSET UNITYSDK_OFFSET(0xD630AB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_SETCURGAMESTATE_OFFSET UNITYSDK_OFFSET(0xD631020)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_TRYMOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6312E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_GET_CURGAMESTATE_OFFSET UNITYSDK_OFFSET(0xD631370)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_SET_CURGAMESTATE_OFFSET UNITYSDK_OFFSET(0xD631380)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_GET_LASTGAMESTATETYPE_OFFSET UNITYSDK_OFFSET(0xD631390)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_SET_LASTGAMESTATETYPE_OFFSET UNITYSDK_OFFSET(0xD6313A0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenGameStateManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79085u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner = 0x10u;
    static constexpr ::std::size_t kField_m_CurGameState_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PendingGameStateQueue = 0x20u;
    static constexpr ::std::size_t kField_m_LastGameStateType_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD62EF00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD62EF10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD62F460u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD62FC90u;
    static constexpr ::std::uintptr_t kRva_Push = 0xD6301B0u;
    static constexpr ::std::uintptr_t kRva_CheckCurStateType = 0xD631190u;
    static constexpr ::std::uintptr_t kRva_FinishCurGameState = 0xD630AB0u;
    static constexpr ::std::uintptr_t kRva_m_SetCurGameState = 0xD631020u;
    static constexpr ::std::uintptr_t kRva_m_TryMoveNext = 0xD6312E0u;
    static constexpr ::std::uintptr_t kRva_get_CurGameState = 0xD631370u;
    static constexpr ::std::uintptr_t kRva_set_CurGameState = 0xD631380u;
    static constexpr ::std::uintptr_t kRva_get_LastGameStateType = 0xD631390u;
    static constexpr ::std::uintptr_t kRva_set_LastGameStateType = 0xD6313A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenGameStateManager_TypeDefinitionIndex = 79085u;
#pragma pack(push, 1)
class ActivityHipplenGameStateManager : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* m_Owner; // 0x10
    ::RPG::Client::ActivityHipplen::IActivityHipplenGameState* m_CurGameState_k_u_BackingField; // 0x18
    ::Il2CppObject* m_PendingGameStateQueue; // 0x20
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType m_LastGameStateType_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD62EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD62EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD62F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD62FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::IActivityHipplenGameState*, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0xD6301B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    ::System::Void Push(::RPG::Client::ActivityHipplen::IActivityHipplenGameState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::IActivityHipplenGameState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckCurStateType = ::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType, const ::MethodInfo*);
    struct Hook_CheckCurStateType { static constexpr ::std::uintptr_t rva = 0xD631190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCurStateType"; using Fn = Fn_CheckCurStateType; };
    ::System::Boolean CheckCurStateType(::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_CHECKCURSTATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_CHECKCURSTATETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishCurGameState = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType, const ::MethodInfo*);
    struct Hook_FinishCurGameState { static constexpr ::std::uintptr_t rva = 0xD630AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishCurGameState"; using Fn = Fn_FinishCurGameState; };
    ::System::Void FinishCurGameState(::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_FINISHCURGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_FINISHCURGAMESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCurGameState = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::IActivityHipplenGameState*, const ::MethodInfo*);
    struct Hook_m_SetCurGameState { static constexpr ::std::uintptr_t rva = 0xD631020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCurGameState"; using Fn = Fn_m_SetCurGameState; };
    ::System::Void m_SetCurGameState(::RPG::Client::ActivityHipplen::IActivityHipplenGameState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_SETCURGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::IActivityHipplenGameState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_SETCURGAMESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryMoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryMoveNext { static constexpr ::std::uintptr_t rva = 0xD6312E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryMoveNext"; using Fn = Fn_m_TryMoveNext; };
    ::System::Void m_TryMoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_TRYMOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_TRYMOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurGameState = ::RPG::Client::ActivityHipplen::IActivityHipplenGameState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGameState { static constexpr ::std::uintptr_t rva = 0xD631370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGameState"; using Fn = Fn_get_CurGameState; };
    ::RPG::Client::ActivityHipplen::IActivityHipplenGameState* get_CurGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_GET_CURGAMESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::IActivityHipplenGameState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_GET_CURGAMESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurGameState = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::IActivityHipplenGameState*, const ::MethodInfo*);
    struct Hook_set_CurGameState { static constexpr ::std::uintptr_t rva = 0xD631380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurGameState"; using Fn = Fn_set_CurGameState; };
    ::System::Void set_CurGameState(::RPG::Client::ActivityHipplen::IActivityHipplenGameState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_SET_CURGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::IActivityHipplenGameState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_SET_CURGAMESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastGameStateType = ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastGameStateType { static constexpr ::std::uintptr_t rva = 0xD631390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastGameStateType"; using Fn = Fn_get_LastGameStateType; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType get_LastGameStateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_GET_LASTGAMESTATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_GET_LASTGAMESTATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastGameStateType = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType, const ::MethodInfo*);
    struct Hook_set_LastGameStateType { static constexpr ::std::uintptr_t rva = 0xD6313A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastGameStateType"; using Fn = Fn_set_LastGameStateType; };
    ::System::Void set_LastGameStateType(::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_SET_LASTGAMESTATETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMESTATEMANAGER_SET_LASTGAMESTATETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenGameStateManager) == 0x30, "ActivityHipplenGameStateManager size mismatch");
static_assert(offsetof(ActivityHipplenGameStateManager, m_Owner) == 0x10, "ActivityHipplenGameStateManager.m_Owner offset mismatch");
static_assert(offsetof(ActivityHipplenGameStateManager, m_CurGameState_k_u_BackingField) == 0x18, "ActivityHipplenGameStateManager.m_CurGameState_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameStateManager, m_PendingGameStateQueue) == 0x20, "ActivityHipplenGameStateManager.m_PendingGameStateQueue offset mismatch");
static_assert(offsetof(ActivityHipplenGameStateManager, m_LastGameStateType_k_u_BackingField) == 0x28, "ActivityHipplenGameStateManager.m_LastGameStateType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
