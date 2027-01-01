#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertDeviceView.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE843170)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_SETLIDOPEN_OFFSET UNITYSDK_OFFSET(0xE8427D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_IMGNJICCLID_OFFSET UNITYSDK_OFFSET(0xE842920)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_UPDATEFILLEFFECT_OFFSET UNITYSDK_OFFSET(0xE8429A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_NFKOEFKHMJF_OFFSET UNITYSDK_OFFSET(0xE842AD0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_SETMOTIONTIME_OFFSET UNITYSDK_OFFSET(0xE842B50)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_SETWORKING_OFFSET UNITYSDK_OFFSET(0xE842C50)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_STARTSHAKE_OFFSET UNITYSDK_OFFSET(0xE842E40)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_STOPSHAKE_OFFSET UNITYSDK_OFFSET(0xE842EB0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_REPORTLIDEVENT_OFFSET UNITYSDK_OFFSET(0xE842F80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_CONSUMELIDEVENTS_OFFSET UNITYSDK_OFFSET(0xE842FE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xE843050)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertIceMachineView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81669u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JALMCDPFKOG = 0xA8u;
    static constexpr ::std::size_t kField_MMKGGABLKDO = 0xA9u;
    static constexpr ::std::size_t kField_NNCJLNMHBIA = 0xAAu;
    static constexpr ::std::size_t kField_JGCDLINBMBL = 0xABu;
    static constexpr ::std::size_t kField_NECNFNIKMOD = 0xACu;
    static constexpr ::std::size_t kField_IEFIMFOKKLI = 0xADu;
    static constexpr ::std::size_t kField_NNNJFBIAEDA = 0xAEu;
    static constexpr ::std::size_t kField_m_Animator = 0xB0u;
    static constexpr ::std::size_t kField_m_PlaneShake = 0xB8u;
    static constexpr ::std::size_t kField_m_IceFogEffect = 0xC0u;
    static constexpr ::std::size_t kField_m_FillEffect = 0xC8u;
    static constexpr ::std::size_t kField_m_FillEffectRoot = 0xD0u;
    static constexpr ::std::size_t kField_m_WorkingParam = 0xD8u;
    static constexpr ::std::size_t kField_m_IsOpenParam = 0xE0u;
    static constexpr ::std::size_t kField_m_MotionTimeParam = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE843170u;
    static constexpr ::std::uintptr_t kRva_SetLidOpen = 0xE8427D0u;
    static constexpr ::std::uintptr_t kRva_IMGNJICCLID = 0xE842920u;
    static constexpr ::std::uintptr_t kRva_UpdateFillEffect = 0xE8429A0u;
    static constexpr ::std::uintptr_t kRva_NFKOEFKHMJF = 0xE842AD0u;
    static constexpr ::std::uintptr_t kRva_SetMotionTime = 0xE842B50u;
    static constexpr ::std::uintptr_t kRva_SetWorking = 0xE842C50u;
    static constexpr ::std::uintptr_t kRva_StartShake = 0xE842E40u;
    static constexpr ::std::uintptr_t kRva_StopShake = 0xE842EB0u;
    static constexpr ::std::uintptr_t kRva_ReportLidEvent = 0xE842F80u;
    static constexpr ::std::uintptr_t kRva_ConsumeLidEvents = 0xE842FE0u;
    static constexpr ::std::uintptr_t kRva_ResetState = 0xE843050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertIceMachineView_TypeDefinitionIndex = 81669u;
