#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EmoTrackType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ho/HOAKPIIOFPG.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationBlendMode.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationMixerPlayable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define PGLFBJPOBEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD365B10)
#define PGLFBJPOBEJ_GPEDAMBMBJA_OFFSET UNITYSDK_OFFSET(0xD3619C0)
#define PGLFBJPOBEJ_MBLDOKEJHDK_OFFSET UNITYSDK_OFFSET(0xD3619D0)
#define PGLFBJPOBEJ_JEELDDHHDMJ_OFFSET UNITYSDK_OFFSET(0xD3619E0)
#define PGLFBJPOBEJ_FIABLKFJCBF_OFFSET UNITYSDK_OFFSET(0xD3620B0)
#define PGLFBJPOBEJ_DACNGFAILDK_OFFSET UNITYSDK_OFFSET(0xD362150)
#define PGLFBJPOBEJ_NKHOLHDIDIC_OFFSET UNITYSDK_OFFSET(0xD3621F0)
#define PGLFBJPOBEJ_AMGAMLHNJEL_OFFSET UNITYSDK_OFFSET(0xD362770)
#define PGLFBJPOBEJ_GHBBBIDHLGI_OFFSET UNITYSDK_OFFSET(0xD362250)
#define PGLFBJPOBEJ_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0xD362980)
#define PGLFBJPOBEJ_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xD3629F0)
#define PGLFBJPOBEJ_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xD362B50)
#define PGLFBJPOBEJ_IAABEBFCMBA_OFFSET UNITYSDK_OFFSET(0xD364460)
#define PGLFBJPOBEJ_BKPGOFAOBIA_OFFSET UNITYSDK_OFFSET(0xD362CE0)
#define PGLFBJPOBEJ_LLAOHPIKAKO_OFFSET UNITYSDK_OFFSET(0xD3652A0)
#define PGLFBJPOBEJ_ACHECCIHIGA_OFFSET UNITYSDK_OFFSET(0xD365130)
#define PGLFBJPOBEJ_ECKKGIIEPNM_OFFSET UNITYSDK_OFFSET(0xD3659C0)

