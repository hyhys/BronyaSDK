#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_BeatEffectElementVisualBa.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0xED2C6A0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_KFDMIOANNDO_OFFSET UNITYSDK_OFFSET(0xED2B320)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xED2B5D0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_CLDKCDOGOBC_OFFSET UNITYSDK_OFFSET(0xED2B370)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_JHAPPDCNFME_OFFSET UNITYSDK_OFFSET(0xED2BDE0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_OKGOFLLBCJF_OFFSET UNITYSDK_OFFSET(0xED2BE40)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_OKGOFLLBCJF_OFFSET_2 UNITYSDK_OFFSET(0xED2C140)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_LIFHDILPHDG_OFFSET UNITYSDK_OFFSET(0xED2BD60)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_FLBKOKFECMO_OFFSET UNITYSDK_OFFSET(0xED2B880)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_LHFCIHCENCO_OFFSET UNITYSDK_OFFSET(0xED2C490)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_IHMMMGLGMDP_OFFSET UNITYSDK_OFFSET(0xED2C5E0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_CBPHCAMBJAF_OFFSET UNITYSDK_OFFSET(0xED2B620)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementMatSimple_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74010u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseLoudnessValue = 0x30u;
    static constexpr ::std::size_t kField_MaterialIndex = 0x34u;
    static constexpr ::std::size_t kField_PropertyName = 0x38u;
    static constexpr ::std::size_t kField_ValueMapToColor = 0x40u;
    static constexpr ::std::size_t kField_MapToChildsColorFlow = 0x41u;
    static constexpr ::std::size_t kField_FlowRandomly = 0x42u;
    static constexpr ::std::size_t kField_PerPeriodColorNum = 0x44u;
    static constexpr ::std::size_t kField_FlowInverse = 0x48u;
    static constexpr ::std::size_t kField_Colors = 0x50u;
    static constexpr ::std::size_t kField_m_IsInit = 0x58u;
    static constexpr ::std::size_t kField_CustomPropertyID = 0x5Cu;
    static constexpr ::std::size_t kField_m_ColorIndex = 0x60u;
    static constexpr ::std::size_t kField_m_PerMusicVal = 0x64u;
    static constexpr ::std::size_t kField_m_RandomPhaseOffset = 0x68u;
    static constexpr ::std::size_t kField_m_Random = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2C6A0u;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO = 0xED2B320u;
    static constexpr int kSlot_KFDMIOANNDO = 4;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xED2B5D0u;
    static constexpr ::std::uintptr_t kRva_CLDKCDOGOBC = 0xED2B370u;
    static constexpr ::std::uintptr_t kRva_JHAPPDCNFME = 0xED2BDE0u;
    static constexpr ::std::uintptr_t kRva_OKGOFLLBCJF = 0xED2BE40u;
    static constexpr ::std::uintptr_t kRva_OKGOFLLBCJF_2 = 0xED2C140u;
    static constexpr ::std::uintptr_t kRva_LIFHDILPHDG = 0xED2BD60u;
    static constexpr ::std::uintptr_t kRva_FLBKOKFECMO = 0xED2B880u;
    static constexpr ::std::uintptr_t kRva_LHFCIHCENCO = 0xED2C490u;
    static constexpr ::std::uintptr_t kRva_IHMMMGLGMDP = 0xED2C5E0u;
    static constexpr ::std::uintptr_t kRva_CBPHCAMBJAF = 0xED2B620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_BeatEffectElementMatSimple_TypeDefinitionIndex = 74010u;