#pragma pack(push, 1)
class ComicDessertIceMachineView : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView {
public:
    ::System::Boolean JALMCDPFKOG; // 0xA8
    ::System::Boolean MMKGGABLKDO; // 0xA9
    ::System::Boolean NNCJLNMHBIA; // 0xAA
    ::System::Boolean JGCDLINBMBL; // 0xAB
    ::System::Boolean NECNFNIKMOD; // 0xAC
    ::System::Boolean IEFIMFOKKLI; // 0xAD
    ::System::Boolean NNNJFBIAEDA; // 0xAE
    ::std::uint8_t _pad_0xAF[0x1];
    ::UnityEngine::Animator* m_Animator; // 0xB0
    ::RPG::Client::IceMachinePlaneShake* m_PlaneShake; // 0xB8
    ::UnityEngine::GameObject* m_IceFogEffect; // 0xC0
    ::UnityEngine::GameObject* m_FillEffect; // 0xC8
    ::UnityEngine::ParticleSystem* m_FillEffectRoot; // 0xD0
    ::System::String* m_WorkingParam; // 0xD8
    ::System::String* m_IsOpenParam; // 0xE0
    ::System::String* m_MotionTimeParam; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE843170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLidOpen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLidOpen { static constexpr ::std::uintptr_t rva = 0xE8427D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLidOpen"; using Fn = Fn_SetLidOpen; };
    ::System::Void SetLidOpen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_SETLIDOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_SETLIDOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMGNJICCLID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMGNJICCLID { static constexpr ::std::uintptr_t rva = 0xE842920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMGNJICCLID"; using Fn = Fn_IMGNJICCLID; };
    ::System::Void IMGNJICCLID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_IMGNJICCLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_IMGNJICCLID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateFillEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateFillEffect { static constexpr ::std::uintptr_t rva = 0xE8429A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFillEffect"; using Fn = Fn_UpdateFillEffect; };
    ::System::Void UpdateFillEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_UPDATEFILLEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_UPDATEFILLEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFKOEFKHMJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFKOEFKHMJF { static constexpr ::std::uintptr_t rva = 0xE842AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFKOEFKHMJF"; using Fn = Fn_NFKOEFKHMJF; };
    ::System::Void NFKOEFKHMJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_NFKOEFKHMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_NFKOEFKHMJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMotionTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMotionTime { static constexpr ::std::uintptr_t rva = 0xE842B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMotionTime"; using Fn = Fn_SetMotionTime; };
    ::System::Void SetMotionTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_SETMOTIONTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_SETMOTIONTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWorking = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetWorking { static constexpr ::std::uintptr_t rva = 0xE842C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWorking"; using Fn = Fn_SetWorking; };
    ::System::Void SetWorking(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_SETWORKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_SETWORKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartShake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartShake { static constexpr ::std::uintptr_t rva = 0xE842E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartShake"; using Fn = Fn_StartShake; };
    ::System::Void StartShake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_STARTSHAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_STARTSHAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopShake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopShake { static constexpr ::std::uintptr_t rva = 0xE842EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopShake"; using Fn = Fn_StopShake; };
    ::System::Void StopShake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_STOPSHAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_STOPSHAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportLidEvent = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::LidAnimEvent, const ::MethodInfo*);
    struct Hook_ReportLidEvent { static constexpr ::std::uintptr_t rva = 0xE842F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportLidEvent"; using Fn = Fn_ReportLidEvent; };
    ::System::Void ReportLidEvent(::RPG::Client::LittleGame::ComicDessert::LidAnimEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_REPORTLIDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::LidAnimEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_REPORTLIDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConsumeLidEvents = ::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ConsumeLidEvents { static constexpr ::std::uintptr_t rva = 0xE842FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeLidEvents"; using Fn = Fn_ConsumeLidEvents; };
    ::System::Void ConsumeLidEvents(::System::Boolean* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_CONSUMELIDEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_CONSUMELIDEVENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetState { static constexpr ::std::uintptr_t rva = 0xE843050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetState"; using Fn = Fn_ResetState; };
    ::System::Void ResetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_RESETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTICEMACHINEVIEW_RESETSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertIceMachineView) == 0xF0, "ComicDessertIceMachineView size mismatch");
static_assert(offsetof(ComicDessertIceMachineView, JALMCDPFKOG) == 0xA8, "ComicDessertIceMachineView.JALMCDPFKOG offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, MMKGGABLKDO) == 0xA9, "ComicDessertIceMachineView.MMKGGABLKDO offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, NNCJLNMHBIA) == 0xAA, "ComicDessertIceMachineView.NNCJLNMHBIA offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, JGCDLINBMBL) == 0xAB, "ComicDessertIceMachineView.JGCDLINBMBL offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, NECNFNIKMOD) == 0xAC, "ComicDessertIceMachineView.NECNFNIKMOD offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, IEFIMFOKKLI) == 0xAD, "ComicDessertIceMachineView.IEFIMFOKKLI offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, NNNJFBIAEDA) == 0xAE, "ComicDessertIceMachineView.NNNJFBIAEDA offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, m_Animator) == 0xB0, "ComicDessertIceMachineView.m_Animator offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, m_PlaneShake) == 0xB8, "ComicDessertIceMachineView.m_PlaneShake offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, m_IceFogEffect) == 0xC0, "ComicDessertIceMachineView.m_IceFogEffect offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, m_FillEffect) == 0xC8, "ComicDessertIceMachineView.m_FillEffect offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, m_FillEffectRoot) == 0xD0, "ComicDessertIceMachineView.m_FillEffectRoot offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, m_WorkingParam) == 0xD8, "ComicDessertIceMachineView.m_WorkingParam offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, m_IsOpenParam) == 0xE0, "ComicDessertIceMachineView.m_IsOpenParam offset mismatch");
static_assert(offsetof(ComicDessertIceMachineView, m_MotionTimeParam) == 0xE8, "ComicDessertIceMachineView.m_MotionTimeParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
