#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RecoverablePlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define IBBIJEJAIGE_CTOR_OFFSET UNITYSDK_OFFSET(0x17917910)
#define IBBIJEJAIGE_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17916DD0)
#define IBBIJEJAIGE_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x17917300)
#define IBBIJEJAIGE_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x179175E0)
#define IBBIJEJAIGE_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x179177D0)
#define IBBIJEJAIGE_FBICIDBOIFE_OFFSET UNITYSDK_OFFSET(0x17917860)
#define IBBIJEJAIGE_HNJEPKLPIDH_OFFSET UNITYSDK_OFFSET(0x17916E80)

namespace offsets {
struct IBBIJEJAIGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50347u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGAEINFODPA = 0x18u;
    static constexpr ::std::size_t kField_IJDAJGKLAKH = 0x20u;
    static constexpr ::std::size_t kField_KECNBLFGCAL = 0x28u;
    static constexpr ::std::size_t kField_EHAGPHLMPEJ = 0x30u;
    static constexpr ::std::size_t kField_IPOMOEDEBGI = 0x38u;
    static constexpr ::std::size_t kField_PFECIOFGLKM = 0x3Cu;
    static constexpr ::std::size_t kField_MFIKOOOBMFL = 0x40u;
    static constexpr ::std::size_t kField_IGHOFMLBICF = 0x44u;
    static constexpr ::std::size_t kField_DACMFGDHIMN = 0x48u;
    static constexpr ::std::size_t kField_EPOLJCOBFFC = 0x50u;
    static constexpr ::std::size_t kField_LLICGDGPMJL = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17917910u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x17916DD0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0x17917300u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0x179175E0u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0x179177D0u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_FBICIDBOIFE = 0x17917860u;
    static constexpr int kSlot_FBICIDBOIFE = 22;
    static constexpr ::std::uintptr_t kRva_HNJEPKLPIDH = 0x17916E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBBIJEJAIGE_TypeDefinitionIndex = 50347u;
#pragma pack(push, 1)
class IBBIJEJAIGE : public ::RPGTools::Timeline::RecoverablePlayableBehaviour {
public:
    ::UnityEngine::Camera* FGAEINFODPA; // 0x18
    ::RPGTools::Timeline::CameraData* IJDAJGKLAKH; // 0x20
    ::UnityEngine::Animation* KECNBLFGCAL; // 0x28
    ::UnityEngine::AnimationClip* EHAGPHLMPEJ; // 0x30
    ::System::Single IPOMOEDEBGI; // 0x38
    ::System::Single PFECIOFGLKM; // 0x3C
    ::System::Single MFIKOOOBMFL; // 0x40
    ::System::Single IGHOFMLBICF; // 0x44
    ::System::Boolean DACMFGDHIMN; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::System::Double EPOLJCOBFFC; // 0x50
    ::System::Double LLICGDGPMJL; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17917910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBIJEJAIGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBIJEJAIGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x17916DD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBIJEJAIGE_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBIJEJAIGE_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0x17917300u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBIJEJAIGE_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBIJEJAIGE_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0x179175E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBIJEJAIGE_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBIJEJAIGE_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0x179177D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBIJEJAIGE_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBIJEJAIGE_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_FBICIDBOIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBICIDBOIFE { static constexpr ::std::uintptr_t rva = 0x17917860u; static constexpr int slot = 22; static constexpr ::std::string_view name = "FBICIDBOIFE"; using Fn = Fn_FBICIDBOIFE; };
    ::System::Void FBICIDBOIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBIJEJAIGE_FBICIDBOIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBIJEJAIGE_FBICIDBOIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FBICIDBOIFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_HNJEPKLPIDH = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_HNJEPKLPIDH { static constexpr ::std::uintptr_t rva = 0x17916E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJEPKLPIDH"; using Fn = Fn_HNJEPKLPIDH; };
    ::System::Void HNJEPKLPIDH(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBIJEJAIGE_HNJEPKLPIDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBIJEJAIGE_HNJEPKLPIDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBBIJEJAIGE) == 0x60, "IBBIJEJAIGE size mismatch");
static_assert(offsetof(IBBIJEJAIGE, FGAEINFODPA) == 0x18, "IBBIJEJAIGE.FGAEINFODPA offset mismatch");
static_assert(offsetof(IBBIJEJAIGE, IJDAJGKLAKH) == 0x20, "IBBIJEJAIGE.IJDAJGKLAKH offset mismatch");
static_assert(offsetof(IBBIJEJAIGE, KECNBLFGCAL) == 0x28, "IBBIJEJAIGE.KECNBLFGCAL offset mismatch");
static_assert(offsetof(IBBIJEJAIGE, EHAGPHLMPEJ) == 0x30, "IBBIJEJAIGE.EHAGPHLMPEJ offset mismatch");
static_assert(offsetof(IBBIJEJAIGE, IPOMOEDEBGI) == 0x38, "IBBIJEJAIGE.IPOMOEDEBGI offset mismatch");
static_assert(offsetof(IBBIJEJAIGE, PFECIOFGLKM) == 0x3C, "IBBIJEJAIGE.PFECIOFGLKM offset mismatch");
static_assert(offsetof(IBBIJEJAIGE, MFIKOOOBMFL) == 0x40, "IBBIJEJAIGE.MFIKOOOBMFL offset mismatch");
static_assert(offsetof(IBBIJEJAIGE, IGHOFMLBICF) == 0x44, "IBBIJEJAIGE.IGHOFMLBICF offset mismatch");
static_assert(offsetof(IBBIJEJAIGE, DACMFGDHIMN) == 0x48, "IBBIJEJAIGE.DACMFGDHIMN offset mismatch");
static_assert(offsetof(IBBIJEJAIGE, EPOLJCOBFFC) == 0x50, "IBBIJEJAIGE.EPOLJCOBFFC offset mismatch");
static_assert(offsetof(IBBIJEJAIGE, LLICGDGPMJL) == 0x58, "IBBIJEJAIGE.LLICGDGPMJL offset mismatch");
UNITYSDK_DIAG_POP
