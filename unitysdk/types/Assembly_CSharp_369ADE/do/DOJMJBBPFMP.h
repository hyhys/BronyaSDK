#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ho/HOAKPIIOFPG.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationLayerMixerPlayable.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationMixerPlayable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define DOJMJBBPFMP_CTOR_OFFSET UNITYSDK_OFFSET(0x13E9BA30)
#define DOJMJBBPFMP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x13E9BA80)
#define DOJMJBBPFMP_BPFMDOFPFAL_OFFSET UNITYSDK_OFFSET(0x13E9BB60)
#define DOJMJBBPFMP_HABKFLMIGHC_OFFSET UNITYSDK_OFFSET(0x13E9BBC0)
#define DOJMJBBPFMP_OJCOENFILOM_OFFSET UNITYSDK_OFFSET(0x13E9BFC0)
#define DOJMJBBPFMP_AKIBOOFEIBH_OFFSET UNITYSDK_OFFSET(0x13E9CFD0)
#define DOJMJBBPFMP_HKANICKODCI_OFFSET UNITYSDK_OFFSET(0x13E9BB00)
#define DOJMJBBPFMP_MFHDJONIAGP_OFFSET UNITYSDK_OFFSET(0x13E9CEF0)
#define DOJMJBBPFMP_LJNAOEOIOON_OFFSET UNITYSDK_OFFSET(0x13E9C800)
#define DOJMJBBPFMP_BJLGBCKGBLL_OFFSET UNITYSDK_OFFSET(0x13E9D660)
#define DOJMJBBPFMP_CKFLPOMHENN_OFFSET UNITYSDK_OFFSET(0x13E9D770)
#define DOJMJBBPFMP_NGLAGCAIMDF_OFFSET UNITYSDK_OFFSET(0x13E9C1F0)
#define DOJMJBBPFMP_HDMOAMLLMHN_OFFSET UNITYSDK_OFFSET(0x13E9CD10)
#define DOJMJBBPFMP_BBLFHPENODE_OFFSET UNITYSDK_OFFSET(0x13E9D220)

