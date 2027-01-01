#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xE84AB10)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE84A8F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xE84A940)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_DLLPFKENBDA_OFFSET UNITYSDK_OFFSET(0xE84A9C0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertUpgradeBlankClickCatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81353u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGDIMJEHJBM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE84AB10u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE84A8F0u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xE84A940u;
    static constexpr int kSlot_OnPointerClick = 4;
    static constexpr ::std::uintptr_t kRva_DLLPFKENBDA = 0xE84A9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertUpgradeBlankClickCatcher_TypeDefinitionIndex = 81353u;
#pragma pack(push, 1)
class ComicDessertUpgradeBlankClickCatcher : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Action* DGDIMJEHJBM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE84AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE84A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xE84A940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DLLPFKENBDA = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_DLLPFKENBDA { static constexpr ::std::uintptr_t rva = 0xE84A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLLPFKENBDA"; using Fn = Fn_DLLPFKENBDA; };
    ::System::Boolean DLLPFKENBDA(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_DLLPFKENBDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTUPGRADEBLANKCLICKCATCHER_DLLPFKENBDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertUpgradeBlankClickCatcher) == 0x20, "ComicDessertUpgradeBlankClickCatcher size mismatch");
static_assert(offsetof(ComicDessertUpgradeBlankClickCatcher, DGDIMJEHJBM) == 0x18, "ComicDessertUpgradeBlankClickCatcher.DGDIMJEHJBM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
