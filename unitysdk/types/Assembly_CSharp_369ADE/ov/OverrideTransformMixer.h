#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ov/OverrideTransform__ControlType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC4DD0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_LLBOIGPIIIJ_OFFSET UNITYSDK_OFFSET(0xFDC38C0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_LLBOIGPIIIJ_OFFSET_2 UNITYSDK_OFFSET(0xFDC4410)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_LBKIGGMFDCM_OFFSET UNITYSDK_OFFSET(0xFDC4340)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_MADKFHCKNJI_OFFSET UNITYSDK_OFFSET(0xFDC4480)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFDC45D0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFDC4630)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDC46A0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_FIPPPOFIDHG_OFFSET UNITYSDK_OFFSET(0xFDC4970)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_MPKEAJNHNCL_OFFSET UNITYSDK_OFFSET(0xFDC49C0)

namespace RPGTools::Timeline {
namespace offsets {
struct OverrideTransformMixer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49876u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ClipStartArray = 0x10u;
    static constexpr ::std::size_t kField_m_ClipEndArray = 0x18u;
    static constexpr ::std::size_t kField_m_ControlType = 0x20u;
    static constexpr ::std::size_t kField_m_OverrideTransformEntities = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC4DD0u;
    static constexpr ::std::uintptr_t kRva_LLBOIGPIIIJ = 0xFDC38C0u;
    static constexpr ::std::uintptr_t kRva_LLBOIGPIIIJ_2 = 0xFDC4410u;
    static constexpr ::std::uintptr_t kRva_LBKIGGMFDCM = 0xFDC4340u;
    static constexpr ::std::uintptr_t kRva_MADKFHCKNJI = 0xFDC4480u;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFDC45D0u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xFDC4630u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDC46A0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_FIPPPOFIDHG = 0xFDC4970u;
    static constexpr ::std::uintptr_t kRva_MPKEAJNHNCL = 0xFDC49C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideTransformMixer_TypeDefinitionIndex = 49876u;
#pragma pack(push, 1)
class OverrideTransformMixer : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using EKIBOPLECIJ = ::RPGTools::Timeline::OverrideTransformMixer__EKIBOPLECIJ;
    ::Il2CppArray<::System::Double>* m_ClipStartArray; // 0x10
    ::Il2CppArray<::System::Double>* m_ClipEndArray; // 0x18
    ::RPGTools::Timeline::OverrideTransform__ControlType m_ControlType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::RPGTools::Timeline::OverrideTransformMixer__EKIBOPLECIJ*>* m_OverrideTransformEntities; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLBOIGPIIIJ = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::RPGTools::Timeline::OverrideTransform__ControlType, const ::MethodInfo*);
    struct Hook_LLBOIGPIIIJ { static constexpr ::std::uintptr_t rva = 0xFDC38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBOIGPIIIJ"; using Fn = Fn_LLBOIGPIIIJ; };
    ::System::Void LLBOIGPIIIJ(::UnityEngine::Timeline::TrackAsset* a1, ::UnityEngine::GameObject* a2, ::RPGTools::Timeline::OverrideTransform__ControlType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_LLBOIGPIIIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::RPGTools::Timeline::OverrideTransform__ControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_LLBOIGPIIIJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LLBOIGPIIIJ_2 = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, ::Il2CppDictionary<::System::String*, ::RPGTools::Timeline::OverrideTransform__ControlType>*, const ::MethodInfo*);
    struct Hook_LLBOIGPIIIJ_2 { static constexpr ::std::uintptr_t rva = 0xFDC4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBOIGPIIIJ"; using Fn = Fn_LLBOIGPIIIJ_2; };
    ::System::Void LLBOIGPIIIJ_2(::UnityEngine::Timeline::TrackAsset* a1, ::Il2CppDictionary<::System::String*, ::RPGTools::Timeline::OverrideTransform__ControlType>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_LLBOIGPIIIJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, ::Il2CppDictionary<::System::String*, ::RPGTools::Timeline::OverrideTransform__ControlType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_LLBOIGPIIIJ_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBKIGGMFDCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBKIGGMFDCM { static constexpr ::std::uintptr_t rva = 0xFDC4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBKIGGMFDCM"; using Fn = Fn_LBKIGGMFDCM; };
    ::System::Void LBKIGGMFDCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_LBKIGGMFDCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_LBKIGGMFDCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MADKFHCKNJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MADKFHCKNJI { static constexpr ::std::uintptr_t rva = 0xFDC4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MADKFHCKNJI"; using Fn = Fn_MADKFHCKNJI; };
    ::System::Void MADKFHCKNJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_MADKFHCKNJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_MADKFHCKNJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFDC45D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xFDC4630u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDC46A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_FIPPPOFIDHG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FIPPPOFIDHG { static constexpr ::std::uintptr_t rva = 0xFDC4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPPPOFIDHG"; using Fn = Fn_FIPPPOFIDHG; };
    ::System::Boolean FIPPPOFIDHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_FIPPPOFIDHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_FIPPPOFIDHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPKEAJNHNCL = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook_MPKEAJNHNCL { static constexpr ::std::uintptr_t rva = 0xFDC49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPKEAJNHNCL"; using Fn = Fn_MPKEAJNHNCL; };
    ::System::Void MPKEAJNHNCL(::UnityEngine::Playables::Playable a1, ::System::Double a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_MPKEAJNHNCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_MPKEAJNHNCL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideTransformMixer) == 0x30, "OverrideTransformMixer size mismatch");
static_assert(offsetof(OverrideTransformMixer, m_ClipStartArray) == 0x10, "OverrideTransformMixer.m_ClipStartArray offset mismatch");
static_assert(offsetof(OverrideTransformMixer, m_ClipEndArray) == 0x18, "OverrideTransformMixer.m_ClipEndArray offset mismatch");
static_assert(offsetof(OverrideTransformMixer, m_ControlType) == 0x20, "OverrideTransformMixer.m_ControlType offset mismatch");
static_assert(offsetof(OverrideTransformMixer, m_OverrideTransformEntities) == 0x28, "OverrideTransformMixer.m_OverrideTransformEntities offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