namespace offsets {
struct PGLFBJPOBEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50683u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIDDNNGOEDK = 0x10u;
    static constexpr ::std::size_t kField_BCPHFKOEPGK = 0x18u;
    static constexpr ::std::size_t kField_IPKADGBKLEK = 0x20u;
    static constexpr ::std::size_t kField_ELHLFCJHMFN = 0x28u;
    static constexpr ::std::size_t kField_KLJAIMDINMG = 0x30u;
    static constexpr ::std::size_t kField_EEPPHHAPFGM = 0x38u;
    static constexpr ::std::size_t kField_ACDJEMJDEFE = 0x40u;
    static constexpr ::std::size_t kField_LABKKJGFKGB = 0x58u;
    static constexpr ::std::size_t kField_JLDBMPIOAED = 0x5Cu;
    static constexpr ::std::size_t kField_FOKJJHOCCNK = 0x60u;
    static constexpr ::std::size_t kField_GBJMFEKOCGO = 0x61u;
    static constexpr ::std::size_t kField_LHOGNPFFLMB = 0x64u;
    static constexpr ::std::size_t kField_PJFFKDHKKCE = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD365B10u;
    static constexpr ::std::uintptr_t kRva_GPEDAMBMBJA = 0xD3619C0u;
    static constexpr ::std::uintptr_t kRva_MBLDOKEJHDK = 0xD3619D0u;
    static constexpr ::std::uintptr_t kRva_JEELDDHHDMJ = 0xD3619E0u;
    static constexpr ::std::uintptr_t kRva_FIABLKFJCBF = 0xD3620B0u;
    static constexpr ::std::uintptr_t kRva_DACNGFAILDK = 0xD362150u;
    static constexpr ::std::uintptr_t kRva_NKHOLHDIDIC = 0xD3621F0u;
    static constexpr ::std::uintptr_t kRva_AMGAMLHNJEL = 0xD362770u;
    static constexpr ::std::uintptr_t kRva_GHBBBIDHLGI = 0xD362250u;
    static constexpr ::std::uintptr_t kRva_OnPlayableCreate = 0xD362980u;
    static constexpr int kSlot_OnPlayableCreate = 15;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xD3629F0u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xD362B50u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_IAABEBFCMBA = 0xD364460u;
    static constexpr ::std::uintptr_t kRva_BKPGOFAOBIA = 0xD362CE0u;
    static constexpr ::std::uintptr_t kRva_LLAOHPIKAKO = 0xD3652A0u;
    static constexpr ::std::uintptr_t kRva_ACHECCIHIGA = 0xD365130u;
    static constexpr ::std::uintptr_t kRva_ECKKGIIEPNM = 0xD3659C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGLFBJPOBEJ_TypeDefinitionIndex = 50683u;
#pragma pack(push, 1)
class PGLFBJPOBEJ : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::Emotion::BaseEmoTimelineTrackV2* FIDDNNGOEDK; // 0x10
    ::Il2CppObject* BCPHFKOEPGK; // 0x18
    ::RPG::Client::MonoEmoPlayableGraph* IPKADGBKLEK; // 0x20
    ::Il2CppDictionary<::System::Int32, ::System::Single>* ELHLFCJHMFN; // 0x28
    ::Il2CppList<::Il2CppObject*>* KLJAIMDINMG; // 0x30
    ::Il2CppList<::EPHNKOEJNFB>* EEPPHHAPFGM; // 0x38
    ::HOAKPIIOFPG ACDJEMJDEFE; // 0x40
    ::UnityEngine::AnimationBlendMode LABKKJGFKGB; // 0x58
    ::System::Single JLDBMPIOAED; // 0x5C
    ::System::Boolean FOKJJHOCCNK; // 0x60
    ::System::Boolean GBJMFEKOCGO; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::RPGTools::Timeline::Emotion::EmoTrackType LHOGNPFFLMB; // 0x64
    ::UnityEngine::Animations::AnimationMixerPlayable PJFFKDHKKCE; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD365B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPEDAMBMBJA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GPEDAMBMBJA { static constexpr ::std::uintptr_t rva = 0xD3619C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPEDAMBMBJA"; using Fn = Fn_GPEDAMBMBJA; };
    ::System::Boolean GPEDAMBMBJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_GPEDAMBMBJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_GPEDAMBMBJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBLDOKEJHDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MBLDOKEJHDK { static constexpr ::std::uintptr_t rva = 0xD3619D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLDOKEJHDK"; using Fn = Fn_MBLDOKEJHDK; };
    ::System::Boolean MBLDOKEJHDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_MBLDOKEJHDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_MBLDOKEJHDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEELDDHHDMJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JEELDDHHDMJ { static constexpr ::std::uintptr_t rva = 0xD3619E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEELDDHHDMJ"; using Fn = Fn_JEELDDHHDMJ; };
    ::System::Void JEELDDHHDMJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_JEELDDHHDMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_JEELDDHHDMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIABLKFJCBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIABLKFJCBF { static constexpr ::std::uintptr_t rva = 0xD3620B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIABLKFJCBF"; using Fn = Fn_FIABLKFJCBF; };
    ::System::Void FIABLKFJCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_FIABLKFJCBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_FIABLKFJCBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DACNGFAILDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DACNGFAILDK { static constexpr ::std::uintptr_t rva = 0xD362150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DACNGFAILDK"; using Fn = Fn_DACNGFAILDK; };
    ::System::Void DACNGFAILDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_DACNGFAILDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_DACNGFAILDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKHOLHDIDIC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKHOLHDIDIC { static constexpr ::std::uintptr_t rva = 0xD3621F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKHOLHDIDIC"; using Fn = Fn_NKHOLHDIDIC; };
    ::System::Void NKHOLHDIDIC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_NKHOLHDIDIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_NKHOLHDIDIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMGAMLHNJEL = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_AMGAMLHNJEL { static constexpr ::std::uintptr_t rva = 0xD362770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMGAMLHNJEL"; using Fn = Fn_AMGAMLHNJEL; };
    ::System::Void AMGAMLHNJEL(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_AMGAMLHNJEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_AMGAMLHNJEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHBBBIDHLGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHBBBIDHLGI { static constexpr ::std::uintptr_t rva = 0xD362250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHBBBIDHLGI"; using Fn = Fn_GHBBBIDHLGI; };
    ::System::Void GHBBBIDHLGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_GHBBBIDHLGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_GHBBBIDHLGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayableCreate = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableCreate { static constexpr ::std::uintptr_t rva = 0xD362980u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPlayableCreate"; using Fn = Fn_OnPlayableCreate; };
    ::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_ONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_ONPLAYABLECREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableCreate(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xD3629F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xD362B50u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_IAABEBFCMBA = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAABEBFCMBA { static constexpr ::std::uintptr_t rva = 0xD364460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAABEBFCMBA"; using Fn = Fn_IAABEBFCMBA; };
    ::System::Void IAABEBFCMBA(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_IAABEBFCMBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_IAABEBFCMBA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BKPGOFAOBIA = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKPGOFAOBIA { static constexpr ::std::uintptr_t rva = 0xD362CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKPGOFAOBIA"; using Fn = Fn_BKPGOFAOBIA; };
    ::System::Void BKPGOFAOBIA(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_BKPGOFAOBIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_BKPGOFAOBIA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LLAOHPIKAKO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LLAOHPIKAKO { static constexpr ::std::uintptr_t rva = 0xD3652A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLAOHPIKAKO"; using Fn = Fn_LLAOHPIKAKO; };
    ::System::Void LLAOHPIKAKO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_LLAOHPIKAKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_LLAOHPIKAKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACHECCIHIGA = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_ACHECCIHIGA { static constexpr ::std::uintptr_t rva = 0xD365130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACHECCIHIGA"; using Fn = Fn_ACHECCIHIGA; };
    ::System::Void ACHECCIHIGA(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_ACHECCIHIGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_ACHECCIHIGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECKKGIIEPNM = ::RPG::Client::MonoEmoPlayableGraph__EyeState (*)(void*, ::RPGTools::Timeline::Emotion::EmoTimelineClip*, const ::MethodInfo*);
    struct Hook_ECKKGIIEPNM { static constexpr ::std::uintptr_t rva = 0xD3659C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECKKGIIEPNM"; using Fn = Fn_ECKKGIIEPNM; };
    ::RPG::Client::MonoEmoPlayableGraph__EyeState ECKKGIIEPNM(::RPGTools::Timeline::Emotion::EmoTimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLFBJPOBEJ_ECKKGIIEPNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoPlayableGraph__EyeState (*)(void*, ::RPGTools::Timeline::Emotion::EmoTimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLFBJPOBEJ_ECKKGIIEPNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGLFBJPOBEJ) == 0x78, "PGLFBJPOBEJ size mismatch");
static_assert(offsetof(PGLFBJPOBEJ, FIDDNNGOEDK) == 0x10, "PGLFBJPOBEJ.FIDDNNGOEDK offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, BCPHFKOEPGK) == 0x18, "PGLFBJPOBEJ.BCPHFKOEPGK offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, IPKADGBKLEK) == 0x20, "PGLFBJPOBEJ.IPKADGBKLEK offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, ELHLFCJHMFN) == 0x28, "PGLFBJPOBEJ.ELHLFCJHMFN offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, KLJAIMDINMG) == 0x30, "PGLFBJPOBEJ.KLJAIMDINMG offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, EEPPHHAPFGM) == 0x38, "PGLFBJPOBEJ.EEPPHHAPFGM offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, ACDJEMJDEFE) == 0x40, "PGLFBJPOBEJ.ACDJEMJDEFE offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, LABKKJGFKGB) == 0x58, "PGLFBJPOBEJ.LABKKJGFKGB offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, JLDBMPIOAED) == 0x5C, "PGLFBJPOBEJ.JLDBMPIOAED offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, FOKJJHOCCNK) == 0x60, "PGLFBJPOBEJ.FOKJJHOCCNK offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, GBJMFEKOCGO) == 0x61, "PGLFBJPOBEJ.GBJMFEKOCGO offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, LHOGNPFFLMB) == 0x64, "PGLFBJPOBEJ.LHOGNPFFLMB offset mismatch");
static_assert(offsetof(PGLFBJPOBEJ, PJFFKDHKKCE) == 0x68, "PGLFBJPOBEJ.PJFFKDHKKCE offset mismatch");
UNITYSDK_DIAG_POP
