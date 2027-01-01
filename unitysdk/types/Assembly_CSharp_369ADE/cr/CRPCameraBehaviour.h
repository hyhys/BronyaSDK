#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD6BB50)
#define RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD6B300)
#define RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD6B310)
#define RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD6B320)
#define RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_POIGKNOEGDJ_OFFSET UNITYSDK_OFFSET(0xFD6B810)
#define RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_EHKIOIJPAAD_OFFSET UNITYSDK_OFFSET(0xFD6B8E0)
#define RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_KIALEMJNDNA_OFFSET UNITYSDK_OFFSET(0xFD6B9B0)
#define RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_KCPODLIDDCG_OFFSET UNITYSDK_OFFSET(0xFD6B6D0)
#define RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_BKMLKNEINHO_OFFSET UNITYSDK_OFFSET(0xFD6B740)

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49767u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD6BB50u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFD6B300u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFD6B310u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD6B320u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_POIGKNOEGDJ = 0xFD6B810u;
    static constexpr ::std::uintptr_t kRva_EHKIOIJPAAD = 0xFD6B8E0u;
    static constexpr ::std::uintptr_t kRva_KIALEMJNDNA = 0xFD6B9B0u;
    static constexpr ::std::uintptr_t kRva_KCPODLIDDCG = 0xFD6B6D0u;
    static constexpr ::std::uintptr_t kRva_BKMLKNEINHO = 0xFD6B740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraBehaviour_TypeDefinitionIndex = 49767u;
#pragma pack(push, 1)
class CRPCameraBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::CRPCameraClip* m_Clip_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD6BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::CRPCameraClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFD6B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::CRPCameraClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::CRPCameraClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::CRPCameraClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFD6B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::CRPCameraClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CRPCameraClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD6B320u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_POIGKNOEGDJ = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_POIGKNOEGDJ { static constexpr ::std::uintptr_t rva = 0xFD6B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIGKNOEGDJ"; using Fn = Fn_POIGKNOEGDJ; };
    ::Cinemachine::CinemachineVirtualCamera* POIGKNOEGDJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_POIGKNOEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_POIGKNOEGDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHKIOIJPAAD = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EHKIOIJPAAD { static constexpr ::std::uintptr_t rva = 0xFD6B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKIOIJPAAD"; using Fn = Fn_EHKIOIJPAAD; };
    ::UnityEngine::Transform* EHKIOIJPAAD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_EHKIOIJPAAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_EHKIOIJPAAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIALEMJNDNA = ::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KIALEMJNDNA { static constexpr ::std::uintptr_t rva = 0xFD6B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIALEMJNDNA"; using Fn = Fn_KIALEMJNDNA; };
    ::UnityEngine::Transform* KIALEMJNDNA(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_KIALEMJNDNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_KIALEMJNDNA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KCPODLIDDCG = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_KCPODLIDDCG { static constexpr ::std::uintptr_t rva = 0xFD6B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPODLIDDCG"; using Fn = Fn_KCPODLIDDCG; };
    ::UnityEngine::Transform* KCPODLIDDCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_KCPODLIDDCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_KCPODLIDDCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKMLKNEINHO = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_BKMLKNEINHO { static constexpr ::std::uintptr_t rva = 0xFD6B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKMLKNEINHO"; using Fn = Fn_BKMLKNEINHO; };
    ::UnityEngine::Transform* BKMLKNEINHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_BKMLKNEINHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABEHAVIOUR_BKMLKNEINHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraBehaviour) == 0x18, "CRPCameraBehaviour size mismatch");
static_assert(offsetof(CRPCameraBehaviour, m_Clip_k_u_BackingField) == 0x10, "CRPCameraBehaviour.m_Clip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
