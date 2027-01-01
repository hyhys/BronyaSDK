#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE28AAC0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_KEKNGBPHKAH_OFFSET UNITYSDK_OFFSET(0xE28A5B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_PLAYDRAWFLY_OFFSET UNITYSDK_OFFSET(0xE28A650)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_SCHEDULEAFTERDELAY_OFFSET UNITYSDK_OFFSET(0xE28A880)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_CANCELALL_OFFSET UNITYSDK_OFFSET(0xE28AA70)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_JAGKJANLDHE_OFFSET UNITYSDK_OFFSET(0xE28A7A0)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinCardFlyEffectView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85381u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnDrawTransform = 0x18u;
    static constexpr ::std::size_t kField_m_DrawFlyDurationA = 0x20u;
    static constexpr ::std::size_t kField_m_DrawFlyDurationB = 0x24u;
    static constexpr ::std::size_t kField_m_DrawFlyMidLocalOffset = 0x28u;
    static constexpr ::std::size_t kField_m_DrawFlyEaseNameA = 0x38u;
    static constexpr ::std::size_t kField_m_DrawFlyEaseNameB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE28AAC0u;
    static constexpr ::std::uintptr_t kRva_KEKNGBPHKAH = 0xE28A5B0u;
    static constexpr ::std::uintptr_t kRva_PlayDrawFly = 0xE28A650u;
    static constexpr ::std::uintptr_t kRva_ScheduleAfterDelay = 0xE28A880u;
    static constexpr ::std::uintptr_t kRva_CancelAll = 0xE28AA70u;
    static constexpr ::std::uintptr_t kRva_JAGKJANLDHE = 0xE28A7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCardFlyEffectView_TypeDefinitionIndex = 85381u;
#pragma pack(push, 1)
class FateRinCardFlyEffectView : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::FateRin::View::Battle::FateRinCardFlyEffectView__u_u_c_u_DisplayClass9_0;
    ::UnityEngine::RectTransform* m_BtnDrawTransform; // 0x18
    ::System::Single m_DrawFlyDurationA; // 0x20
    ::System::Single m_DrawFlyDurationB; // 0x24
    ::UnityEngine::Vector3 m_DrawFlyMidLocalOffset; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* m_DrawFlyEaseNameA; // 0x38
    ::System::String* m_DrawFlyEaseNameB; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE28AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEKNGBPHKAH = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_KEKNGBPHKAH { static constexpr ::std::uintptr_t rva = 0xE28A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKNGBPHKAH"; using Fn = Fn_KEKNGBPHKAH; };
    ::UnityEngine::Vector3 KEKNGBPHKAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_KEKNGBPHKAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_KEKNGBPHKAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayDrawFly = ::System::Void (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayDrawFly { static constexpr ::std::uintptr_t rva = 0xE28A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDrawFly"; using Fn = Fn_PlayDrawFly; };
    ::System::Void PlayDrawFly(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_PLAYDRAWFLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_PLAYDRAWFLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ScheduleAfterDelay = ::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_ScheduleAfterDelay { static constexpr ::std::uintptr_t rva = 0xE28A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleAfterDelay"; using Fn = Fn_ScheduleAfterDelay; };
    ::System::Void ScheduleAfterDelay(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_SCHEDULEAFTERDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_SCHEDULEAFTERDELAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CancelAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelAll { static constexpr ::std::uintptr_t rva = 0xE28AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAll"; using Fn = Fn_CancelAll; };
    ::System::Void CancelAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_CANCELALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_CANCELALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAGKJANLDHE = ::FFMDBJLLDGD* (*)(void*, const ::MethodInfo*);
    struct Hook_JAGKJANLDHE { static constexpr ::std::uintptr_t rva = 0xE28A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAGKJANLDHE"; using Fn = Fn_JAGKJANLDHE; };
    ::FFMDBJLLDGD* JAGKJANLDHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_JAGKJANLDHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFMDBJLLDGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_JAGKJANLDHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCardFlyEffectView) == 0x48, "FateRinCardFlyEffectView size mismatch");
static_assert(offsetof(FateRinCardFlyEffectView, m_BtnDrawTransform) == 0x18, "FateRinCardFlyEffectView.m_BtnDrawTransform offset mismatch");
static_assert(offsetof(FateRinCardFlyEffectView, m_DrawFlyDurationA) == 0x20, "FateRinCardFlyEffectView.m_DrawFlyDurationA offset mismatch");
static_assert(offsetof(FateRinCardFlyEffectView, m_DrawFlyDurationB) == 0x24, "FateRinCardFlyEffectView.m_DrawFlyDurationB offset mismatch");
static_assert(offsetof(FateRinCardFlyEffectView, m_DrawFlyMidLocalOffset) == 0x28, "FateRinCardFlyEffectView.m_DrawFlyMidLocalOffset offset mismatch");
static_assert(offsetof(FateRinCardFlyEffectView, m_DrawFlyEaseNameA) == 0x38, "FateRinCardFlyEffectView.m_DrawFlyEaseNameA offset mismatch");
static_assert(offsetof(FateRinCardFlyEffectView, m_DrawFlyEaseNameB) == 0x40, "FateRinCardFlyEffectView.m_DrawFlyEaseNameB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
