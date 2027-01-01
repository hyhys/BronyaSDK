#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_BeatEffectElementLightSim_22CEB6EA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_BeatEffectElementLightSim_8947C938.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_BeatEffectElementVisualBa.h"

#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0xED29F30)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_ECKJAKPNDDE_OFFSET UNITYSDK_OFFSET(0xED295F0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_KFDMIOANNDO_OFFSET UNITYSDK_OFFSET(0xED29A80)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_JKFJNBFMJFN_OFFSET UNITYSDK_OFFSET(0xED29B20)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_HMJBNNKKHPM_OFFSET UNITYSDK_OFFSET(0xED29BA0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_JLDADNJNHKF_OFFSET UNITYSDK_OFFSET(0xED29D90)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementLightSimple_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74006u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightMode = 0x30u;
    static constexpr ::std::size_t kField_ControlMode = 0x34u;
    static constexpr ::std::size_t kField_IncludeChilds = 0x38u;
    static constexpr ::std::size_t kField_Colors = 0x40u;
    static constexpr ::std::size_t kField__volumetricLightBeams = 0x48u;
    static constexpr ::std::size_t kField_m_ColorIndex = 0x50u;
    static constexpr ::std::size_t kField_m_PerMusicVal = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED29F30u;
    static constexpr ::std::uintptr_t kRva_ECKJAKPNDDE = 0xED295F0u;
    static constexpr int kSlot_ECKJAKPNDDE = 9;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO = 0xED29A80u;
    static constexpr int kSlot_KFDMIOANNDO = 4;
    static constexpr ::std::uintptr_t kRva_JKFJNBFMJFN = 0xED29B20u;
    static constexpr ::std::uintptr_t kRva_HMJBNNKKHPM = 0xED29BA0u;
    static constexpr ::std::uintptr_t kRva_JLDADNJNHKF = 0xED29D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_BeatEffectElementLightSimple_TypeDefinitionIndex = 74006u;
#pragma pack(push, 1)
class MusicVisualization_BeatEffectElementLightSimple : public ::RPG::Client::MusicVisualization_BeatEffectElementVisualBase {
public:
    using LightType = ::RPG::Client::MusicVisualization_BeatEffectElementLightSimple__LightType;
    using ControlType = ::RPG::Client::MusicVisualization_BeatEffectElementLightSimple__ControlType;
    ::RPG::Client::MusicVisualization_BeatEffectElementLightSimple__LightType LightMode; // 0x30
    ::RPG::Client::MusicVisualization_BeatEffectElementLightSimple__ControlType ControlMode; // 0x34
    ::System::Boolean IncludeChilds; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppArray<::UnityEngine::Color>* Colors; // 0x40
    ::Il2CppList<::VLB::VolumetricLightBeam*>* _volumetricLightBeams; // 0x48
    ::System::Int32 m_ColorIndex; // 0x50
    ::System::Single m_PerMusicVal; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED29F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECKJAKPNDDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECKJAKPNDDE { static constexpr ::std::uintptr_t rva = 0xED295F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ECKJAKPNDDE"; using Fn = Fn_ECKJAKPNDDE; };
    ::System::Void ECKJAKPNDDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_ECKJAKPNDDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_ECKJAKPNDDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECKJAKPNDDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KFDMIOANNDO = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO { static constexpr ::std::uintptr_t rva = 0xED29A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO; };
    ::System::Void KFDMIOANNDO(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_KFDMIOANNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_KFDMIOANNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO(::BOMMJNIPOLG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JKFJNBFMJFN = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_JKFJNBFMJFN { static constexpr ::std::uintptr_t rva = 0xED29B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKFJNBFMJFN"; using Fn = Fn_JKFJNBFMJFN; };
    ::System::Void JKFJNBFMJFN(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_JKFJNBFMJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_JKFJNBFMJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMJBNNKKHPM = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_HMJBNNKKHPM { static constexpr ::std::uintptr_t rva = 0xED29BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMJBNNKKHPM"; using Fn = Fn_HMJBNNKKHPM; };
    ::System::Void HMJBNNKKHPM(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_HMJBNNKKHPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_HMJBNNKKHPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLDADNJNHKF = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_JLDADNJNHKF { static constexpr ::std::uintptr_t rva = 0xED29D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLDADNJNHKF"; using Fn = Fn_JLDADNJNHKF; };
    ::System::Void JLDADNJNHKF(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_JLDADNJNHKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTLIGHTSIMPLE_JLDADNJNHKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_BeatEffectElementLightSimple) == 0x58, "MusicVisualization_BeatEffectElementLightSimple size mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementLightSimple, LightMode) == 0x30, "MusicVisualization_BeatEffectElementLightSimple.LightMode offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementLightSimple, ControlMode) == 0x34, "MusicVisualization_BeatEffectElementLightSimple.ControlMode offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementLightSimple, IncludeChilds) == 0x38, "MusicVisualization_BeatEffectElementLightSimple.IncludeChilds offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementLightSimple, Colors) == 0x40, "MusicVisualization_BeatEffectElementLightSimple.Colors offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementLightSimple, _volumetricLightBeams) == 0x48, "MusicVisualization_BeatEffectElementLightSimple._volumetricLightBeams offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementLightSimple, m_ColorIndex) == 0x50, "MusicVisualization_BeatEffectElementLightSimple.m_ColorIndex offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementLightSimple, m_PerMusicVal) == 0x54, "MusicVisualization_BeatEffectElementLightSimple.m_PerMusicVal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
