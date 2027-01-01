#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertDragInteractable__DragPhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertInteractable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE83EBE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xE83DCA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE83E240)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xE83E4E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE83E600)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_HMCJGBBEBDM_OFFSET UNITYSDK_OFFSET(0xE83E800)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_GIJOHECMHAD_OFFSET UNITYSDK_OFFSET(0xE83E6C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_FKBCAGIPBHM_OFFSET UNITYSDK_OFFSET(0xE83E160)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_MAOPJMFIPGC_OFFSET UNITYSDK_OFFSET(0xE83E5B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE83E980)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_RESETTOOUTOFGAMESTATE_OFFSET UNITYSDK_OFFSET(0xE83EB70)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertDragInteractable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81345u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HasMultiSlot = 0x20u;
    static constexpr ::std::size_t kField_m_OriginSlotID = 0x24u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x28u;
    static constexpr ::std::size_t kField_NBHOFIBNCAA = 0x2Cu;
    static constexpr ::std::size_t kField_ABOEDPKGPNM = 0x30u;
    static constexpr ::std::size_t kField_FCDIDCDBGKE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE83EBE0u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xE83DCA0u;
    static constexpr int kSlot_OnBeginDrag = 4;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE83E240u;
    static constexpr int kSlot_OnDrag = 5;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xE83E4E0u;
    static constexpr int kSlot_OnEndDrag = 6;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE83E600u;
    static constexpr ::std::uintptr_t kRva_HMCJGBBEBDM = 0xE83E800u;
    static constexpr ::std::uintptr_t kRva_GIJOHECMHAD = 0xE83E6C0u;
    static constexpr ::std::uintptr_t kRva_FKBCAGIPBHM = 0xE83E160u;
    static constexpr ::std::uintptr_t kRva_MAOPJMFIPGC = 0xE83E5B0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE83E980u;
    static constexpr ::std::uintptr_t kRva_ResetToOutOfGameState = 0xE83EB70u;
    static constexpr int kSlot_ResetToOutOfGameState = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDragInteractable_TypeDefinitionIndex = 81345u;
#pragma pack(push, 1)
class ComicDessertDragInteractable : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertInteractable {
public:
    using DragPhase = ::RPG::Client::LittleGame::ComicDessert::ComicDessertDragInteractable__DragPhase;
    ::System::Boolean m_HasMultiSlot; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_OriginSlotID; // 0x24
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertDragInteractable__DragPhase NOHNKAIALPJ; // 0x28
    ::System::Int32 NBHOFIBNCAA; // 0x2C
    ::UnityEngine::EventSystems::PointerEventData* ABOEDPKGPNM; // 0x30
    ::UnityEngine::Vector2 FCDIDCDBGKE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE83EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xE83DCA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE83E240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xE83E4E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE83E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMCJGBBEBDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMCJGBBEBDM { static constexpr ::std::uintptr_t rva = 0xE83E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMCJGBBEBDM"; using Fn = Fn_HMCJGBBEBDM; };
    ::System::Void HMCJGBBEBDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_HMCJGBBEBDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_HMCJGBBEBDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIJOHECMHAD = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_GIJOHECMHAD { static constexpr ::std::uintptr_t rva = 0xE83E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIJOHECMHAD"; using Fn = Fn_GIJOHECMHAD; };
    ::System::Boolean GIJOHECMHAD(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_GIJOHECMHAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_GIJOHECMHAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKBCAGIPBHM = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_FKBCAGIPBHM { static constexpr ::std::uintptr_t rva = 0xE83E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKBCAGIPBHM"; using Fn = Fn_FKBCAGIPBHM; };
    ::System::Void FKBCAGIPBHM(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_FKBCAGIPBHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_FKBCAGIPBHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAOPJMFIPGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAOPJMFIPGC { static constexpr ::std::uintptr_t rva = 0xE83E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAOPJMFIPGC"; using Fn = Fn_MAOPJMFIPGC; };
    ::System::Void MAOPJMFIPGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_MAOPJMFIPGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_MAOPJMFIPGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE83E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetToOutOfGameState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToOutOfGameState { static constexpr ::std::uintptr_t rva = 0xE83EB70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ResetToOutOfGameState"; using Fn = Fn_ResetToOutOfGameState; };
    ::System::Void ResetToOutOfGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_RESETTOOUTOFGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGINTERACTABLE_RESETTOOUTOFGAMESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetToOutOfGameState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDragInteractable) == 0x40, "ComicDessertDragInteractable size mismatch");
static_assert(offsetof(ComicDessertDragInteractable, m_HasMultiSlot) == 0x20, "ComicDessertDragInteractable.m_HasMultiSlot offset mismatch");
static_assert(offsetof(ComicDessertDragInteractable, m_OriginSlotID) == 0x24, "ComicDessertDragInteractable.m_OriginSlotID offset mismatch");
static_assert(offsetof(ComicDessertDragInteractable, NOHNKAIALPJ) == 0x28, "ComicDessertDragInteractable.NOHNKAIALPJ offset mismatch");
static_assert(offsetof(ComicDessertDragInteractable, NBHOFIBNCAA) == 0x2C, "ComicDessertDragInteractable.NBHOFIBNCAA offset mismatch");
static_assert(offsetof(ComicDessertDragInteractable, ABOEDPKGPNM) == 0x30, "ComicDessertDragInteractable.ABOEDPKGPNM offset mismatch");
static_assert(offsetof(ComicDessertDragInteractable, FCDIDCDBGKE) == 0x38, "ComicDessertDragInteractable.FCDIDCDBGKE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
