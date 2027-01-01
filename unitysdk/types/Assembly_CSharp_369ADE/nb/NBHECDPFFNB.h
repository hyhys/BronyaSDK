#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define NBHECDPFFNB_CTOR_OFFSET UNITYSDK_OFFSET(0xCB2C4E0)
#define NBHECDPFFNB_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xCB2B4A0)
#define NBHECDPFFNB_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xCB2B4B0)
#define NBHECDPFFNB_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xCB2B4C0)
#define NBHECDPFFNB_BOMLADMCGJJ_OFFSET UNITYSDK_OFFSET(0xCB2B550)
#define NBHECDPFFNB_KDDCOKGGMKM_OFFSET UNITYSDK_OFFSET(0xCB2B9C0)
#define NBHECDPFFNB_EEILNEJGDBI_OFFSET UNITYSDK_OFFSET(0xCB2BB70)
#define NBHECDPFFNB_EPLAMACOAKJ_OFFSET UNITYSDK_OFFSET(0xCB2C0C0)
#define NBHECDPFFNB_NFNLEMNHJBL_OFFSET UNITYSDK_OFFSET(0xCB2BA70)
#define NBHECDPFFNB_MNHBGJMJLPM_OFFSET UNITYSDK_OFFSET(0xCB2BE30)
#define NBHECDPFFNB_FOILLOKMKPG_OFFSET UNITYSDK_OFFSET(0xCB2C270)
#define NBHECDPFFNB_GFLBOIGGEHH_OFFSET UNITYSDK_OFFSET(0xCB2B800)
#define NBHECDPFFNB_BNDNPGJAHCI_OFFSET UNITYSDK_OFFSET(0xCB2BF20)

namespace offsets {
struct NBHECDPFFNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50696u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB2C4E0u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xCB2B4A0u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xCB2B4B0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xCB2B4C0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_BOMLADMCGJJ = 0xCB2B550u;
    static constexpr ::std::uintptr_t kRva_KDDCOKGGMKM = 0xCB2B9C0u;
    static constexpr ::std::uintptr_t kRva_EEILNEJGDBI = 0xCB2BB70u;
    static constexpr ::std::uintptr_t kRva_EPLAMACOAKJ = 0xCB2C0C0u;
    static constexpr ::std::uintptr_t kRva_NFNLEMNHJBL = 0xCB2BA70u;
    static constexpr ::std::uintptr_t kRva_MNHBGJMJLPM = 0xCB2BE30u;
    static constexpr ::std::uintptr_t kRva_FOILLOKMKPG = 0xCB2C270u;
    static constexpr ::std::uintptr_t kRva_GFLBOIGGEHH = 0xCB2B800u;
    static constexpr ::std::uintptr_t kRva_BNDNPGJAHCI = 0xCB2BF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBHECDPFFNB_TypeDefinitionIndex = 50696u;
#pragma pack(push, 1)
class NBHECDPFFNB : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::Discussion::CameraCompositionClip* m_Clip_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB2C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::Discussion::CameraCompositionClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xCB2B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::Discussion::CameraCompositionClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Discussion::CameraCompositionClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::Discussion::CameraCompositionClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xCB2B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::Discussion::CameraCompositionClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::Discussion::CameraCompositionClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xCB2B4C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_BOMLADMCGJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOMLADMCGJJ { static constexpr ::std::uintptr_t rva = 0xCB2B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOMLADMCGJJ"; using Fn = Fn_BOMLADMCGJJ; };
    ::System::Void BOMLADMCGJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_BOMLADMCGJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_BOMLADMCGJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDDCOKGGMKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDDCOKGGMKM { static constexpr ::std::uintptr_t rva = 0xCB2B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDDCOKGGMKM"; using Fn = Fn_KDDCOKGGMKM; };
    ::System::Void KDDCOKGGMKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_KDDCOKGGMKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_KDDCOKGGMKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEILNEJGDBI = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EEILNEJGDBI { static constexpr ::std::uintptr_t rva = 0xCB2BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEILNEJGDBI"; using Fn = Fn_EEILNEJGDBI; };
    ::System::Void EEILNEJGDBI(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_EEILNEJGDBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_EEILNEJGDBI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPLAMACOAKJ = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_EPLAMACOAKJ { static constexpr ::std::uintptr_t rva = 0xCB2C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPLAMACOAKJ"; using Fn = Fn_EPLAMACOAKJ; };
    ::System::Void EPLAMACOAKJ(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_EPLAMACOAKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_EPLAMACOAKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFNLEMNHJBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFNLEMNHJBL { static constexpr ::std::uintptr_t rva = 0xCB2BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFNLEMNHJBL"; using Fn = Fn_NFNLEMNHJBL; };
    ::System::Void NFNLEMNHJBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_NFNLEMNHJBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_NFNLEMNHJBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNHBGJMJLPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNHBGJMJLPM { static constexpr ::std::uintptr_t rva = 0xCB2BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNHBGJMJLPM"; using Fn = Fn_MNHBGJMJLPM; };
    ::System::Void MNHBGJMJLPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_MNHBGJMJLPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_MNHBGJMJLPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOILLOKMKPG = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_FOILLOKMKPG { static constexpr ::std::uintptr_t rva = 0xCB2C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOILLOKMKPG"; using Fn = Fn_FOILLOKMKPG; };
    ::System::Void FOILLOKMKPG(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_FOILLOKMKPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_FOILLOKMKPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLBOIGGEHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFLBOIGGEHH { static constexpr ::std::uintptr_t rva = 0xCB2B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLBOIGGEHH"; using Fn = Fn_GFLBOIGGEHH; };
    ::System::Void GFLBOIGGEHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_GFLBOIGGEHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_GFLBOIGGEHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNDNPGJAHCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNDNPGJAHCI { static constexpr ::std::uintptr_t rva = 0xCB2BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNDNPGJAHCI"; using Fn = Fn_BNDNPGJAHCI; };
    ::System::Void BNDNPGJAHCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHECDPFFNB_BNDNPGJAHCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHECDPFFNB_BNDNPGJAHCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBHECDPFFNB) == 0x18, "NBHECDPFFNB size mismatch");
static_assert(offsetof(NBHECDPFFNB, m_Clip_k_u_BackingField) == 0x10, "NBHECDPFFNB.m_Clip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