namespace offsets {
struct DOJMJBBPFMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74325u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBJCCKOJHBG = 0x10u;
    static constexpr ::std::size_t kField_IKAECBJIBEN = 0x28u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x30u;
    static constexpr ::std::size_t kField_JFGPKHKALKO = 0x38u;
    static constexpr ::std::size_t kField_DEKIGMAPBJO = 0x48u;
    static constexpr ::std::size_t kField_NHCKOLMGICF = 0x4Cu;
    static constexpr ::std::size_t kField_ABGDLKJGIFH = 0x50u;
    static constexpr ::std::size_t kField_HMCEAFCFIOL = 0x60u;
    static constexpr ::std::size_t kField_ANMBKHMNHNO = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E9BA30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x13E9BA80u;
    static constexpr ::std::uintptr_t kRva_BPFMDOFPFAL = 0x13E9BB60u;
    static constexpr ::std::uintptr_t kRva_HABKFLMIGHC = 0x13E9BBC0u;
    static constexpr ::std::uintptr_t kRva_OJCOENFILOM = 0x13E9BFC0u;
    static constexpr ::std::uintptr_t kRva_AKIBOOFEIBH = 0x13E9CFD0u;
    static constexpr ::std::uintptr_t kRva_HKANICKODCI = 0x13E9BB00u;
    static constexpr ::std::uintptr_t kRva_MFHDJONIAGP = 0x13E9CEF0u;
    static constexpr ::std::uintptr_t kRva_LJNAOEOIOON = 0x13E9C800u;
    static constexpr ::std::uintptr_t kRva_BJLGBCKGBLL = 0x13E9D660u;
    static constexpr ::std::uintptr_t kRva_CKFLPOMHENN = 0x13E9D770u;
    static constexpr ::std::uintptr_t kRva_NGLAGCAIMDF = 0x13E9C1F0u;
    static constexpr ::std::uintptr_t kRva_HDMOAMLLMHN = 0x13E9CD10u;
    static constexpr ::std::uintptr_t kRva_BBLFHPENODE = 0x13E9D220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOJMJBBPFMP_TypeDefinitionIndex = 74325u;
#pragma pack(push, 1)
class DOJMJBBPFMP : public ::Il2CppObject {
public:
    ::HOAKPIIOFPG DBJCCKOJHBG; // 0x10
    ::RPGTools::Timeline::Emotion::EmoBakedPoseData* IKAECBJIBEN; // 0x28
    ::RPG::Client::MonoEmoPlayableGraph* CFKHNPGEAJA; // 0x30
    ::UnityEngine::Animations::AnimationMixerPlayable JFGPKHKALKO; // 0x38
    ::System::UInt32 DEKIGMAPBJO; // 0x48
    ::System::Single NHCKOLMGICF; // 0x4C
    ::UnityEngine::Playables::PlayableGraph ABGDLKJGIFH; // 0x50
    ::UnityEngine::Animations::AnimationLayerMixerPlayable HMCEAFCFIOL; // 0x60
    ::System::Single ANMBKHMNHNO; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoEmoPlayableGraph*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E9BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoEmoPlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEmoPlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x13E9BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPFMDOFPFAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPFMDOFPFAL { static constexpr ::std::uintptr_t rva = 0x13E9BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPFMDOFPFAL"; using Fn = Fn_BPFMDOFPFAL; };
    ::System::Void BPFMDOFPFAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_BPFMDOFPFAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_BPFMDOFPFAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HABKFLMIGHC = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HABKFLMIGHC { static constexpr ::std::uintptr_t rva = 0x13E9BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABKFLMIGHC"; using Fn = Fn_HABKFLMIGHC; };
    ::System::Void HABKFLMIGHC(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_HABKFLMIGHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_HABKFLMIGHC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OJCOENFILOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJCOENFILOM { static constexpr ::std::uintptr_t rva = 0x13E9BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJCOENFILOM"; using Fn = Fn_OJCOENFILOM; };
    ::System::Void OJCOENFILOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_OJCOENFILOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_OJCOENFILOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKIBOOFEIBH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AKIBOOFEIBH { static constexpr ::std::uintptr_t rva = 0x13E9CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKIBOOFEIBH"; using Fn = Fn_AKIBOOFEIBH; };
    ::System::Void AKIBOOFEIBH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_AKIBOOFEIBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_AKIBOOFEIBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKANICKODCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKANICKODCI { static constexpr ::std::uintptr_t rva = 0x13E9BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKANICKODCI"; using Fn = Fn_HKANICKODCI; };
    ::System::Void HKANICKODCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_HKANICKODCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_HKANICKODCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFHDJONIAGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFHDJONIAGP { static constexpr ::std::uintptr_t rva = 0x13E9CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFHDJONIAGP"; using Fn = Fn_MFHDJONIAGP; };
    ::System::Void MFHDJONIAGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_MFHDJONIAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_MFHDJONIAGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJNAOEOIOON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJNAOEOIOON { static constexpr ::std::uintptr_t rva = 0x13E9C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNAOEOIOON"; using Fn = Fn_LJNAOEOIOON; };
    ::System::Void LJNAOEOIOON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_LJNAOEOIOON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_LJNAOEOIOON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLGBCKGBLL = ::System::Void (*)(void*, ::System::Double, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_BJLGBCKGBLL { static constexpr ::std::uintptr_t rva = 0x13E9D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLGBCKGBLL"; using Fn = Fn_BJLGBCKGBLL; };
    ::System::Void BJLGBCKGBLL(::System::Double a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_BJLGBCKGBLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_BJLGBCKGBLL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CKFLPOMHENN = ::System::Void (*)(void*, ::UnityEngine::Animations::AnimationLayerMixerPlayable, ::UnityEngine::Animations::AnimationMixerPlayable, ::UnityEngine::Playables::PlayableGraph, const ::MethodInfo*);
    struct Hook_CKFLPOMHENN { static constexpr ::std::uintptr_t rva = 0x13E9D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFLPOMHENN"; using Fn = Fn_CKFLPOMHENN; };
    ::System::Void CKFLPOMHENN(::UnityEngine::Animations::AnimationLayerMixerPlayable a1, ::UnityEngine::Animations::AnimationMixerPlayable a2, ::UnityEngine::Playables::PlayableGraph a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_CKFLPOMHENN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animations::AnimationLayerMixerPlayable, ::UnityEngine::Animations::AnimationMixerPlayable, ::UnityEngine::Playables::PlayableGraph, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_CKFLPOMHENN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NGLAGCAIMDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGLAGCAIMDF { static constexpr ::std::uintptr_t rva = 0x13E9C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLAGCAIMDF"; using Fn = Fn_NGLAGCAIMDF; };
    ::System::Void NGLAGCAIMDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_NGLAGCAIMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_NGLAGCAIMDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDMOAMLLMHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDMOAMLLMHN { static constexpr ::std::uintptr_t rva = 0x13E9CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDMOAMLLMHN"; using Fn = Fn_HDMOAMLLMHN; };
    ::System::Void HDMOAMLLMHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_HDMOAMLLMHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_HDMOAMLLMHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBLFHPENODE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLFHPENODE { static constexpr ::std::uintptr_t rva = 0x13E9D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLFHPENODE"; using Fn = Fn_BBLFHPENODE; };
    ::System::Void BBLFHPENODE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJMJBBPFMP_BBLFHPENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJMJBBPFMP_BBLFHPENODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOJMJBBPFMP) == 0x78, "DOJMJBBPFMP size mismatch");
static_assert(offsetof(DOJMJBBPFMP, DBJCCKOJHBG) == 0x10, "DOJMJBBPFMP.DBJCCKOJHBG offset mismatch");
static_assert(offsetof(DOJMJBBPFMP, IKAECBJIBEN) == 0x28, "DOJMJBBPFMP.IKAECBJIBEN offset mismatch");
static_assert(offsetof(DOJMJBBPFMP, CFKHNPGEAJA) == 0x30, "DOJMJBBPFMP.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(DOJMJBBPFMP, JFGPKHKALKO) == 0x38, "DOJMJBBPFMP.JFGPKHKALKO offset mismatch");
static_assert(offsetof(DOJMJBBPFMP, DEKIGMAPBJO) == 0x48, "DOJMJBBPFMP.DEKIGMAPBJO offset mismatch");
static_assert(offsetof(DOJMJBBPFMP, NHCKOLMGICF) == 0x4C, "DOJMJBBPFMP.NHCKOLMGICF offset mismatch");
static_assert(offsetof(DOJMJBBPFMP, ABGDLKJGIFH) == 0x50, "DOJMJBBPFMP.ABGDLKJGIFH offset mismatch");
static_assert(offsetof(DOJMJBBPFMP, HMCEAFCFIOL) == 0x60, "DOJMJBBPFMP.HMCEAFCFIOL offset mismatch");
static_assert(offsetof(DOJMJBBPFMP, ANMBKHMNHNO) == 0x70, "DOJMJBBPFMP.ANMBKHMNHNO offset mismatch");
UNITYSDK_DIAG_POP
