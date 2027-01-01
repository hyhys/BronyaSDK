#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_BeatEffectElementVisualBa.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_CTOR_OFFSET UNITYSDK_OFFSET(0xED2CEA0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_KFDMIOANNDO_OFFSET UNITYSDK_OFFSET(0xED2CB20)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_OMANCEAKIHD_OFFSET UNITYSDK_OFFSET(0xED2CB70)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_DPPBAHPBDAE_OFFSET UNITYSDK_OFFSET(0xED2CC60)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementTransGeneral_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74015u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsAffectTransLocalPos = 0x30u;
    static constexpr ::std::size_t kField_AxisScale = 0x34u;
    static constexpr ::std::size_t kField_IsAffectTransLocalRotate = 0x40u;
    static constexpr ::std::size_t kField_EularAngleScale = 0x44u;
    static constexpr ::std::size_t kField_IsAffectTransLocalScale = 0x50u;
    static constexpr ::std::size_t kField_ScaleScale = 0x54u;
    static constexpr ::std::size_t kField_IncludeChild = 0x60u;
    static constexpr ::std::size_t kField_SetGOActive = 0x61u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2CEA0u;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO = 0xED2CB20u;
    static constexpr int kSlot_KFDMIOANNDO = 4;
    static constexpr ::std::uintptr_t kRva_OMANCEAKIHD = 0xED2CB70u;
    static constexpr ::std::uintptr_t kRva_DPPBAHPBDAE = 0xED2CC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_BeatEffectElementTransGeneral_TypeDefinitionIndex = 74015u;
#pragma pack(push, 1)
class MusicVisualization_BeatEffectElementTransGeneral : public ::RPG::Client::MusicVisualization_BeatEffectElementVisualBase {
public:
    ::System::Boolean IsAffectTransLocalPos; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector3 AxisScale; // 0x34
    ::System::Boolean IsAffectTransLocalRotate; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Vector3 EularAngleScale; // 0x44
    ::System::Boolean IsAffectTransLocalScale; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector3 ScaleScale; // 0x54
    ::System::Boolean IncludeChild; // 0x60
    ::System::Boolean SetGOActive; // 0x61
    ::std::uint8_t _tail_pad_0x62[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFDMIOANNDO = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO { static constexpr ::std::uintptr_t rva = 0xED2CB20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO; };
    ::System::Void KFDMIOANNDO(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_KFDMIOANNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_KFDMIOANNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO(::BOMMJNIPOLG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OMANCEAKIHD = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_OMANCEAKIHD { static constexpr ::std::uintptr_t rva = 0xED2CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMANCEAKIHD"; using Fn = Fn_OMANCEAKIHD; };
    ::System::Void OMANCEAKIHD(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_OMANCEAKIHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_OMANCEAKIHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPPBAHPBDAE = ::System::Void (*)(void*, ::BOMMJNIPOLG*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DPPBAHPBDAE { static constexpr ::std::uintptr_t rva = 0xED2CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPPBAHPBDAE"; using Fn = Fn_DPPBAHPBDAE; };
    ::System::Void DPPBAHPBDAE(::BOMMJNIPOLG* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_DPPBAHPBDAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTTRANSGENERAL_DPPBAHPBDAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_BeatEffectElementTransGeneral) == 0x68, "MusicVisualization_BeatEffectElementTransGeneral size mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementTransGeneral, IsAffectTransLocalPos) == 0x30, "MusicVisualization_BeatEffectElementTransGeneral.IsAffectTransLocalPos offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementTransGeneral, AxisScale) == 0x34, "MusicVisualization_BeatEffectElementTransGeneral.AxisScale offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementTransGeneral, IsAffectTransLocalRotate) == 0x40, "MusicVisualization_BeatEffectElementTransGeneral.IsAffectTransLocalRotate offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementTransGeneral, EularAngleScale) == 0x44, "MusicVisualization_BeatEffectElementTransGeneral.EularAngleScale offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementTransGeneral, IsAffectTransLocalScale) == 0x50, "MusicVisualization_BeatEffectElementTransGeneral.IsAffectTransLocalScale offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementTransGeneral, ScaleScale) == 0x54, "MusicVisualization_BeatEffectElementTransGeneral.ScaleScale offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementTransGeneral, IncludeChild) == 0x60, "MusicVisualization_BeatEffectElementTransGeneral.IncludeChild offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementTransGeneral, SetGOActive) == 0x61, "MusicVisualization_BeatEffectElementTransGeneral.SetGOActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
