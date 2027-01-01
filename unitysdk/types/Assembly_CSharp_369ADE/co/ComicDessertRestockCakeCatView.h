#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertDeviceView.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8475F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_PLAYCLICKBOUNCE_OFFSET UNITYSDK_OFFSET(0xE846BF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE846E10)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_PLAYRESTOCKANIM_OFFSET UNITYSDK_OFFSET(0xE8472F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_AEIBEKDMDNO_OFFSET UNITYSDK_OFFSET(0xE846DA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_SETRESTOCKLINEBOXACTIVE_OFFSET UNITYSDK_OFFSET(0xE8474A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_SETFROZEN_OFFSET UNITYSDK_OFFSET(0xE846E70)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_NMGIJPPGODI_OFFSET UNITYSDK_OFFSET(0xE847510)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertRestockCakeCatView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81676u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animator = 0xA8u;
    static constexpr ::std::size_t kField_m_RestockLineBox = 0xB0u;
    static constexpr ::std::size_t kField_m_ChangeModeParam = 0xB8u;
    static constexpr ::std::size_t kField_m_RestockParam = 0xC0u;
    static constexpr ::std::size_t kField_IBABIJBHEAB = 0xC8u;
    static constexpr ::std::size_t kField_OKPFKHJALOH = 0xC9u;
    static constexpr ::std::size_t kField_ODNNNDCPFIF = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8475F0u;
    static constexpr ::std::uintptr_t kRva_PlayClickBounce = 0xE846BF0u;
    static constexpr int kSlot_PlayClickBounce = 26;
    static constexpr ::std::uintptr_t kRva_Release = 0xE846E10u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_PlayRestockAnim = 0xE8472F0u;
    static constexpr ::std::uintptr_t kRva_AEIBEKDMDNO = 0xE846DA0u;
    static constexpr ::std::uintptr_t kRva_SetRestockLineBoxActive = 0xE8474A0u;
    static constexpr ::std::uintptr_t kRva_SetFrozen = 0xE846E70u;
    static constexpr ::std::uintptr_t kRva_NMGIJPPGODI = 0xE847510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertRestockCakeCatView_TypeDefinitionIndex = 81676u;
#pragma pack(push, 1)
class ComicDessertRestockCakeCatView : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView {
public:
    ::UnityEngine::Animator* m_Animator; // 0xA8
    ::UnityEngine::Transform* m_RestockLineBox; // 0xB0
    ::System::String* m_ChangeModeParam; // 0xB8
    ::System::String* m_RestockParam; // 0xC0
    ::System::Boolean IBABIJBHEAB; // 0xC8
    ::System::Boolean OKPFKHJALOH; // 0xC9
    ::std::uint8_t _pad_0xCA[0x6];
    ::UnityEngine::Material* ODNNNDCPFIF; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8475F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayClickBounce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayClickBounce { static constexpr ::std::uintptr_t rva = 0xE846BF0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "PlayClickBounce"; using Fn = Fn_PlayClickBounce; };
    ::System::Void PlayClickBounce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_PLAYCLICKBOUNCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_PLAYCLICKBOUNCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayClickBounce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE846E10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_PlayRestockAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayRestockAnim { static constexpr ::std::uintptr_t rva = 0xE8472F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRestockAnim"; using Fn = Fn_PlayRestockAnim; };
    ::System::Void PlayRestockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_PLAYRESTOCKANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_PLAYRESTOCKANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEIBEKDMDNO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AEIBEKDMDNO { static constexpr ::std::uintptr_t rva = 0xE846DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEIBEKDMDNO"; using Fn = Fn_AEIBEKDMDNO; };
    ::System::Void AEIBEKDMDNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_AEIBEKDMDNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_AEIBEKDMDNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRestockLineBoxActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRestockLineBoxActive { static constexpr ::std::uintptr_t rva = 0xE8474A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRestockLineBoxActive"; using Fn = Fn_SetRestockLineBoxActive; };
    ::System::Void SetRestockLineBoxActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_SETRESTOCKLINEBOXACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_SETRESTOCKLINEBOXACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFrozen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFrozen { static constexpr ::std::uintptr_t rva = 0xE846E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrozen"; using Fn = Fn_SetFrozen; };
    ::System::Void SetFrozen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_SETFROZEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_SETFROZEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMGIJPPGODI = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_NMGIJPPGODI { static constexpr ::std::uintptr_t rva = 0xE847510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGIJPPGODI"; using Fn = Fn_NMGIJPPGODI; };
    ::UnityEngine::Material* NMGIJPPGODI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_NMGIJPPGODI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKCAKECATVIEW_NMGIJPPGODI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertRestockCakeCatView) == 0xD8, "ComicDessertRestockCakeCatView size mismatch");
static_assert(offsetof(ComicDessertRestockCakeCatView, m_Animator) == 0xA8, "ComicDessertRestockCakeCatView.m_Animator offset mismatch");
static_assert(offsetof(ComicDessertRestockCakeCatView, m_RestockLineBox) == 0xB0, "ComicDessertRestockCakeCatView.m_RestockLineBox offset mismatch");
static_assert(offsetof(ComicDessertRestockCakeCatView, m_ChangeModeParam) == 0xB8, "ComicDessertRestockCakeCatView.m_ChangeModeParam offset mismatch");
static_assert(offsetof(ComicDessertRestockCakeCatView, m_RestockParam) == 0xC0, "ComicDessertRestockCakeCatView.m_RestockParam offset mismatch");
static_assert(offsetof(ComicDessertRestockCakeCatView, IBABIJBHEAB) == 0xC8, "ComicDessertRestockCakeCatView.IBABIJBHEAB offset mismatch");
static_assert(offsetof(ComicDessertRestockCakeCatView, OKPFKHJALOH) == 0xC9, "ComicDessertRestockCakeCatView.OKPFKHJALOH offset mismatch");
static_assert(offsetof(ComicDessertRestockCakeCatView, ODNNNDCPFIF) == 0xD0, "ComicDessertRestockCakeCatView.ODNNNDCPFIF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