#pragma pack(push, 1)
class MusicVisualization_BeatEffectElementMatSimple : public ::RPG::Client::MusicVisualization_BeatEffectElementVisualBase {
public:
    ::System::Boolean UseLoudnessValue; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 MaterialIndex; // 0x34
    ::System::String* PropertyName; // 0x38
    ::System::Boolean ValueMapToColor; // 0x40
    ::System::Boolean MapToChildsColorFlow; // 0x41
    ::System::Boolean FlowRandomly; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::System::UInt32 PerPeriodColorNum; // 0x44
    ::System::Boolean FlowInverse; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppArray<::UnityEngine::Color>* Colors; // 0x50
    ::System::Boolean m_IsInit; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Int32 CustomPropertyID; // 0x5C
    ::System::Int32 m_ColorIndex; // 0x60
    ::System::Single m_PerMusicVal; // 0x64
    ::Il2CppList<::System::Int32>* m_RandomPhaseOffset; // 0x68
    ::UnityEngine::Random* m_Random; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFDMIOANNDO = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO { static constexpr ::std::uintptr_t rva = 0xED2B320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO; };
    ::System::Void KFDMIOANNDO(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_KFDMIOANNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_KFDMIOANNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO(::BOMMJNIPOLG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xED2B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLDKCDOGOBC = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_CLDKCDOGOBC { static constexpr ::std::uintptr_t rva = 0xED2B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLDKCDOGOBC"; using Fn = Fn_CLDKCDOGOBC; };
    ::System::Void CLDKCDOGOBC(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_CLDKCDOGOBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_CLDKCDOGOBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHAPPDCNFME = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_JHAPPDCNFME { static constexpr ::std::uintptr_t rva = 0xED2BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHAPPDCNFME"; using Fn = Fn_JHAPPDCNFME; };
    ::System::Void JHAPPDCNFME(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_JHAPPDCNFME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_JHAPPDCNFME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKGOFLLBCJF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OKGOFLLBCJF { static constexpr ::std::uintptr_t rva = 0xED2BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKGOFLLBCJF"; using Fn = Fn_OKGOFLLBCJF; };
    ::System::Void OKGOFLLBCJF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_OKGOFLLBCJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_OKGOFLLBCJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKGOFLLBCJF_2 = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_OKGOFLLBCJF_2 { static constexpr ::std::uintptr_t rva = 0xED2C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKGOFLLBCJF"; using Fn = Fn_OKGOFLLBCJF_2; };
    ::System::Void OKGOFLLBCJF_2(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_OKGOFLLBCJF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_OKGOFLLBCJF_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIFHDILPHDG = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_LIFHDILPHDG { static constexpr ::std::uintptr_t rva = 0xED2BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIFHDILPHDG"; using Fn = Fn_LIFHDILPHDG; };
    ::System::Void LIFHDILPHDG(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_LIFHDILPHDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_LIFHDILPHDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLBKOKFECMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLBKOKFECMO { static constexpr ::std::uintptr_t rva = 0xED2B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLBKOKFECMO"; using Fn = Fn_FLBKOKFECMO; };
    ::System::Void FLBKOKFECMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_FLBKOKFECMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_FLBKOKFECMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHFCIHCENCO = ::Il2CppList<::System::Int32>* (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_LHFCIHCENCO { static constexpr ::std::uintptr_t rva = 0xED2C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHFCIHCENCO"; using Fn = Fn_LHFCIHCENCO; };
    ::Il2CppList<::System::Int32>* LHFCIHCENCO(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_LHFCIHCENCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_LHFCIHCENCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHMMMGLGMDP = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>**, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IHMMMGLGMDP { static constexpr ::std::uintptr_t rva = 0xED2C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHMMMGLGMDP"; using Fn = Fn_IHMMMGLGMDP; };
    ::System::Void IHMMMGLGMDP(::Il2CppList<::System::Int32>** a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_IHMMMGLGMDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>**, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_IHMMMGLGMDP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CBPHCAMBJAF = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_CBPHCAMBJAF { static constexpr ::std::uintptr_t rva = 0xED2B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBPHCAMBJAF"; using Fn = Fn_CBPHCAMBJAF; };
    ::System::Void CBPHCAMBJAF(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_CBPHCAMBJAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATSIMPLE_CBPHCAMBJAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_BeatEffectElementMatSimple) == 0x78, "MusicVisualization_BeatEffectElementMatSimple size mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, UseLoudnessValue) == 0x30, "MusicVisualization_BeatEffectElementMatSimple.UseLoudnessValue offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, MaterialIndex) == 0x34, "MusicVisualization_BeatEffectElementMatSimple.MaterialIndex offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, PropertyName) == 0x38, "MusicVisualization_BeatEffectElementMatSimple.PropertyName offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, ValueMapToColor) == 0x40, "MusicVisualization_BeatEffectElementMatSimple.ValueMapToColor offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, MapToChildsColorFlow) == 0x41, "MusicVisualization_BeatEffectElementMatSimple.MapToChildsColorFlow offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, FlowRandomly) == 0x42, "MusicVisualization_BeatEffectElementMatSimple.FlowRandomly offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, PerPeriodColorNum) == 0x44, "MusicVisualization_BeatEffectElementMatSimple.PerPeriodColorNum offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, FlowInverse) == 0x48, "MusicVisualization_BeatEffectElementMatSimple.FlowInverse offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, Colors) == 0x50, "MusicVisualization_BeatEffectElementMatSimple.Colors offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, m_IsInit) == 0x58, "MusicVisualization_BeatEffectElementMatSimple.m_IsInit offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, CustomPropertyID) == 0x5C, "MusicVisualization_BeatEffectElementMatSimple.CustomPropertyID offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, m_ColorIndex) == 0x60, "MusicVisualization_BeatEffectElementMatSimple.m_ColorIndex offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, m_PerMusicVal) == 0x64, "MusicVisualization_BeatEffectElementMatSimple.m_PerMusicVal offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, m_RandomPhaseOffset) == 0x68, "MusicVisualization_BeatEffectElementMatSimple.m_RandomPhaseOffset offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatSimple, m_Random) == 0x70, "MusicVisualization_BeatEffectElementMatSimple.m_Random offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
