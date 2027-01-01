#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertView.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE837460)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE836C00)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_PLAYCLICKBOUNCE_OFFSET UNITYSDK_OFFSET(0xE836EE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_PLAYCOOKEDFLOP_OFFSET UNITYSDK_OFFSET(0xE837040)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_DIFDIAPHJAP_OFFSET UNITYSDK_OFFSET(0xE836FB0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE837110)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SETMOTIONTIME_OFFSET UNITYSDK_OFFSET(0xE836CF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SETDONENESS_OFFSET UNITYSDK_OFFSET(0xE837150)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_JIEHJHJHPPL_OFFSET UNITYSDK_OFFSET(0xE837210)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SETREADYEFFECT_OFFSET UNITYSDK_OFFSET(0xE836D90)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_APPLYDRAGPROXYTILT_OFFSET UNITYSDK_OFFSET(0xE8372E0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertCookingView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81663u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animator = 0x58u;
    static constexpr ::std::size_t kField_m_ReadyEffect = 0x60u;
    static constexpr ::std::size_t kField_m_CookedFeedback = 0x68u;
    static constexpr ::std::size_t kField_m_DragPitchX = 0x70u;
    static constexpr ::std::size_t kField_m_DonenessCurve = 0x78u;
    static constexpr ::std::size_t kField_GMPFGCMAKID = 0x80u;
    static constexpr ::std::size_t kField_PDEBJNHNIHC = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE837460u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE836C00u;
    static constexpr int kSlot_Spawned = 28;
    static constexpr ::std::uintptr_t kRva_PlayClickBounce = 0xE836EE0u;
    static constexpr int kSlot_PlayClickBounce = 26;
    static constexpr ::std::uintptr_t kRva_PlayCookedFlop = 0xE837040u;
    static constexpr ::std::uintptr_t kRva_DIFDIAPHJAP = 0xE836FB0u;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE837110u;
    static constexpr int kSlot_Despawned = 29;
    static constexpr ::std::uintptr_t kRva_SetMotionTime = 0xE836CF0u;
    static constexpr ::std::uintptr_t kRva_SetDoneness = 0xE837150u;
    static constexpr ::std::uintptr_t kRva_JIEHJHJHPPL = 0xE837210u;
    static constexpr ::std::uintptr_t kRva_SetReadyEffect = 0xE836D90u;
    static constexpr ::std::uintptr_t kRva_ApplyDragProxyTilt = 0xE8372E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertCookingView_TypeDefinitionIndex = 81663u;
#pragma pack(push, 1)
class ComicDessertCookingView : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertView {
public:
    ::UnityEngine::Animator* m_Animator; // 0x58
    ::UnityEngine::GameObject* m_ReadyEffect; // 0x60
    ::RPG::Client::Feedback::TaiyakiCookedFeedback* m_CookedFeedback; // 0x68
    ::System::Single m_DragPitchX; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::AnimationCurve* m_DonenessCurve; // 0x78
    ::System::Int32 GMPFGCMAKID; // 0x80
    ::System::Boolean PDEBJNHNIHC; // 0x84
    ::std::uint8_t _tail_pad_0x85[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE837460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE836C00u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_PlayClickBounce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayClickBounce { static constexpr ::std::uintptr_t rva = 0xE836EE0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "PlayClickBounce"; using Fn = Fn_PlayClickBounce; };
    ::System::Void PlayClickBounce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_PLAYCLICKBOUNCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_PLAYCLICKBOUNCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayClickBounce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_PlayCookedFlop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayCookedFlop { static constexpr ::std::uintptr_t rva = 0xE837040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCookedFlop"; using Fn = Fn_PlayCookedFlop; };
    ::System::Void PlayCookedFlop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_PLAYCOOKEDFLOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_PLAYCOOKEDFLOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIFDIAPHJAP = ::RPG::Client::Feedback::TaiyakiCookedFeedback* (*)(void*, const ::MethodInfo*);
    struct Hook_DIFDIAPHJAP { static constexpr ::std::uintptr_t rva = 0xE836FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIFDIAPHJAP"; using Fn = Fn_DIFDIAPHJAP; };
    ::RPG::Client::Feedback::TaiyakiCookedFeedback* DIFDIAPHJAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_DIFDIAPHJAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Feedback::TaiyakiCookedFeedback* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_DIFDIAPHJAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE837110u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_SetMotionTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMotionTime { static constexpr ::std::uintptr_t rva = 0xE836CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMotionTime"; using Fn = Fn_SetMotionTime; };
    ::System::Void SetMotionTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SETMOTIONTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SETMOTIONTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDoneness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDoneness { static constexpr ::std::uintptr_t rva = 0xE837150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDoneness"; using Fn = Fn_SetDoneness; };
    ::System::Void SetDoneness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SETDONENESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SETDONENESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIEHJHJHPPL = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JIEHJHJHPPL { static constexpr ::std::uintptr_t rva = 0xE837210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEHJHJHPPL"; using Fn = Fn_JIEHJHJHPPL; };
    ::System::Single JIEHJHJHPPL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_JIEHJHJHPPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_JIEHJHJHPPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetReadyEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetReadyEffect { static constexpr ::std::uintptr_t rva = 0xE836D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReadyEffect"; using Fn = Fn_SetReadyEffect; };
    ::System::Void SetReadyEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SETREADYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_SETREADYEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyDragProxyTilt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ApplyDragProxyTilt { static constexpr ::std::uintptr_t rva = 0xE8372E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDragProxyTilt"; using Fn = Fn_ApplyDragProxyTilt; };
    ::System::Void ApplyDragProxyTilt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_APPLYDRAGPROXYTILT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOOKINGVIEW_APPLYDRAGPROXYTILT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertCookingView) == 0x88, "ComicDessertCookingView size mismatch");
static_assert(offsetof(ComicDessertCookingView, m_Animator) == 0x58, "ComicDessertCookingView.m_Animator offset mismatch");
static_assert(offsetof(ComicDessertCookingView, m_ReadyEffect) == 0x60, "ComicDessertCookingView.m_ReadyEffect offset mismatch");
static_assert(offsetof(ComicDessertCookingView, m_CookedFeedback) == 0x68, "ComicDessertCookingView.m_CookedFeedback offset mismatch");
static_assert(offsetof(ComicDessertCookingView, m_DragPitchX) == 0x70, "ComicDessertCookingView.m_DragPitchX offset mismatch");
static_assert(offsetof(ComicDessertCookingView, m_DonenessCurve) == 0x78, "ComicDessertCookingView.m_DonenessCurve offset mismatch");
static_assert(offsetof(ComicDessertCookingView, GMPFGCMAKID) == 0x80, "ComicDessertCookingView.GMPFGCMAKID offset mismatch");
static_assert(offsetof(ComicDessertCookingView, PDEBJNHNIHC) == 0x84, "ComicDessertCookingView.PDEBJNHNIHC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
