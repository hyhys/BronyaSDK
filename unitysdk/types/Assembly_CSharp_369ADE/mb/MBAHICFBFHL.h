#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RecoverablePlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define MBAHICFBFHL_CTOR_OFFSET UNITYSDK_OFFSET(0xC87E940)
#define MBAHICFBFHL_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0xC87D660)
#define MBAHICFBFHL_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xC87D7F0)
#define MBAHICFBFHL_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xC87D880)
#define MBAHICFBFHL_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xC87E310)
#define MBAHICFBFHL_FBICIDBOIFE_OFFSET UNITYSDK_OFFSET(0xC87E380)
#define MBAHICFBFHL_MMAHMGHKBPH_OFFSET UNITYSDK_OFFSET(0xC87D6C0)
#define MBAHICFBFHL_BMFJMHIDOND_OFFSET UNITYSDK_OFFSET(0xC87DAE0)
#define MBAHICFBFHL_IGPDCEGPCGF_OFFSET UNITYSDK_OFFSET(0xC87DE70)
#define MBAHICFBFHL_AHJDIFCFJOB_OFFSET UNITYSDK_OFFSET(0xC87E840)
#define MBAHICFBFHL_LFBPHEONJAB_OFFSET UNITYSDK_OFFSET(0xC87E7E0)
#define MBAHICFBFHL_BJFHIAFJHEE_OFFSET UNITYSDK_OFFSET(0xC87E5B0)
#define MBAHICFBFHL_KNOOJOPJGNC_OFFSET UNITYSDK_OFFSET(0xC87E3D0)
#define MBAHICFBFHL_FBNOJIGHEPK_OFFSET UNITYSDK_OFFSET(0xC87DA50)

