#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cr/CRPCameraSmallWindowControlBehaviour__EContr.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cr/CRPCameraSmallWindowMeshUI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD6DB20)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD6C3F0)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFD6C6F0)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_PNLHNKDCEOA_OFFSET UNITYSDK_OFFSET(0xFD6CAA0)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_MCNHFAEIGOF_OFFSET UNITYSDK_OFFSET(0xFD6D270)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_ODGFKKIBANL_OFFSET UNITYSDK_OFFSET(0xFD6D470)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_KMEGMBBAPJK_OFFSET UNITYSDK_OFFSET(0xFD6D7E0)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_GOAHMJMJJAI_OFFSET UNITYSDK_OFFSET(0xFD6D830)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_BLJLIHCPEAK_OFFSET UNITYSDK_OFFSET(0xFD6DA00)

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraSmallWindowControlBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49774u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControlType = 0x10u;
    static constexpr ::std::size_t kField_CenterAndSize = 0x18u;
    static constexpr ::std::size_t kField_SyncUIRect = 0x20u;
    static constexpr ::std::size_t kField_MeshUI = 0x28u;
    static constexpr ::std::size_t kField_EnableAutoCalculateDOF = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD6DB20u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD6C3F0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFD6C6F0u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_PNLHNKDCEOA = 0xFD6CAA0u;
    static constexpr ::std::uintptr_t kRva_MCNHFAEIGOF = 0xFD6D270u;
    static constexpr ::std::uintptr_t kRva_ODGFKKIBANL = 0xFD6D470u;
    static constexpr ::std::uintptr_t kRva_KMEGMBBAPJK = 0xFD6D7E0u;
    static constexpr ::std::uintptr_t kRva_GOAHMJMJJAI = 0xFD6D830u;
    static constexpr ::std::uintptr_t kRva_BLJLIHCPEAK = 0xFD6DA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraSmallWindowControlBehaviour_TypeDefinitionIndex = 49774u;
#pragma pack(push, 1)
class CRPCameraSmallWindowControlBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using EControlType = ::RPGTools::Timeline::CRPCameraSmallWindowControlBehaviour__EControlType;
    ::RPGTools::Timeline::CRPCameraSmallWindowControlBehaviour__EControlType ControlType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPGTools::Timeline::CRPCameraSmallWindowControlCenterAndSize* CenterAndSize; // 0x18
    ::RPGTools::Timeline::CRPCameraSmallWindowSyncUIRect* SyncUIRect; // 0x20
    ::RPGTools::Timeline::CRPCameraSmallWindowMeshUI MeshUI; // 0x28
    ::System::Boolean EnableAutoCalculateDOF; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD6DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD6C3F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFD6C6F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_PNLHNKDCEOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNLHNKDCEOA { static constexpr ::std::uintptr_t rva = 0xFD6CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLHNKDCEOA"; using Fn = Fn_PNLHNKDCEOA; };
    ::System::Boolean PNLHNKDCEOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_PNLHNKDCEOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_PNLHNKDCEOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCNHFAEIGOF = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_MCNHFAEIGOF { static constexpr ::std::uintptr_t rva = 0xFD6D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCNHFAEIGOF"; using Fn = Fn_MCNHFAEIGOF; };
    ::UnityEngine::Vector2 MCNHFAEIGOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_MCNHFAEIGOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_MCNHFAEIGOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODGFKKIBANL = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_ODGFKKIBANL { static constexpr ::std::uintptr_t rva = 0xFD6D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODGFKKIBANL"; using Fn = Fn_ODGFKKIBANL; };
    ::UnityEngine::Vector2 ODGFKKIBANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_ODGFKKIBANL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_ODGFKKIBANL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMEGMBBAPJK = ::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_KMEGMBBAPJK { static constexpr ::std::uintptr_t rva = 0xFD6D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMEGMBBAPJK"; using Fn = Fn_KMEGMBBAPJK; };
    ::UnityEngine::MeshRenderer* KMEGMBBAPJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_KMEGMBBAPJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_KMEGMBBAPJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOAHMJMJJAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GOAHMJMJJAI { static constexpr ::std::uintptr_t rva = 0xFD6D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOAHMJMJJAI"; using Fn = Fn_GOAHMJMJJAI; };
    ::System::Boolean GOAHMJMJJAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_GOAHMJMJJAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_GOAHMJMJJAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLJLIHCPEAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLJLIHCPEAK { static constexpr ::std::uintptr_t rva = 0xFD6DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJLIHCPEAK"; using Fn = Fn_BLJLIHCPEAK; };
    ::System::Void BLJLIHCPEAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_BLJLIHCPEAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLBEHAVIOUR_BLJLIHCPEAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraSmallWindowControlBehaviour) == 0x70, "CRPCameraSmallWindowControlBehaviour size mismatch");
static_assert(offsetof(CRPCameraSmallWindowControlBehaviour, ControlType) == 0x10, "CRPCameraSmallWindowControlBehaviour.ControlType offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowControlBehaviour, CenterAndSize) == 0x18, "CRPCameraSmallWindowControlBehaviour.CenterAndSize offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowControlBehaviour, SyncUIRect) == 0x20, "CRPCameraSmallWindowControlBehaviour.SyncUIRect offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowControlBehaviour, MeshUI) == 0x28, "CRPCameraSmallWindowControlBehaviour.MeshUI offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowControlBehaviour, EnableAutoCalculateDOF) == 0x68, "CRPCameraSmallWindowControlBehaviour.EnableAutoCalculateDOF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
