#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF7C27D0)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xF7C27E0)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SETLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xF7C2870)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_GETCENTERPOSITION_OFFSET UNITYSDK_OFFSET(0xF7C28F0)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_INITIALIZEVIEW_OFFSET UNITYSDK_OFFSET(0xF7C2990)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0xF7C2B60)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_RELEASEVIEW_OFFSET UNITYSDK_OFFSET(0xF7C2BC0)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7C2CC0)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SETNODEACTIVE_OFFSET UNITYSDK_OFFSET(0xF7C2D80)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_PLAYUI3DANIMATION_OFFSET UNITYSDK_OFFSET(0xF7C2E10)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_PMMCBJLCDBI_OFFSET UNITYSDK_OFFSET(0xF7C3020)
#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_DLMDLOIBMCH_OFFSET UNITYSDK_OFFSET(0xF7C3060)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct MonoUI3DGameView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79359u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x20u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7C27D0u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xF7C27E0u;
    static constexpr int kSlot_SetPosition = 11;
    static constexpr ::std::uintptr_t kRva_SetLocalRotation = 0xF7C2870u;
    static constexpr int kSlot_SetLocalRotation = 12;
    static constexpr ::std::uintptr_t kRva_GetCenterPosition = 0xF7C28F0u;
    static constexpr int kSlot_GetCenterPosition = 13;
    static constexpr ::std::uintptr_t kRva_InitializeView = 0xF7C2990u;
    static constexpr int kSlot_InitializeView = 15;
    static constexpr ::std::uintptr_t kRva_SafeSetActive = 0xF7C2B60u;
    static constexpr int kSlot_SafeSetActive = 17;
    static constexpr ::std::uintptr_t kRva_ReleaseView = 0xF7C2BC0u;
    static constexpr int kSlot_ReleaseView = 16;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7C2CC0u;
    static constexpr ::std::uintptr_t kRva_SetNodeActive = 0xF7C2D80u;
    static constexpr ::std::uintptr_t kRva_PlayUI3DAnimation = 0xF7C2E10u;
    static constexpr ::std::uintptr_t kRva_PMMCBJLCDBI = 0xF7C3020u;
    static constexpr int kSlot_PMMCBJLCDBI = 18;
    static constexpr ::std::uintptr_t kRva_DLMDLOIBMCH = 0xF7C3060u;
    static constexpr int kSlot_DLMDLOIBMCH = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUI3DGameView_TypeDefinitionIndex = 79359u;
#pragma pack(push, 1)
class MonoUI3DGameView : public ::RPG::Client::LittleGame::BaseMonoView {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x18
    ::AIIBIJAKKKH* HINDODOFCLK; // 0x20
    ::KHPOKIKCOFO* KAKEIDJDNHJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7C27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xF7C27E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetPosition(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_SetLocalRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetLocalRotation { static constexpr ::std::uintptr_t rva = 0xF7C2870u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SetLocalRotation"; using Fn = Fn_SetLocalRotation; };
    ::System::Void SetLocalRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SETLOCALROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SETLOCALROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLocalRotation(::UnityEngine::Quaternion a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetCenterPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCenterPosition { static constexpr ::std::uintptr_t rva = 0xF7C28F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetCenterPosition"; using Fn = Fn_GetCenterPosition; };
    ::UnityEngine::Vector3 GetCenterPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_GETCENTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_GETCENTERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetCenterPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_InitializeView = ::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_InitializeView { static constexpr ::std::uintptr_t rva = 0xF7C2990u; static constexpr int slot = 15; static constexpr ::std::string_view name = "InitializeView"; using Fn = Fn_InitializeView; };
    ::System::Void InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_INITIALIZEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_INITIALIZEVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_SafeSetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetActive { static constexpr ::std::uintptr_t rva = 0xF7C2B60u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SafeSetActive"; using Fn = Fn_SafeSetActive; };
    ::System::Void SafeSetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SAFESETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SAFESETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeSetActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_ReleaseView = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReleaseView { static constexpr ::std::uintptr_t rva = 0xF7C2BC0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReleaseView"; using Fn = Fn_ReleaseView; };
    ::System::Void ReleaseView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_RELEASEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_RELEASEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleaseView(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7C2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNodeActive = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNodeActive { static constexpr ::std::uintptr_t rva = 0xF7C2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeActive"; using Fn = Fn_SetNodeActive; };
    ::System::Void SetNodeActive(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SETNODEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_SETNODEACTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayUI3DAnimation = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayUI3DAnimation { static constexpr ::std::uintptr_t rva = 0xF7C2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayUI3DAnimation"; using Fn = Fn_PlayUI3DAnimation; };
    ::System::Void PlayUI3DAnimation(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_PLAYUI3DANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_PLAYUI3DANIMATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMMCBJLCDBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMMCBJLCDBI { static constexpr ::std::uintptr_t rva = 0xF7C3020u; static constexpr int slot = 18; static constexpr ::std::string_view name = "PMMCBJLCDBI"; using Fn = Fn_PMMCBJLCDBI; };
    ::System::Void PMMCBJLCDBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_PMMCBJLCDBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_PMMCBJLCDBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PMMCBJLCDBI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_DLMDLOIBMCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLMDLOIBMCH { static constexpr ::std::uintptr_t rva = 0xF7C3060u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DLMDLOIBMCH"; using Fn = Fn_DLMDLOIBMCH; };
    ::System::Void DLMDLOIBMCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_DLMDLOIBMCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEVIEW_DLMDLOIBMCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DLMDLOIBMCH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUI3DGameView) == 0x30, "MonoUI3DGameView size mismatch");
static_assert(offsetof(MonoUI3DGameView, FKINCGODJEP) == 0x18, "MonoUI3DGameView.FKINCGODJEP offset mismatch");
static_assert(offsetof(MonoUI3DGameView, HINDODOFCLK) == 0x20, "MonoUI3DGameView.HINDODOFCLK offset mismatch");
static_assert(offsetof(MonoUI3DGameView, KAKEIDJDNHJ) == 0x28, "MonoUI3DGameView.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