namespace offsets {
struct MBAHICFBFHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50247u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFOEHEOIOEK = 0x18u;
    static constexpr ::std::size_t kField_ODAOIMBLPEK = 0x20u;
    static constexpr ::std::size_t kField_LPLOBJGMCKK = 0x28u;
    static constexpr ::std::size_t kField_FBKELJMHPDB = 0x30u;
    static constexpr ::std::size_t kField_BFPOMNCDOMF = 0x31u;
    static constexpr ::std::size_t kField_MNGGDGALFGF = 0x32u;
    static constexpr ::std::size_t kField_KPBDDGEOGDC = 0x33u;
    static constexpr ::std::size_t kField_HNDIKCIBJGF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC87E940u;
    static constexpr ::std::uintptr_t kRva_OnPlayableCreate = 0xC87D660u;
    static constexpr int kSlot_OnPlayableCreate = 15;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xC87D7F0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xC87D880u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xC87E310u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_FBICIDBOIFE = 0xC87E380u;
    static constexpr int kSlot_FBICIDBOIFE = 22;
    static constexpr ::std::uintptr_t kRva_MMAHMGHKBPH = 0xC87D6C0u;
    static constexpr ::std::uintptr_t kRva_BMFJMHIDOND = 0xC87DAE0u;
    static constexpr ::std::uintptr_t kRva_IGPDCEGPCGF = 0xC87DE70u;
    static constexpr ::std::uintptr_t kRva_AHJDIFCFJOB = 0xC87E840u;
    static constexpr ::std::uintptr_t kRva_LFBPHEONJAB = 0xC87E7E0u;
    static constexpr ::std::uintptr_t kRva_BJFHIAFJHEE = 0xC87E5B0u;
    static constexpr ::std::uintptr_t kRva_KNOOJOPJGNC = 0xC87E3D0u;
    static constexpr ::std::uintptr_t kRva_FBNOJIGHEPK = 0xC87DA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBAHICFBFHL_TypeDefinitionIndex = 50247u;
#pragma pack(push, 1)
class MBAHICFBFHL : public ::RPGTools::Timeline::RecoverablePlayableBehaviour {
public:
    ::RPG::Client::EnvironmentSystem* MFOEHEOIOEK; // 0x18
    ::System::Int32 ODAOIMBLPEK; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Double LPLOBJGMCKK; // 0x28
    ::System::Boolean FBKELJMHPDB; // 0x30
    ::System::Boolean BFPOMNCDOMF; // 0x31
    ::System::Boolean MNGGDGALFGF; // 0x32
    ::System::Boolean KPBDDGEOGDC; // 0x33
    ::System::Boolean HNDIKCIBJGF; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC87E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayableCreate = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableCreate { static constexpr ::std::uintptr_t rva = 0xC87D660u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPlayableCreate"; using Fn = Fn_OnPlayableCreate; };
    ::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_ONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_ONPLAYABLECREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableCreate(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xC87D7F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xC87D880u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xC87E310u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_FBICIDBOIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBICIDBOIFE { static constexpr ::std::uintptr_t rva = 0xC87E380u; static constexpr int slot = 22; static constexpr ::std::string_view name = "FBICIDBOIFE"; using Fn = Fn_FBICIDBOIFE; };
    ::System::Void FBICIDBOIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_FBICIDBOIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_FBICIDBOIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FBICIDBOIFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_MMAHMGHKBPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMAHMGHKBPH { static constexpr ::std::uintptr_t rva = 0xC87D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMAHMGHKBPH"; using Fn = Fn_MMAHMGHKBPH; };
    ::System::Void MMAHMGHKBPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_MMAHMGHKBPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_MMAHMGHKBPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMFJMHIDOND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMFJMHIDOND { static constexpr ::std::uintptr_t rva = 0xC87DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMFJMHIDOND"; using Fn = Fn_BMFJMHIDOND; };
    ::System::Void BMFJMHIDOND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_BMFJMHIDOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_BMFJMHIDOND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGPDCEGPCGF = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_IGPDCEGPCGF { static constexpr ::std::uintptr_t rva = 0xC87DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGPDCEGPCGF"; using Fn = Fn_IGPDCEGPCGF; };
    ::System::Void IGPDCEGPCGF(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_IGPDCEGPCGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_IGPDCEGPCGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHJDIFCFJOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHJDIFCFJOB { static constexpr ::std::uintptr_t rva = 0xC87E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHJDIFCFJOB"; using Fn = Fn_AHJDIFCFJOB; };
    ::System::Void AHJDIFCFJOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_AHJDIFCFJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_AHJDIFCFJOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFBPHEONJAB = ::System::Boolean (*)(::RPG::Client::EnvironmentSystem*, ::RPG::Client::MainlightSwitchType, const ::MethodInfo*);
    struct Hook_LFBPHEONJAB { static constexpr ::std::uintptr_t rva = 0xC87E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFBPHEONJAB"; using Fn = Fn_LFBPHEONJAB; };
    static ::System::Boolean LFBPHEONJAB(::RPG::Client::EnvironmentSystem* a1, ::RPG::Client::MainlightSwitchType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_LFBPHEONJAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::EnvironmentSystem*, ::RPG::Client::MainlightSwitchType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_LFBPHEONJAB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJFHIAFJHEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJFHIAFJHEE { static constexpr ::std::uintptr_t rva = 0xC87E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJFHIAFJHEE"; using Fn = Fn_BJFHIAFJHEE; };
    ::System::Void BJFHIAFJHEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_BJFHIAFJHEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_BJFHIAFJHEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNOOJOPJGNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNOOJOPJGNC { static constexpr ::std::uintptr_t rva = 0xC87E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNOOJOPJGNC"; using Fn = Fn_KNOOJOPJGNC; };
    ::System::Void KNOOJOPJGNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_KNOOJOPJGNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_KNOOJOPJGNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBNOJIGHEPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBNOJIGHEPK { static constexpr ::std::uintptr_t rva = 0xC87DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBNOJIGHEPK"; using Fn = Fn_FBNOJIGHEPK; };
    ::System::Void FBNOJIGHEPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHICFBFHL_FBNOJIGHEPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHICFBFHL_FBNOJIGHEPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBAHICFBFHL) == 0x38, "MBAHICFBFHL size mismatch");
static_assert(offsetof(MBAHICFBFHL, MFOEHEOIOEK) == 0x18, "MBAHICFBFHL.MFOEHEOIOEK offset mismatch");
static_assert(offsetof(MBAHICFBFHL, ODAOIMBLPEK) == 0x20, "MBAHICFBFHL.ODAOIMBLPEK offset mismatch");
static_assert(offsetof(MBAHICFBFHL, LPLOBJGMCKK) == 0x28, "MBAHICFBFHL.LPLOBJGMCKK offset mismatch");
static_assert(offsetof(MBAHICFBFHL, FBKELJMHPDB) == 0x30, "MBAHICFBFHL.FBKELJMHPDB offset mismatch");
static_assert(offsetof(MBAHICFBFHL, BFPOMNCDOMF) == 0x31, "MBAHICFBFHL.BFPOMNCDOMF offset mismatch");
static_assert(offsetof(MBAHICFBFHL, MNGGDGALFGF) == 0x32, "MBAHICFBFHL.MNGGDGALFGF offset mismatch");
static_assert(offsetof(MBAHICFBFHL, KPBDDGEOGDC) == 0x33, "MBAHICFBFHL.KPBDDGEOGDC offset mismatch");
static_assert(offsetof(MBAHICFBFHL, HNDIKCIBJGF) == 0x34, "MBAHICFBFHL.HNDIKCIBJGF offset mismatch");
UNITYSDK_DIAG_POP
