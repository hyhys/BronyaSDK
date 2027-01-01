#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenWorkGameStateBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenInteractType.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD636D00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xD636D70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_ONREALENTER_OFFSET UNITYSDK_OFFSET(0xD636DC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD636F30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_DOSETTLEINTERACT_OFFSET UNITYSDK_OFFSET(0xD636FA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD637160)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_ONCLIENTUNLOCKTRAITS_OFFSET UNITYSDK_OFFSET(0xD637220)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_GET_INTERACTIONROW_OFFSET UNITYSDK_OFFSET(0xD637740)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_GET_INTERACTTYPE_OFFSET UNITYSDK_OFFSET(0xD6377C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_SET_INTERACTTYPE_OFFSET UNITYSDK_OFFSET(0xD6377D0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenInteractGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79088u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedTraitIDs = 0x18u;
    static constexpr ::std::size_t kField_m_InteractType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD636D00u;
    static constexpr ::std::uintptr_t kRva_get_StateType = 0xD636D70u;
    static constexpr int kSlot_get_StateType = 7;
    static constexpr ::std::uintptr_t kRva_OnRealEnter = 0xD636DC0u;
    static constexpr int kSlot_OnRealEnter = 8;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xD636F30u;
    static constexpr int kSlot_OnFinish = 9;
    static constexpr ::std::uintptr_t kRva_DoSettleInteract = 0xD636FA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD637160u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_m_OnClientUnlockTraits = 0xD637220u;
    static constexpr ::std::uintptr_t kRva_get_InteractionRow = 0xD637740u;
    static constexpr ::std::uintptr_t kRva_get_InteractType = 0xD6377C0u;
    static constexpr ::std::uintptr_t kRva_set_InteractType = 0xD6377D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenInteractGameState_TypeDefinitionIndex = 79088u;
#pragma pack(push, 1)
class ActivityHipplenInteractGameState : public ::RPG::Client::ActivityHipplen::ActivityHipplenWorkGameStateBase {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenInteractGameState__u_u_c_u_DisplayClass3_0;
    ::Il2CppObject* m_UnlockedTraitIDs; // 0x18
    ::RPG::GameCore::HipplenInteractType m_InteractType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD636D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateType = ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateType { static constexpr ::std::uintptr_t rva = 0xD636D70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_StateType"; using Fn = Fn_get_StateType; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType get_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType CallVirtual_get_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnRealEnter = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_OnRealEnter { static constexpr ::std::uintptr_t rva = 0xD636DC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnRealEnter"; using Fn = Fn_OnRealEnter; };
    ::System::Void OnRealEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_ONREALENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_ONREALENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRealEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xD636F30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DoSettleInteract = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoSettleInteract { static constexpr ::std::uintptr_t rva = 0xD636FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSettleInteract"; using Fn = Fn_DoSettleInteract; };
    ::System::Void DoSettleInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_DOSETTLEINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_DOSETTLEINTERACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD637160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnClientUnlockTraits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnClientUnlockTraits { static constexpr ::std::uintptr_t rva = 0xD637220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClientUnlockTraits"; using Fn = Fn_m_OnClientUnlockTraits; };
    ::System::Void m_OnClientUnlockTraits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_ONCLIENTUNLOCKTRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_ONCLIENTUNLOCKTRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InteractionRow = ::RPG::GameCore::ActivityHipplenInteractionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractionRow { static constexpr ::std::uintptr_t rva = 0xD637740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractionRow"; using Fn = Fn_get_InteractionRow; };
    ::RPG::GameCore::ActivityHipplenInteractionRow* get_InteractionRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_GET_INTERACTIONROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenInteractionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_GET_INTERACTIONROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InteractType = ::RPG::GameCore::HipplenInteractType (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractType { static constexpr ::std::uintptr_t rva = 0xD6377C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractType"; using Fn = Fn_get_InteractType; };
    ::RPG::GameCore::HipplenInteractType get_InteractType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_GET_INTERACTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenInteractType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_GET_INTERACTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractType = ::System::Void (*)(void*, ::RPG::GameCore::HipplenInteractType, const ::MethodInfo*);
    struct Hook_set_InteractType { static constexpr ::std::uintptr_t rva = 0xD6377D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractType"; using Fn = Fn_set_InteractType; };
    ::System::Void set_InteractType(::RPG::GameCore::HipplenInteractType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_SET_INTERACTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenInteractType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTGAMESTATE_SET_INTERACTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenInteractGameState) == 0x28, "ActivityHipplenInteractGameState size mismatch");
static_assert(offsetof(ActivityHipplenInteractGameState, m_UnlockedTraitIDs) == 0x18, "ActivityHipplenInteractGameState.m_UnlockedTraitIDs offset mismatch");
static_assert(offsetof(ActivityHipplenInteractGameState, m_InteractType_k_u_BackingField) == 0x20, "ActivityHipplenInteractGameState.m_InteractType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
