#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MARBLETRANSFORMANIMATIONHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0xCAA8D20)
#define MARBLETRANSFORMANIMATIONHANDLE_START_OFFSET UNITYSDK_OFFSET(0xCAA5350)
#define MARBLETRANSFORMANIMATIONHANDLE_INIT_OFFSET UNITYSDK_OFFSET(0xCAA53A0)
#define MARBLETRANSFORMANIMATIONHANDLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xCAA5640)
#define MARBLETRANSFORMANIMATIONHANDLE_JLMBFLKJOCD_OFFSET UNITYSDK_OFFSET(0xCAA6670)
#define MARBLETRANSFORMANIMATIONHANDLE_JAFFABJNJGO_OFFSET UNITYSDK_OFFSET(0xCAA5D10)
#define MARBLETRANSFORMANIMATIONHANDLE_FINDPOINT_OFFSET UNITYSDK_OFFSET(0xCAA6D30)
#define MARBLETRANSFORMANIMATIONHANDLE_BEGINTESTANIM_OFFSET UNITYSDK_OFFSET(0xCAA6ED0)
#define MARBLETRANSFORMANIMATIONHANDLE_LOOPBREAKTEST_OFFSET UNITYSDK_OFFSET(0xCAA75B0)
#define MARBLETRANSFORMANIMATIONHANDLE_BREAKACITVEANIMLOOP_OFFSET UNITYSDK_OFFSET(0xCAA7600)
#define MARBLETRANSFORMANIMATIONHANDLE_EFIOHFLPDAN_OFFSET UNITYSDK_OFFSET(0xCAA7760)
#define MARBLETRANSFORMANIMATIONHANDLE_TRIGGERTRANSFORMANIMATION_OFFSET UNITYSDK_OFFSET(0xCAA7890)
#define MARBLETRANSFORMANIMATIONHANDLE_TRIGGERTRANSFORMANIMATION_OFFSET_2 UNITYSDK_OFFSET(0xCAA7900)
#define MARBLETRANSFORMANIMATIONHANDLE_ANIMSTOPPLAYING_OFFSET UNITYSDK_OFFSET(0xCAA5CC0)
#define MARBLETRANSFORMANIMATIONHANDLE_ANIMRESET_OFFSET UNITYSDK_OFFSET(0xCAA7F60)
#define MARBLETRANSFORMANIMATIONHANDLE_CHECKANIMPLAYING_OFFSET UNITYSDK_OFFSET(0xCAA8150)
#define MARBLETRANSFORMANIMATIONHANDLE_CHECKANIMPLAYING_OFFSET_2 UNITYSDK_OFFSET(0xCAA8190)
#define MARBLETRANSFORMANIMATIONHANDLE_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0xCAA6F50)
#define MARBLETRANSFORMANIMATIONHANDLE_DKKJNPPHDPM_OFFSET_2 UNITYSDK_OFFSET(0xCAA7990)
#define MARBLETRANSFORMANIMATIONHANDLE_DKKJNPPHDPM_OFFSET_3 UNITYSDK_OFFSET(0xCAA83F0)
#define MARBLETRANSFORMANIMATIONHANDLE_TRIGGERTRANSFORMANIMATION_OFFSET_3 UNITYSDK_OFFSET(0xCAA88E0)
#define MARBLETRANSFORMANIMATIONHANDLE_FCCLJNDGJHG_OFFSET UNITYSDK_OFFSET(0xCAA81F0)
#define MARBLETRANSFORMANIMATIONHANDLE_GHIFMGPKFPF_OFFSET UNITYSDK_OFFSET(0xCAA6AB0)
#define MARBLETRANSFORMANIMATIONHANDLE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCAA8A70)

