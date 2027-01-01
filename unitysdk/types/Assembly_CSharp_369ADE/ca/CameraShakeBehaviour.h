#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD712E0)
#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFD70B60)
#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_SET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFD70B70)
#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_GET_DESTROYONCLIPEND_OFFSET UNITYSDK_OFFSET(0xFD70B80)
#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_SET_DESTROYONCLIPEND_OFFSET UNITYSDK_OFFSET(0xFD70B90)
#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD70BA0)
#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFD70FE0)
#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_CMNLALFGNMH_OFFSET UNITYSDK_OFFSET(0xFD70D80)
#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_APFDAPNDLCK_OFFSET UNITYSDK_OFFSET(0xFD71080)
#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_DJJGODGNJNO_OFFSET UNITYSDK_OFFSET(0xFD70D00)
#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_LMGHHNFCLOK_OFFSET UNITYSDK_OFFSET(0xFD70F80)
#define RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_CFEFEIFPMLF_OFFSET UNITYSDK_OFFSET(0xFD71140)

namespace RPGTools::Timeline {
namespace offsets {
struct CameraShakeBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49688u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShakeConfigV2 = 0x10u;
    static constexpr ::std::size_t kField_m_UniqueName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DestroyOnClipEnd_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_ShakeSource = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD712E0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0xFD70B60u;
    static constexpr ::std::uintptr_t kRva_set_UniqueName = 0xFD70B70u;
    static constexpr ::std::uintptr_t kRva_get_DestroyOnClipEnd = 0xFD70B80u;
    static constexpr ::std::uintptr_t kRva_set_DestroyOnClipEnd = 0xFD70B90u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD70BA0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFD70FE0u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_CMNLALFGNMH = 0xFD70D80u;
    static constexpr ::std::uintptr_t kRva_APFDAPNDLCK = 0xFD71080u;
    static constexpr ::std::uintptr_t kRva_DJJGODGNJNO = 0xFD70D00u;
    static constexpr ::std::uintptr_t kRva_LMGHHNFCLOK = 0xFD70F80u;
    static constexpr ::std::uintptr_t kRva_CFEFEIFPMLF = 0xFD71140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraShakeBehaviour_TypeDefinitionIndex = 49688u;
#pragma pack(push, 1)
class CameraShakeBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPG::GameCore::VCameraShakeV2* ShakeConfigV2; // 0x10
    ::System::String* m_UniqueName_k_u_BackingField; // 0x18
    ::System::Boolean m_DestroyOnClipEnd_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::KJCHLFOFENJ* ShakeSource; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD712E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0xFD70B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UniqueName { static constexpr ::std::uintptr_t rva = 0xFD70B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueName"; using Fn = Fn_set_UniqueName; };
    ::System::Void set_UniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_SET_UNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_SET_UNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DestroyOnClipEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DestroyOnClipEnd { static constexpr ::std::uintptr_t rva = 0xFD70B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DestroyOnClipEnd"; using Fn = Fn_get_DestroyOnClipEnd; };
    ::System::Boolean get_DestroyOnClipEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_GET_DESTROYONCLIPEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_GET_DESTROYONCLIPEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DestroyOnClipEnd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DestroyOnClipEnd { static constexpr ::std::uintptr_t rva = 0xFD70B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DestroyOnClipEnd"; using Fn = Fn_set_DestroyOnClipEnd; };
    ::System::Void set_DestroyOnClipEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_SET_DESTROYONCLIPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_SET_DESTROYONCLIPEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD70BA0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFD70FE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_CMNLALFGNMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMNLALFGNMH { static constexpr ::std::uintptr_t rva = 0xFD70D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMNLALFGNMH"; using Fn = Fn_CMNLALFGNMH; };
    ::System::Void CMNLALFGNMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_CMNLALFGNMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_CMNLALFGNMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APFDAPNDLCK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_APFDAPNDLCK { static constexpr ::std::uintptr_t rva = 0xFD71080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APFDAPNDLCK"; using Fn = Fn_APFDAPNDLCK; };
    ::System::Boolean APFDAPNDLCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_APFDAPNDLCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_APFDAPNDLCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJJGODGNJNO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DJJGODGNJNO { static constexpr ::std::uintptr_t rva = 0xFD70D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJGODGNJNO"; using Fn = Fn_DJJGODGNJNO; };
    ::System::Boolean DJJGODGNJNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_DJJGODGNJNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_DJJGODGNJNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMGHHNFCLOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMGHHNFCLOK { static constexpr ::std::uintptr_t rva = 0xFD70F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMGHHNFCLOK"; using Fn = Fn_LMGHHNFCLOK; };
    ::System::Void LMGHHNFCLOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_LMGHHNFCLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_LMGHHNFCLOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFEFEIFPMLF = ::PHBPBBJDFIH* (*)(void*, const ::MethodInfo*);
    struct Hook_CFEFEIFPMLF { static constexpr ::std::uintptr_t rva = 0xFD71140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEFEIFPMLF"; using Fn = Fn_CFEFEIFPMLF; };
    ::PHBPBBJDFIH* CFEFEIFPMLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_CFEFEIFPMLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHBPBBJDFIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKEBEHAVIOUR_CFEFEIFPMLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraShakeBehaviour) == 0x30, "CameraShakeBehaviour size mismatch");
static_assert(offsetof(CameraShakeBehaviour, ShakeConfigV2) == 0x10, "CameraShakeBehaviour.ShakeConfigV2 offset mismatch");
static_assert(offsetof(CameraShakeBehaviour, m_UniqueName_k_u_BackingField) == 0x18, "CameraShakeBehaviour.m_UniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraShakeBehaviour, m_DestroyOnClipEnd_k_u_BackingField) == 0x20, "CameraShakeBehaviour.m_DestroyOnClipEnd_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraShakeBehaviour, ShakeSource) == 0x28, "CameraShakeBehaviour.ShakeSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
