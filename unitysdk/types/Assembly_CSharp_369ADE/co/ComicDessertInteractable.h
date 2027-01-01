#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE834930)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_JHJFDGLHGAN_OFFSET UNITYSDK_OFFSET(0xE8345C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_CGDNPIJGNNK_OFFSET UNITYSDK_OFFSET(0xE83DEB0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_COIDMLFECGO_OFFSET UNITYSDK_OFFSET(0xE83E370)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_IHPBNNBLGBL_OFFSET UNITYSDK_OFFSET(0xE83DF80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_DLLPFKENBDA_OFFSET UNITYSDK_OFFSET(0xE834140)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_NNIBMMPNDFK_OFFSET UNITYSDK_OFFSET(0xE834290)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertInteractable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81351u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE834930u;
    static constexpr ::std::uintptr_t kRva_JHJFDGLHGAN = 0xE8345C0u;
    static constexpr ::std::uintptr_t kRva_CGDNPIJGNNK = 0xE83DEB0u;
    static constexpr ::std::uintptr_t kRva_COIDMLFECGO = 0xE83E370u;
    static constexpr ::std::uintptr_t kRva_IHPBNNBLGBL = 0xE83DF80u;
    static constexpr ::std::uintptr_t kRva_DLLPFKENBDA = 0xE834140u;
    static constexpr ::std::uintptr_t kRva_NNIBMMPNDFK = 0xE834290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertInteractable_TypeDefinitionIndex = 81351u;
#pragma pack(push, 1)
class ComicDessertInteractable : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertView* NHNHKBJJKPP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE834930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHJFDGLHGAN = ::RPG::Client::LittleGame::ComicDessert::ComicDessertView* (*)(void*, const ::MethodInfo*);
    struct Hook_JHJFDGLHGAN { static constexpr ::std::uintptr_t rva = 0xE8345C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJFDGLHGAN"; using Fn = Fn_JHJFDGLHGAN; };
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertView* JHJFDGLHGAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_JHJFDGLHGAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_JHJFDGLHGAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGDNPIJGNNK = ::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_CGDNPIJGNNK { static constexpr ::std::uintptr_t rva = 0xE83DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGDNPIJGNNK"; using Fn = Fn_CGDNPIJGNNK; };
    ::LPHINGPIEAJ* CGDNPIJGNNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_CGDNPIJGNNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_CGDNPIJGNNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COIDMLFECGO = ::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_COIDMLFECGO { static constexpr ::std::uintptr_t rva = 0xE83E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIDMLFECGO"; using Fn = Fn_COIDMLFECGO; };
    ::LPHINGPIEAJ* COIDMLFECGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_COIDMLFECGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_COIDMLFECGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHPBNNBLGBL = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::RPG::GameCore::ComicDessertTutorialOperationType, const ::MethodInfo*);
    struct Hook_IHPBNNBLGBL { static constexpr ::std::uintptr_t rva = 0xE83DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHPBNNBLGBL"; using Fn = Fn_IHPBNNBLGBL; };
    ::System::Boolean IHPBNNBLGBL(::LPHINGPIEAJ* a1, ::RPG::GameCore::ComicDessertTutorialOperationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_IHPBNNBLGBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::RPG::GameCore::ComicDessertTutorialOperationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_IHPBNNBLGBL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLLPFKENBDA = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_DLLPFKENBDA { static constexpr ::std::uintptr_t rva = 0xE834140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLLPFKENBDA"; using Fn = Fn_DLLPFKENBDA; };
    ::System::Boolean DLLPFKENBDA(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_DLLPFKENBDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_DLLPFKENBDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNIBMMPNDFK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NNIBMMPNDFK { static constexpr ::std::uintptr_t rva = 0xE834290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNIBMMPNDFK"; using Fn = Fn_NNIBMMPNDFK; };
    ::System::Boolean NNIBMMPNDFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_NNIBMMPNDFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINTERACTABLE_NNIBMMPNDFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertInteractable) == 0x20, "ComicDessertInteractable size mismatch");
static_assert(offsetof(ComicDessertInteractable, NHNHKBJJKPP) == 0x18, "ComicDessertInteractable.NHNHKBJJKPP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
