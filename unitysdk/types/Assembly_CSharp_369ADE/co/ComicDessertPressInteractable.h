#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertInteractable.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE845CE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xE844C90)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8450A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xE845310)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xE845670)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE845980)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_RESETTOOUTOFGAMESTATE_OFFSET UNITYSDK_OFFSET(0xE845C70)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0xE8452C0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertPressInteractable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81352u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDAEFCMDGBN = 0x20u;
    static constexpr ::std::size_t kField_KFGJPLKEGEO = 0x21u;
    static constexpr ::std::size_t kField_DPPCKPGACCJ = 0x22u;
    static constexpr ::std::size_t kField_IHGHMCDEJEG = 0x24u;
    static constexpr ::std::size_t kField_LNIDGKHGLKJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE845CE0u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xE844C90u;
    static constexpr int kSlot_OnPointerDown = 4;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8450A0u;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xE845310u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0xE845670u;
    static constexpr int kSlot_OnPointerExit = 6;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE845980u;
    static constexpr ::std::uintptr_t kRva_ResetToOutOfGameState = 0xE845C70u;
    static constexpr int kSlot_ResetToOutOfGameState = 7;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0xE8452C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertPressInteractable_TypeDefinitionIndex = 81352u;
#pragma pack(push, 1)
class ComicDessertPressInteractable : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertInteractable {
public:
    ::System::Boolean IDAEFCMDGBN; // 0x20
    ::System::Boolean KFGJPLKEGEO; // 0x21
    ::System::Boolean DPPCKPGACCJ; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::Int32 IHGHMCDEJEG; // 0x24
    ::System::Single LNIDGKHGLKJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE845CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xE844C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8450A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xE845310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0xE845670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE845980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetToOutOfGameState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToOutOfGameState { static constexpr ::std::uintptr_t rva = 0xE845C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ResetToOutOfGameState"; using Fn = Fn_ResetToOutOfGameState; };
    ::System::Void ResetToOutOfGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_RESETTOOUTOFGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_RESETTOOUTOFGAMESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetToOutOfGameState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0xE8452C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRESSINTERACTABLE_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertPressInteractable) == 0x30, "ComicDessertPressInteractable size mismatch");
static_assert(offsetof(ComicDessertPressInteractable, IDAEFCMDGBN) == 0x20, "ComicDessertPressInteractable.IDAEFCMDGBN offset mismatch");
static_assert(offsetof(ComicDessertPressInteractable, KFGJPLKEGEO) == 0x21, "ComicDessertPressInteractable.KFGJPLKEGEO offset mismatch");
static_assert(offsetof(ComicDessertPressInteractable, DPPCKPGACCJ) == 0x22, "ComicDessertPressInteractable.DPPCKPGACCJ offset mismatch");
static_assert(offsetof(ComicDessertPressInteractable, IHGHMCDEJEG) == 0x24, "ComicDessertPressInteractable.IHGHMCDEJEG offset mismatch");
static_assert(offsetof(ComicDessertPressInteractable, LNIDGKHGLKJ) == 0x28, "ComicDessertPressInteractable.LNIDGKHGLKJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