namespace offsets {
struct MarbleTransformAnimationHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49011u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Points = 0x18u;
    static constexpr ::std::size_t kField_Animations = 0x20u;
    static constexpr ::std::size_t kField_activeData = 0x28u;
    static constexpr ::std::size_t kField_GPJANJIBDKI = 0x30u;
    static constexpr ::std::size_t kField_BCHLIEFMIHM = 0x31u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0x32u;
    static constexpr ::std::size_t kField_AAOAADPECLO = 0x34u;
    static constexpr ::std::size_t kField_EEGEMLBACIC = 0x38u;
    static constexpr ::std::size_t kField_DADEGHFLODG = 0x40u;
    static constexpr ::std::size_t kField_JEALBMONDLF = 0x48u;
    static constexpr ::std::size_t kField_KGNGOFGIIPP = 0x4Cu;
    static constexpr ::std::size_t kField_JKHJHKDKMME = 0x50u;
    static constexpr ::std::size_t kField_AnimTest = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAA8D20u;
    static constexpr ::std::uintptr_t kRva_Start = 0xCAA5350u;
    static constexpr ::std::uintptr_t kRva_Init = 0xCAA53A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xCAA5640u;
    static constexpr ::std::uintptr_t kRva_JLMBFLKJOCD = 0xCAA6670u;
    static constexpr ::std::uintptr_t kRva_JAFFABJNJGO = 0xCAA5D10u;
    static constexpr ::std::uintptr_t kRva_FindPoint = 0xCAA6D30u;
    static constexpr ::std::uintptr_t kRva_BeginTestAnim = 0xCAA6ED0u;
    static constexpr ::std::uintptr_t kRva_LoopBreakTest = 0xCAA75B0u;
    static constexpr ::std::uintptr_t kRva_BreakAcitveAnimLoop = 0xCAA7600u;
    static constexpr ::std::uintptr_t kRva_EFIOHFLPDAN = 0xCAA7760u;
    static constexpr ::std::uintptr_t kRva_TriggerTransformAnimation = 0xCAA7890u;
    static constexpr ::std::uintptr_t kRva_TriggerTransformAnimation_2 = 0xCAA7900u;
    static constexpr ::std::uintptr_t kRva_AnimStopPlaying = 0xCAA5CC0u;
    static constexpr ::std::uintptr_t kRva_AnimReset = 0xCAA7F60u;
    static constexpr ::std::uintptr_t kRva_CheckAnimPlaying = 0xCAA8150u;
    static constexpr ::std::uintptr_t kRva_CheckAnimPlaying_2 = 0xCAA8190u;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM = 0xCAA6F50u;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM_2 = 0xCAA7990u;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM_3 = 0xCAA83F0u;
    static constexpr ::std::uintptr_t kRva_TriggerTransformAnimation_3 = 0xCAA88E0u;
    static constexpr ::std::uintptr_t kRva_FCCLJNDGJHG = 0xCAA81F0u;
    static constexpr ::std::uintptr_t kRva_GHIFMGPKFPF = 0xCAA6AB0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xCAA8A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleTransformAnimationHandle_TypeDefinitionIndex = 49011u;
#pragma pack(push, 1)
class MarbleTransformAnimationHandle : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RootPoint*>* Points; // 0x18
    ::Il2CppList<::GroupTransformAnimationData*>* Animations; // 0x20
    ::GroupTransformAnimationData* activeData; // 0x28
    ::System::Boolean GPJANJIBDKI; // 0x30
    ::System::Boolean BCHLIEFMIHM; // 0x31
    ::System::Boolean HDJOGGDMCIO; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::System::Single AAOAADPECLO; // 0x34
    ::System::Single EEGEMLBACIC; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::Action* DADEGHFLODG; // 0x40
    ::System::Single JEALBMONDLF; // 0x48
    ::System::Single KGNGOFGIIPP; // 0x4C
    ::WaterInteractor* JKHJHKDKMME; // 0x50
    ::System::Boolean AnimTest; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAA8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xCAA5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xCAA53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xCAA5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLMBFLKJOCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLMBFLKJOCD { static constexpr ::std::uintptr_t rva = 0xCAA6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLMBFLKJOCD"; using Fn = Fn_JLMBFLKJOCD; };
    ::System::Void JLMBFLKJOCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_JLMBFLKJOCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_JLMBFLKJOCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAFFABJNJGO = ::System::Void (*)(void*, ::AACNFLDFDOH*, ::Anim*, ::System::Single, const ::MethodInfo*);
    struct Hook_JAFFABJNJGO { static constexpr ::std::uintptr_t rva = 0xCAA5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAFFABJNJGO"; using Fn = Fn_JAFFABJNJGO; };
    ::System::Void JAFFABJNJGO(::AACNFLDFDOH* a1, ::Anim* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_JAFFABJNJGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AACNFLDFDOH*, ::Anim*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_JAFFABJNJGO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindPoint = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindPoint { static constexpr ::std::uintptr_t rva = 0xCAA6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPoint"; using Fn = Fn_FindPoint; };
    ::UnityEngine::Transform* FindPoint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_FINDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_FINDPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginTestAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginTestAnim { static constexpr ::std::uintptr_t rva = 0xCAA6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginTestAnim"; using Fn = Fn_BeginTestAnim; };
    ::System::Void BeginTestAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_BEGINTESTANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_BEGINTESTANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoopBreakTest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoopBreakTest { static constexpr ::std::uintptr_t rva = 0xCAA75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoopBreakTest"; using Fn = Fn_LoopBreakTest; };
    ::System::Void LoopBreakTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_LOOPBREAKTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_LOOPBREAKTEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BreakAcitveAnimLoop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BreakAcitveAnimLoop { static constexpr ::std::uintptr_t rva = 0xCAA7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BreakAcitveAnimLoop"; using Fn = Fn_BreakAcitveAnimLoop; };
    ::System::Void BreakAcitveAnimLoop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_BREAKACITVEANIMLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_BREAKACITVEANIMLOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFIOHFLPDAN = ::GroupTransformAnimationData* (*)(void*, ::AnimTriggerType, const ::MethodInfo*);
    struct Hook_EFIOHFLPDAN { static constexpr ::std::uintptr_t rva = 0xCAA7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFIOHFLPDAN"; using Fn = Fn_EFIOHFLPDAN; };
    ::GroupTransformAnimationData* EFIOHFLPDAN(::AnimTriggerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_EFIOHFLPDAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GroupTransformAnimationData* (*)(void*, ::AnimTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_EFIOHFLPDAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerTransformAnimation = ::System::Void (*)(void*, ::AnimTriggerType, const ::MethodInfo*);
    struct Hook_TriggerTransformAnimation { static constexpr ::std::uintptr_t rva = 0xCAA7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerTransformAnimation"; using Fn = Fn_TriggerTransformAnimation; };
    ::System::Void TriggerTransformAnimation(::AnimTriggerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_TRIGGERTRANSFORMANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AnimTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_TRIGGERTRANSFORMANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerTransformAnimation_2 = ::System::Void (*)(void*, ::AnimTriggerType, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TriggerTransformAnimation_2 { static constexpr ::std::uintptr_t rva = 0xCAA7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerTransformAnimation"; using Fn = Fn_TriggerTransformAnimation_2; };
    ::System::Void TriggerTransformAnimation_2(::AnimTriggerType a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_TRIGGERTRANSFORMANIMATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AnimTriggerType, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_TRIGGERTRANSFORMANIMATION_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AnimStopPlaying = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AnimStopPlaying { static constexpr ::std::uintptr_t rva = 0xCAA5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnimStopPlaying"; using Fn = Fn_AnimStopPlaying; };
    ::System::Void AnimStopPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_ANIMSTOPPLAYING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_ANIMSTOPPLAYING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AnimReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AnimReset { static constexpr ::std::uintptr_t rva = 0xCAA7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnimReset"; using Fn = Fn_AnimReset; };
    ::System::Void AnimReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_ANIMRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_ANIMRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAnimPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAnimPlaying { static constexpr ::std::uintptr_t rva = 0xCAA8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAnimPlaying"; using Fn = Fn_CheckAnimPlaying; };
    ::System::Boolean CheckAnimPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_CHECKANIMPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_CHECKANIMPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAnimPlaying_2 = ::System::Boolean (*)(void*, ::AnimTriggerType, const ::MethodInfo*);
    struct Hook_CheckAnimPlaying_2 { static constexpr ::std::uintptr_t rva = 0xCAA8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAnimPlaying"; using Fn = Fn_CheckAnimPlaying_2; };
    ::System::Boolean CheckAnimPlaying_2(::AnimTriggerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_CHECKANIMPLAYING_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AnimTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_CHECKANIMPLAYING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKKJNPPHDPM = ::System::Void (*)(void*, ::GroupTransformAnimationData*, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM { static constexpr ::std::uintptr_t rva = 0xCAA6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM; };
    ::System::Void DKKJNPPHDPM(::GroupTransformAnimationData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_DKKJNPPHDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GroupTransformAnimationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_DKKJNPPHDPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKKJNPPHDPM_2 = ::System::Void (*)(void*, ::GroupTransformAnimationData*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM_2 { static constexpr ::std::uintptr_t rva = 0xCAA7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM_2; };
    ::System::Void DKKJNPPHDPM_2(::GroupTransformAnimationData* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_DKKJNPPHDPM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GroupTransformAnimationData*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_DKKJNPPHDPM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKKJNPPHDPM_3 = ::System::Void (*)(void*, ::GroupTransformAnimationData*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM_3 { static constexpr ::std::uintptr_t rva = 0xCAA83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM_3; };
    ::System::Void DKKJNPPHDPM_3(::GroupTransformAnimationData* a1, ::System::Action* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_DKKJNPPHDPM_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GroupTransformAnimationData*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_DKKJNPPHDPM_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerTransformAnimation_3 = ::System::Void (*)(void*, ::AnimTriggerType, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerTransformAnimation_3 { static constexpr ::std::uintptr_t rva = 0xCAA88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerTransformAnimation"; using Fn = Fn_TriggerTransformAnimation_3; };
    ::System::Void TriggerTransformAnimation_3(::AnimTriggerType a1, ::System::Action* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_TRIGGERTRANSFORMANIMATION_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AnimTriggerType, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_TRIGGERTRANSFORMANIMATION_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FCCLJNDGJHG = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_FCCLJNDGJHG { static constexpr ::std::uintptr_t rva = 0xCAA81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCCLJNDGJHG"; using Fn = Fn_FCCLJNDGJHG; };
    ::UnityEngine::Vector3 FCCLJNDGJHG(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_FCCLJNDGJHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_FCCLJNDGJHG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHIFMGPKFPF = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Transform*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_GHIFMGPKFPF { static constexpr ::std::uintptr_t rva = 0xCAA6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIFMGPKFPF"; using Fn = Fn_GHIFMGPKFPF; };
    ::System::Void GHIFMGPKFPF(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::UnityEngine::Transform* a5, ::Il2CppObject* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_GHIFMGPKFPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Transform*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_GHIFMGPKFPF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xCAA8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLETRANSFORMANIMATIONHANDLE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLETRANSFORMANIMATIONHANDLE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleTransformAnimationHandle) == 0x60, "MarbleTransformAnimationHandle size mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, Points) == 0x18, "MarbleTransformAnimationHandle.Points offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, Animations) == 0x20, "MarbleTransformAnimationHandle.Animations offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, activeData) == 0x28, "MarbleTransformAnimationHandle.activeData offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, GPJANJIBDKI) == 0x30, "MarbleTransformAnimationHandle.GPJANJIBDKI offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, BCHLIEFMIHM) == 0x31, "MarbleTransformAnimationHandle.BCHLIEFMIHM offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, HDJOGGDMCIO) == 0x32, "MarbleTransformAnimationHandle.HDJOGGDMCIO offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, AAOAADPECLO) == 0x34, "MarbleTransformAnimationHandle.AAOAADPECLO offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, EEGEMLBACIC) == 0x38, "MarbleTransformAnimationHandle.EEGEMLBACIC offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, DADEGHFLODG) == 0x40, "MarbleTransformAnimationHandle.DADEGHFLODG offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, JEALBMONDLF) == 0x48, "MarbleTransformAnimationHandle.JEALBMONDLF offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, KGNGOFGIIPP) == 0x4C, "MarbleTransformAnimationHandle.KGNGOFGIIPP offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, JKHJHKDKMME) == 0x50, "MarbleTransformAnimationHandle.JKHJHKDKMME offset mismatch");
static_assert(offsetof(MarbleTransformAnimationHandle, AnimTest) == 0x58, "MarbleTransformAnimationHandle.AnimTest offset mismatch");
UNITYSDK_DIAG_POP
