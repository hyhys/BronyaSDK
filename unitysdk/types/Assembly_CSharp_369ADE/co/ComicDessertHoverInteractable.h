#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertInteractable.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ho/HoverKind.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8427C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xE842000)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xE8422B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE842540)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertHoverInteractable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81350u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mode = 0x20u;
    static constexpr ::std::size_t kField_m_OriginSlotID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8427C0u;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0xE842000u;
    static constexpr int kSlot_OnPointerEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0xE8422B0u;
    static constexpr int kSlot_OnPointerExit = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE842540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertHoverInteractable_TypeDefinitionIndex = 81350u;
#pragma pack(push, 1)
class ComicDessertHoverInteractable : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertInteractable {
public:
    ::RPG::Client::LittleGame::ComicDessert::HoverKind m_Mode; // 0x20
    ::System::UInt32 m_OriginSlotID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8427C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0xE842000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0xE8422B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE842540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTHOVERINTERACTABLE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertHoverInteractable) == 0x28, "ComicDessertHoverInteractable size mismatch");
static_assert(offsetof(ComicDessertHoverInteractable, m_Mode) == 0x20, "ComicDessertHoverInteractable.m_Mode offset mismatch");
static_assert(offsetof(ComicDessertHoverInteractable, m_OriginSlotID) == 0x24, "ComicDessertHoverInteractable.m_OriginSlotID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
