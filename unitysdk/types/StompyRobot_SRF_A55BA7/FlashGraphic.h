#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define SRF_UI_FLASHGRAPHIC_CTOR_OFFSET UNITYSDK_OFFSET(0x20F26E10)
#define SRF_UI_FLASHGRAPHIC_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x20F26980)
#define SRF_UI_FLASHGRAPHIC_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x20F26A40)
#define SRF_UI_FLASHGRAPHIC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F26B10)
#define SRF_UI_FLASHGRAPHIC_FLASH_OFFSET UNITYSDK_OFFSET(0x20F26BD0)
#define SRF_UI_FLASHGRAPHIC_FLASHANDHOLDUNTILNEXTPRESS_OFFSET UNITYSDK_OFFSET(0x20F26D50)

namespace SRF::UI {
namespace offsets {
struct FlashGraphic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37066u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DecayTime = 0x18u;
    static constexpr ::std::size_t kField_DefaultColor = 0x1Cu;
    static constexpr ::std::size_t kField_FlashColor = 0x2Cu;
    static constexpr ::std::size_t kField_Target = 0x40u;
    static constexpr ::std::size_t kField__isHoldingUntilNextPress = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F26E10u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0x20F26980u;
    static constexpr int kSlot_OnPointerDown = 18;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0x20F26A40u;
    static constexpr int kSlot_OnPointerUp = 19;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F26B10u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_Flash = 0x20F26BD0u;
    static constexpr ::std::uintptr_t kRva_FlashAndHoldUntilNextPress = 0x20F26D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlashGraphic_TypeDefinitionIndex = 37066u;
#pragma pack(push, 1)
class FlashGraphic : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::System::Single DecayTime; // 0x18
    ::UnityEngine::Color DefaultColor; // 0x1C
    ::UnityEngine::Color FlashColor; // 0x2C
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::UI::Graphic* Target; // 0x40
    ::System::Boolean _isHoldingUntilNextPress; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F26E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_FLASHGRAPHIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_FLASHGRAPHIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x20F26980u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_FLASHGRAPHIC_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_FLASHGRAPHIC_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0x20F26A40u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_FLASHGRAPHIC_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_FLASHGRAPHIC_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F26B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_FLASHGRAPHIC_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_FLASHGRAPHIC_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Flash = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flash { static constexpr ::std::uintptr_t rva = 0x20F26BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flash"; using Fn = Fn_Flash; };
    ::System::Void Flash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_FLASHGRAPHIC_FLASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_FLASHGRAPHIC_FLASH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FlashAndHoldUntilNextPress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlashAndHoldUntilNextPress { static constexpr ::std::uintptr_t rva = 0x20F26D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlashAndHoldUntilNextPress"; using Fn = Fn_FlashAndHoldUntilNextPress; };
    ::System::Void FlashAndHoldUntilNextPress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_FLASHGRAPHIC_FLASHANDHOLDUNTILNEXTPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_FLASHGRAPHIC_FLASHANDHOLDUNTILNEXTPRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlashGraphic) == 0x50, "FlashGraphic size mismatch");
static_assert(offsetof(FlashGraphic, DecayTime) == 0x18, "FlashGraphic.DecayTime offset mismatch");
static_assert(offsetof(FlashGraphic, DefaultColor) == 0x1C, "FlashGraphic.DefaultColor offset mismatch");
static_assert(offsetof(FlashGraphic, FlashColor) == 0x2C, "FlashGraphic.FlashColor offset mismatch");
static_assert(offsetof(FlashGraphic, Target) == 0x40, "FlashGraphic.Target offset mismatch");
static_assert(offsetof(FlashGraphic, _isHoldingUntilNextPress) == 0x48, "FlashGraphic._isHoldingUntilNextPress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
