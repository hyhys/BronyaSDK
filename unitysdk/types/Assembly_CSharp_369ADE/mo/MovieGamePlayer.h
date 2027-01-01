#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A7A30)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8A7A40)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_INITIALIZEVIEW_OFFSET UNITYSDK_OFFSET(0xE8A6FB0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE8A70C0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_RELEASEVIEW_OFFSET UNITYSDK_OFFSET(0xE8A7340)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0xE8A74D0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_REGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xE8A7520)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A7590)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xE8A7620)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETMATINTPARAM_OFFSET UNITYSDK_OFFSET(0xE8A76A0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETMATFLOATPARAM_OFFSET UNITYSDK_OFFSET(0xE8A7700)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_ONPLAYERHITSTATE_OFFSET UNITYSDK_OFFSET(0xE8A7770)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_ONPLAYERHITSTATEREMOVED_OFFSET UNITYSDK_OFFSET(0xE8A77D0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETANIMBOOLPARAM_OFFSET UNITYSDK_OFFSET(0xE8A7820)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETANIMFLOATPARAM_OFFSET UNITYSDK_OFFSET(0xE8A7890)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xE8A7910)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_GETCENTERPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A7980)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_LNFKFMJIGCL_OFFSET UNITYSDK_OFFSET(0xE8A71F0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGamePlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80189u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJHJPFCCMCG = 0x18u;
    static constexpr ::std::size_t kField_BOHFLMEFIMD = 0x20u;
    static constexpr ::std::size_t kField_JHEEIGLBPLH = 0x28u;
    static constexpr ::std::size_t kField_FJFDCCOIALJ = 0x30u;
    static constexpr ::std::size_t kField_APMACBAGBPG = 0x34u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x38u;
    static constexpr ::std::size_t kField_ACJGKBDLCMF = 0x40u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x48u;
    static constexpr ::std::size_t kField_AnimatorController = 0x50u;
    static constexpr ::std::size_t kField_SpAnchor = 0x58u;
    static constexpr ::std::size_t kField_RendererCharacter = 0x60u;
    static constexpr ::std::size_t kField_BodyRenderers = 0x68u;
    static constexpr ::std::uint32_t kStatic_DCOMLJEFCBI = 0xFDD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A7A30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8A7A40u;
    static constexpr ::std::uintptr_t kRva_InitializeView = 0xE8A6FB0u;
    static constexpr int kSlot_InitializeView = 15;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE8A70C0u;
    static constexpr ::std::uintptr_t kRva_ReleaseView = 0xE8A7340u;
    static constexpr int kSlot_ReleaseView = 16;
    static constexpr ::std::uintptr_t kRva_SafeSetActive = 0xE8A74D0u;
    static constexpr int kSlot_SafeSetActive = 17;
    static constexpr ::std::uintptr_t kRva_RegisterListeners = 0xE8A7520u;
    static constexpr int kSlot_RegisterListeners = 23;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xE8A7590u;
    static constexpr int kSlot_SetPosition = 11;
    static constexpr ::std::uintptr_t kRva_SetLocalRotation = 0xE8A7620u;
    static constexpr int kSlot_SetLocalRotation = 12;
    static constexpr ::std::uintptr_t kRva_SetMatIntParam = 0xE8A76A0u;
    static constexpr int kSlot_SetMatIntParam = 18;
    static constexpr ::std::uintptr_t kRva_SetMatFloatParam = 0xE8A7700u;
    static constexpr int kSlot_SetMatFloatParam = 19;
    static constexpr ::std::uintptr_t kRva_OnPlayerHitState = 0xE8A7770u;
    static constexpr int kSlot_OnPlayerHitState = 24;
    static constexpr ::std::uintptr_t kRva_OnPlayerHitStateRemoved = 0xE8A77D0u;
    static constexpr int kSlot_OnPlayerHitStateRemoved = 25;
    static constexpr ::std::uintptr_t kRva_SetAnimBoolParam = 0xE8A7820u;
    static constexpr int kSlot_SetAnimBoolParam = 20;
    static constexpr ::std::uintptr_t kRva_SetAnimFloatParam = 0xE8A7890u;
    static constexpr int kSlot_SetAnimFloatParam = 21;
    static constexpr ::std::uintptr_t kRva_SetAnimTrigger = 0xE8A7910u;
    static constexpr int kSlot_SetAnimTrigger = 22;
    static constexpr ::std::uintptr_t kRva_GetCenterPosition = 0xE8A7980u;
    static constexpr int kSlot_GetCenterPosition = 13;
    static constexpr ::std::uintptr_t kRva_LNFKFMJIGCL = 0xE8A71F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGamePlayer_TypeDefinitionIndex = 80189u;
