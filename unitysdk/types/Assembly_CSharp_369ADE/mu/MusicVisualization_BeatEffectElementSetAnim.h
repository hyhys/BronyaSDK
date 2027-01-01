#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_BeatEffectElementSetAnim_B62CA08C.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_BeatEffectElementVisualBa.h"

#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xED2CA80)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_BPEGPGNCAHI_OFFSET UNITYSDK_OFFSET(0xED2C800)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_LKHPLBHJEPH_OFFSET UNITYSDK_OFFSET(0xED2C850)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementSetAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74012u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimatorIntegerParamName = 0x30u;
    static constexpr ::std::size_t kField_AnimValueFromMode = 0x38u;
    static constexpr ::std::size_t kField_m_Animator = 0x40u;
    static constexpr ::std::size_t kField_m_Value = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2CA80u;
    static constexpr ::std::uintptr_t kRva_BPEGPGNCAHI = 0xED2C800u;
    static constexpr int kSlot_BPEGPGNCAHI = 8;
    static constexpr ::std::uintptr_t kRva_LKHPLBHJEPH = 0xED2C850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_BeatEffectElementSetAnim_TypeDefinitionIndex = 74012u;
#pragma pack(push, 1)
class MusicVisualization_BeatEffectElementSetAnim : public ::RPG::Client::MusicVisualization_BeatEffectElementVisualBase {
public:
    using AnimValueFrom = ::RPG::Client::MusicVisualization_BeatEffectElementSetAnim__AnimValueFrom;
    using CueEventNameLookUp = ::RPG::Client::MusicVisualization_BeatEffectElementSetAnim__CueEventNameLookUp;
    ::System::String* AnimatorIntegerParamName; // 0x30
    ::RPG::Client::MusicVisualization_BeatEffectElementSetAnim__AnimValueFrom AnimValueFromMode; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Animator* m_Animator; // 0x40
    ::System::Int32 m_Value; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPEGPGNCAHI = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_BPEGPGNCAHI { static constexpr ::std::uintptr_t rva = 0xED2C800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BPEGPGNCAHI"; using Fn = Fn_BPEGPGNCAHI; };
    ::System::Void BPEGPGNCAHI(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_BPEGPGNCAHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_BPEGPGNCAHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BPEGPGNCAHI(::BOMMJNIPOLG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LKHPLBHJEPH = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_LKHPLBHJEPH { static constexpr ::std::uintptr_t rva = 0xED2C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHPLBHJEPH"; using Fn = Fn_LKHPLBHJEPH; };
    ::System::Void LKHPLBHJEPH(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_LKHPLBHJEPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_LKHPLBHJEPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_BeatEffectElementSetAnim) == 0x50, "MusicVisualization_BeatEffectElementSetAnim size mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementSetAnim, AnimatorIntegerParamName) == 0x30, "MusicVisualization_BeatEffectElementSetAnim.AnimatorIntegerParamName offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementSetAnim, AnimValueFromMode) == 0x38, "MusicVisualization_BeatEffectElementSetAnim.AnimValueFromMode offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementSetAnim, m_Animator) == 0x40, "MusicVisualization_BeatEffectElementSetAnim.m_Animator offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementSetAnim, m_Value) == 0x48, "MusicVisualization_BeatEffectElementSetAnim.m_Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
