#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertGamepadRevealMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE40900)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDE40050)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDE401A0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_AWAKE_OFFSET UNITYSDK_OFFSET(0xDE40280)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xDE40330)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xDE40410)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_FBELCMCFCMB_OFFSET UNITYSDK_OFFSET(0xDE40500)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_NMMHEOAMEPC_OFFSET UNITYSDK_OFFSET(0xDE40560)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_BMKAPOLLEPD_OFFSET UNITYSDK_OFFSET(0xDE40630)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertGamepadEraseInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78394u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RevealMode = 0x18u;
    static constexpr ::std::size_t kField_EraseDriver = 0x20u;
    static constexpr ::std::size_t kField_EraseSpeed = 0x28u;
    static constexpr ::std::size_t kField_Waypoints = 0x30u;
    static constexpr ::std::size_t kField_AAFGIHCCPOP = 0x38u;
    static constexpr ::std::size_t kField_EKCJIKEMAME = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE40900u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDE40050u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDE401A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDE40280u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xDE40330u;
    static constexpr int kSlot_OnPointerDown = 4;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xDE40410u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_FBELCMCFCMB = 0xDE40500u;
    static constexpr ::std::uintptr_t kRva_NMMHEOAMEPC = 0xDE40560u;
    static constexpr ::std::uintptr_t kRva_BMKAPOLLEPD = 0xDE40630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertGamepadEraseInput_TypeDefinitionIndex = 78394u;
#pragma pack(push, 1)
class ComicDessertGamepadEraseInput : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::ComicDessert::ComicDessertGamepadRevealMode RevealMode; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::ComicDessert::ComicDessertEraseInputDriver* EraseDriver; // 0x20
    ::System::Single EraseSpeed; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppList<::UnityEngine::Vector2>* Waypoints; // 0x30
    ::UnityEngine::UI::Button* AAFGIHCCPOP; // 0x38
    ::System::Single EKCJIKEMAME; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE40900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDE40050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDE401A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDE40280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xDE40330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xDE40410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FBELCMCFCMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBELCMCFCMB { static constexpr ::std::uintptr_t rva = 0xDE40500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBELCMCFCMB"; using Fn = Fn_FBELCMCFCMB; };
    ::System::Void FBELCMCFCMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_FBELCMCFCMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_FBELCMCFCMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMMHEOAMEPC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NMMHEOAMEPC { static constexpr ::std::uintptr_t rva = 0xDE40560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMMHEOAMEPC"; using Fn = Fn_NMMHEOAMEPC; };
    ::Il2CppObject* NMMHEOAMEPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_NMMHEOAMEPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_NMMHEOAMEPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMKAPOLLEPD = ::UnityEngine::Vector2 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BMKAPOLLEPD { static constexpr ::std::uintptr_t rva = 0xDE40630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKAPOLLEPD"; using Fn = Fn_BMKAPOLLEPD; };
    ::UnityEngine::Vector2 BMKAPOLLEPD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_BMKAPOLLEPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTGAMEPADERASEINPUT_BMKAPOLLEPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertGamepadEraseInput) == 0x48, "ComicDessertGamepadEraseInput size mismatch");
static_assert(offsetof(ComicDessertGamepadEraseInput, RevealMode) == 0x18, "ComicDessertGamepadEraseInput.RevealMode offset mismatch");
static_assert(offsetof(ComicDessertGamepadEraseInput, EraseDriver) == 0x20, "ComicDessertGamepadEraseInput.EraseDriver offset mismatch");
static_assert(offsetof(ComicDessertGamepadEraseInput, EraseSpeed) == 0x28, "ComicDessertGamepadEraseInput.EraseSpeed offset mismatch");
static_assert(offsetof(ComicDessertGamepadEraseInput, Waypoints) == 0x30, "ComicDessertGamepadEraseInput.Waypoints offset mismatch");
static_assert(offsetof(ComicDessertGamepadEraseInput, AAFGIHCCPOP) == 0x38, "ComicDessertGamepadEraseInput.AAFGIHCCPOP offset mismatch");
static_assert(offsetof(ComicDessertGamepadEraseInput, EKCJIKEMAME) == 0x40, "ComicDessertGamepadEraseInput.EKCJIKEMAME offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