#pragma pack(push, 1)
class MovieGamePlayer : public ::RPG::Client::LittleGame::BaseMonoView {
public:
    ::System::String* DJHJPFCCMCG; // 0x18
    ::System::Int32 BOHFLMEFIMD; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* JHEEIGLBPLH; // 0x28
    ::System::Single FJFDCCOIALJ; // 0x30
    ::System::Boolean APMACBAGBPG; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::FDPALAEIHPB* FKINCGODJEP; // 0x38
    ::KHPOKIKCOFO* ACJGKBDLCMF; // 0x40
    ::OAFCCICMILM* PDENFEFCAGN; // 0x48
    ::UnityEngine::Animator* AnimatorController; // 0x50
    ::UnityEngine::GameObject* SpAnchor; // 0x58
    ::UnityEngine::Renderer* RendererCharacter; // 0x60
    ::Il2CppList<::UnityEngine::Renderer*>* BodyRenderers; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DCOMLJEFCBI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MovieGamePlayer_TypeDefinitionIndex, 0xFDD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8A7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitializeView = ::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_InitializeView { static constexpr ::std::uintptr_t rva = 0xE8A6FB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "InitializeView"; using Fn = Fn_InitializeView; };
    ::System::Void InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_INITIALIZEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_INITIALIZEVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE8A70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseView = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReleaseView { static constexpr ::std::uintptr_t rva = 0xE8A7340u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReleaseView"; using Fn = Fn_ReleaseView; };
    ::System::Void ReleaseView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_RELEASEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_RELEASEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleaseView(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_SafeSetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetActive { static constexpr ::std::uintptr_t rva = 0xE8A74D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SafeSetActive"; using Fn = Fn_SafeSetActive; };
    ::System::Void SafeSetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SAFESETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SAFESETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeSetActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_RegisterListeners = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_RegisterListeners { static constexpr ::std::uintptr_t rva = 0xE8A7520u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RegisterListeners"; using Fn = Fn_RegisterListeners; };
    ::System::Void RegisterListeners(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_REGISTERLISTENERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_REGISTERLISTENERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RegisterListeners(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xE8A7590u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetPosition(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_SetLocalRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetLocalRotation { static constexpr ::std::uintptr_t rva = 0xE8A7620u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SetLocalRotation"; using Fn = Fn_SetLocalRotation; };
    ::System::Void SetLocalRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETLOCALROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETLOCALROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLocalRotation(::UnityEngine::Quaternion a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_SetMatIntParam = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMatIntParam { static constexpr ::std::uintptr_t rva = 0xE8A76A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SetMatIntParam"; using Fn = Fn_SetMatIntParam; };
    ::System::Void SetMatIntParam(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETMATINTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETMATINTPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMatIntParam(::System::String* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_SetMatFloatParam = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMatFloatParam { static constexpr ::std::uintptr_t rva = 0xE8A7700u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SetMatFloatParam"; using Fn = Fn_SetMatFloatParam; };
    ::System::Void SetMatFloatParam(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETMATFLOATPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETMATFLOATPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMatFloatParam(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_OnPlayerHitState = ::System::Void (*)(void*, ::KHPOKIKCOFO*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnPlayerHitState { static constexpr ::std::uintptr_t rva = 0xE8A7770u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnPlayerHitState"; using Fn = Fn_OnPlayerHitState; };
    ::System::Void OnPlayerHitState(::KHPOKIKCOFO* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_ONPLAYERHITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_ONPLAYERHITSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayerHitState(::KHPOKIKCOFO* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_OnPlayerHitStateRemoved = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_OnPlayerHitStateRemoved { static constexpr ::std::uintptr_t rva = 0xE8A77D0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnPlayerHitStateRemoved"; using Fn = Fn_OnPlayerHitStateRemoved; };
    ::System::Void OnPlayerHitStateRemoved(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_ONPLAYERHITSTATEREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_ONPLAYERHITSTATEREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayerHitStateRemoved(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_SetAnimBoolParam = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimBoolParam { static constexpr ::std::uintptr_t rva = 0xE8A7820u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SetAnimBoolParam"; using Fn = Fn_SetAnimBoolParam; };
    ::System::Void SetAnimBoolParam(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETANIMBOOLPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETANIMBOOLPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimBoolParam(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_SetAnimFloatParam = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimFloatParam { static constexpr ::std::uintptr_t rva = 0xE8A7890u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SetAnimFloatParam"; using Fn = Fn_SetAnimFloatParam; };
    ::System::Void SetAnimFloatParam(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETANIMFLOATPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETANIMFLOATPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimFloatParam(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_SetAnimTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAnimTrigger { static constexpr ::std::uintptr_t rva = 0xE8A7910u; static constexpr int slot = 22; static constexpr ::std::string_view name = "SetAnimTrigger"; using Fn = Fn_SetAnimTrigger; };
    ::System::Void SetAnimTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETANIMTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_SETANIMTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimTrigger(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_GetCenterPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCenterPosition { static constexpr ::std::uintptr_t rva = 0xE8A7980u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetCenterPosition"; using Fn = Fn_GetCenterPosition; };
    ::UnityEngine::Vector3 GetCenterPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_GETCENTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_GETCENTERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetCenterPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LNFKFMJIGCL = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_LNFKFMJIGCL { static constexpr ::std::uintptr_t rva = 0xE8A71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNFKFMJIGCL"; using Fn = Fn_LNFKFMJIGCL; };
    ::UnityEngine::Material* LNFKFMJIGCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_LNFKFMJIGCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLAYER_LNFKFMJIGCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGamePlayer) == 0x70, "MovieGamePlayer size mismatch");
static_assert(offsetof(MovieGamePlayer, DJHJPFCCMCG) == 0x18, "MovieGamePlayer.DJHJPFCCMCG offset mismatch");
static_assert(offsetof(MovieGamePlayer, BOHFLMEFIMD) == 0x20, "MovieGamePlayer.BOHFLMEFIMD offset mismatch");
static_assert(offsetof(MovieGamePlayer, JHEEIGLBPLH) == 0x28, "MovieGamePlayer.JHEEIGLBPLH offset mismatch");
static_assert(offsetof(MovieGamePlayer, FJFDCCOIALJ) == 0x30, "MovieGamePlayer.FJFDCCOIALJ offset mismatch");
static_assert(offsetof(MovieGamePlayer, APMACBAGBPG) == 0x34, "MovieGamePlayer.APMACBAGBPG offset mismatch");
static_assert(offsetof(MovieGamePlayer, FKINCGODJEP) == 0x38, "MovieGamePlayer.FKINCGODJEP offset mismatch");
static_assert(offsetof(MovieGamePlayer, ACJGKBDLCMF) == 0x40, "MovieGamePlayer.ACJGKBDLCMF offset mismatch");
static_assert(offsetof(MovieGamePlayer, PDENFEFCAGN) == 0x48, "MovieGamePlayer.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MovieGamePlayer, AnimatorController) == 0x50, "MovieGamePlayer.AnimatorController offset mismatch");
static_assert(offsetof(MovieGamePlayer, SpAnchor) == 0x58, "MovieGamePlayer.SpAnchor offset mismatch");
static_assert(offsetof(MovieGamePlayer, RendererCharacter) == 0x60, "MovieGamePlayer.RendererCharacter offset mismatch");
static_assert(offsetof(MovieGamePlayer, BodyRenderers) == 0x68, "MovieGamePlayer.BodyRenderers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
