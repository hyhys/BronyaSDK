#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_BeatEffectElementVisualBa.h"

#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_CTOR_OFFSET UNITYSDK_OFFSET(0xED29510)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_KFDMIOANNDO_OFFSET UNITYSDK_OFFSET(0xED290B0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_HGPDJBBICOA_OFFSET UNITYSDK_OFFSET(0xED293A0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_JPPILOBIOJO_OFFSET UNITYSDK_OFFSET(0xED29400)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_LKHPLBHJEPH_OFFSET UNITYSDK_OFFSET(0xED29100)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementAnimSpeed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74004u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimStateParams = 0x30u;
    static constexpr ::std::size_t kField_m_ClipName = 0x38u;
    static constexpr ::std::size_t kField_m_ClipInfos = 0x40u;
    static constexpr ::std::size_t kField_m_AnimationDuration = 0x48u;
    static constexpr ::std::size_t kField_m_Animator = 0x50u;
    static constexpr ::std::size_t kField_m_RandomIndex = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED29510u;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO = 0xED290B0u;
    static constexpr int kSlot_KFDMIOANNDO = 4;
    static constexpr ::std::uintptr_t kRva_HGPDJBBICOA = 0xED293A0u;
    static constexpr int kSlot_HGPDJBBICOA = 10;
    static constexpr ::std::uintptr_t kRva_JPPILOBIOJO = 0xED29400u;
    static constexpr ::std::uintptr_t kRva_LKHPLBHJEPH = 0xED29100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_BeatEffectElementAnimSpeed_TypeDefinitionIndex = 74004u;
#pragma pack(push, 1)
class MusicVisualization_BeatEffectElementAnimSpeed : public ::RPG::Client::MusicVisualization_BeatEffectElementVisualBase {
public:
    using AnimStateParam = ::RPG::Client::MusicVisualization_BeatEffectElementAnimSpeed__AnimStateParam;
    ::Il2CppArray<::RPG::Client::MusicVisualization_BeatEffectElementAnimSpeed__AnimStateParam*>* AnimStateParams; // 0x30
    ::System::String* m_ClipName; // 0x38
    ::Il2CppArray<::UnityEngine::AnimatorClipInfo>* m_ClipInfos; // 0x40
    ::System::Single m_AnimationDuration; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Animator* m_Animator; // 0x50
    ::System::Int32 m_RandomIndex; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED29510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFDMIOANNDO = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO { static constexpr ::std::uintptr_t rva = 0xED290B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO; };
    ::System::Void KFDMIOANNDO(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_KFDMIOANNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_KFDMIOANNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO(::BOMMJNIPOLG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HGPDJBBICOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGPDJBBICOA { static constexpr ::std::uintptr_t rva = 0xED293A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HGPDJBBICOA"; using Fn = Fn_HGPDJBBICOA; };
    ::System::Void HGPDJBBICOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_HGPDJBBICOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_HGPDJBBICOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HGPDJBBICOA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JPPILOBIOJO = ::System::Int32 (*)(::Il2CppArray<::RPG::Client::MusicVisualization_BeatEffectElementAnimSpeed__AnimStateParam*>*, const ::MethodInfo*);
    struct Hook_JPPILOBIOJO { static constexpr ::std::uintptr_t rva = 0xED29400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPPILOBIOJO"; using Fn = Fn_JPPILOBIOJO; };
    static ::System::Int32 JPPILOBIOJO(::Il2CppArray<::RPG::Client::MusicVisualization_BeatEffectElementAnimSpeed__AnimStateParam*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_JPPILOBIOJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::RPG::Client::MusicVisualization_BeatEffectElementAnimSpeed__AnimStateParam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_JPPILOBIOJO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LKHPLBHJEPH = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_LKHPLBHJEPH { static constexpr ::std::uintptr_t rva = 0xED29100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHPLBHJEPH"; using Fn = Fn_LKHPLBHJEPH; };
    ::System::Void LKHPLBHJEPH(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_LKHPLBHJEPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTANIMSPEED_LKHPLBHJEPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_BeatEffectElementAnimSpeed) == 0x60, "MusicVisualization_BeatEffectElementAnimSpeed size mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementAnimSpeed, AnimStateParams) == 0x30, "MusicVisualization_BeatEffectElementAnimSpeed.AnimStateParams offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementAnimSpeed, m_ClipName) == 0x38, "MusicVisualization_BeatEffectElementAnimSpeed.m_ClipName offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementAnimSpeed, m_ClipInfos) == 0x40, "MusicVisualization_BeatEffectElementAnimSpeed.m_ClipInfos offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementAnimSpeed, m_AnimationDuration) == 0x48, "MusicVisualization_BeatEffectElementAnimSpeed.m_AnimationDuration offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementAnimSpeed, m_Animator) == 0x50, "MusicVisualization_BeatEffectElementAnimSpeed.m_Animator offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementAnimSpeed, m_RandomIndex) == 0x58, "MusicVisualization_BeatEffectElementAnimSpeed.m_RandomIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
