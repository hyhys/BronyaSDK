#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define GGGNJBLJDFC_CTOR_OFFSET UNITYSDK_OFFSET(0x17490430)
#define GGGNJBLJDFC_GET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0x17490060)
#define GGGNJBLJDFC_SET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0x17490070)
#define GGGNJBLJDFC_GET_ISLOOP_OFFSET UNITYSDK_OFFSET(0x17490080)
#define GGGNJBLJDFC_SET_ISLOOP_OFFSET UNITYSDK_OFFSET(0x17490090)
#define GGGNJBLJDFC_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x174900A0)
#define GGGNJBLJDFC_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x174902B0)
#define GGGNJBLJDFC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17490350)
#define GGGNJBLJDFC_JJJOBHLJPAK_OFFSET UNITYSDK_OFFSET(0x17490140)

namespace offsets {
struct GGGNJBLJDFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50766u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GLHFPIGMBLN = 0x18u;
    static constexpr ::std::size_t kField_m_IsLoop_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17490430u;
    static constexpr ::std::uintptr_t kRva_get_EventName = 0x17490060u;
    static constexpr ::std::uintptr_t kRva_set_EventName = 0x17490070u;
    static constexpr ::std::uintptr_t kRva_get_IsLoop = 0x17490080u;
    static constexpr ::std::uintptr_t kRva_set_IsLoop = 0x17490090u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0x174900A0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0x174902B0u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x17490350u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_JJJOBHLJPAK = 0x17490140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGGNJBLJDFC_TypeDefinitionIndex = 50766u;
#pragma pack(push, 1)
class GGGNJBLJDFC : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* m_EventName_k_u_BackingField; // 0x10
    ::System::Double GLHFPIGMBLN; // 0x18
    ::System::Boolean m_IsLoop_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17490430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGNJBLJDFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGNJBLJDFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventName { static constexpr ::std::uintptr_t rva = 0x17490060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventName"; using Fn = Fn_get_EventName; };
    ::System::String* get_EventName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGNJBLJDFC_GET_EVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGNJBLJDFC_GET_EVENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EventName { static constexpr ::std::uintptr_t rva = 0x17490070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventName"; using Fn = Fn_set_EventName; };
    ::System::Void set_EventName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGNJBLJDFC_SET_EVENTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGNJBLJDFC_SET_EVENTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLoop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoop { static constexpr ::std::uintptr_t rva = 0x17490080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoop"; using Fn = Fn_get_IsLoop; };
    ::System::Boolean get_IsLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGNJBLJDFC_GET_ISLOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGNJBLJDFC_GET_ISLOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLoop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLoop { static constexpr ::std::uintptr_t rva = 0x17490090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLoop"; using Fn = Fn_set_IsLoop; };
    ::System::Void set_IsLoop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGNJBLJDFC_SET_ISLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGNJBLJDFC_SET_ISLOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0x174900A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGNJBLJDFC_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGNJBLJDFC_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0x174902B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGNJBLJDFC_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGNJBLJDFC_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x17490350u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGNJBLJDFC_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGNJBLJDFC_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_JJJOBHLJPAK = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_JJJOBHLJPAK { static constexpr ::std::uintptr_t rva = 0x17490140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJOBHLJPAK"; using Fn = Fn_JJJOBHLJPAK; };
    ::System::Void JJJOBHLJPAK(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGNJBLJDFC_JJJOBHLJPAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGNJBLJDFC_JJJOBHLJPAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGGNJBLJDFC) == 0x28, "GGGNJBLJDFC size mismatch");
static_assert(offsetof(GGGNJBLJDFC, m_EventName_k_u_BackingField) == 0x10, "GGGNJBLJDFC.m_EventName_k_u_BackingField offset mismatch");
static_assert(offsetof(GGGNJBLJDFC, GLHFPIGMBLN) == 0x18, "GGGNJBLJDFC.GLHFPIGMBLN offset mismatch");
static_assert(offsetof(GGGNJBLJDFC, m_IsLoop_k_u_BackingField) == 0x20, "GGGNJBLJDFC.m_IsLoop_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
