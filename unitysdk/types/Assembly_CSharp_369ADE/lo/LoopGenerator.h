#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopGenerator__GenerateConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopGenerator__MONPJCICDFH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopGenerator__SliderTemplate.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopGenerator__TrackMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LOOPGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE8F8790)
#define RPG_CLIENT_LOOPGENERATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8F8920)
#define RPG_CLIENT_LOOPGENERATOR_COLLECTALLREFASSETPATH_OFFSET UNITYSDK_OFFSET(0xE8F5E10)
#define RPG_CLIENT_LOOPGENERATOR_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xE8F5EA0)
#define RPG_CLIENT_LOOPGENERATOR_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xE8F5EB0)
#define RPG_CLIENT_LOOPGENERATOR_GINJIIKHKNN_OFFSET UNITYSDK_OFFSET(0xE8F5EC0)
#define RPG_CLIENT_LOOPGENERATOR_LLLLFHONDPF_OFFSET UNITYSDK_OFFSET(0xE8F5F70)
#define RPG_CLIENT_LOOPGENERATOR_BEIIPHJDGPH_OFFSET UNITYSDK_OFFSET(0xE8F5FF0)
#define RPG_CLIENT_LOOPGENERATOR_AWAKE_OFFSET UNITYSDK_OFFSET(0xE8F6090)
#define RPG_CLIENT_LOOPGENERATOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE8F64C0)
#define RPG_CLIENT_LOOPGENERATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8F6530)
#define RPG_CLIENT_LOOPGENERATOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE8F6CF0)
#define RPG_CLIENT_LOOPGENERATOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE8F7170)
#define RPG_CLIENT_LOOPGENERATOR_IHAENAIGJAE_OFFSET UNITYSDK_OFFSET(0xE8F65A0)
#define RPG_CLIENT_LOOPGENERATOR_AJAGKOKBPMJ_OFFSET UNITYSDK_OFFSET(0xE8F7340)
#define RPG_CLIENT_LOOPGENERATOR_CNGOABKBJKM_OFFSET UNITYSDK_OFFSET(0xE8F7B70)
#define RPG_CLIENT_LOOPGENERATOR_KCLCNKKKKNG_OFFSET UNITYSDK_OFFSET(0xE8F7BE0)
#define RPG_CLIENT_LOOPGENERATOR_MNDCJFDCODG_OFFSET UNITYSDK_OFFSET(0xE8F7CA0)
#define RPG_CLIENT_LOOPGENERATOR_MELHIAFPIJF_OFFSET UNITYSDK_OFFSET(0xE8F7F80)
#define RPG_CLIENT_LOOPGENERATOR_FNNNGIGFNIK_OFFSET UNITYSDK_OFFSET(0xE8F75F0)
#define RPG_CLIENT_LOOPGENERATOR_RELEASEALLSLIDERS_OFFSET UNITYSDK_OFFSET(0xE8F6D40)
#define RPG_CLIENT_LOOPGENERATOR_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xE8F6390)
#define RPG_CLIENT_LOOPGENERATOR_SWITCHCONFIG_OFFSET UNITYSDK_OFFSET(0xE8F8420)
#define RPG_CLIENT_LOOPGENERATOR_SETTEMPSPEED_OFFSET UNITYSDK_OFFSET(0xE8F8730)

namespace RPG::Client {
namespace offsets {
struct LoopGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76309u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackMode = 0x18u;
    static constexpr ::std::size_t kField_Length = 0x1Cu;
    static constexpr ::std::size_t kField_StartPos = 0x20u;
    static constexpr ::std::size_t kField_DefaultConfigIndex = 0x2Cu;
    static constexpr ::std::size_t kField_GenerateConfigs = 0x30u;
    static constexpr ::std::size_t kField_CurrentConfigIndex = 0x38u;
    static constexpr ::std::size_t kField_RuntimeSliders = 0x40u;
    static constexpr ::std::size_t kField_UnusedRuntimeSliders = 0x48u;
    static constexpr ::std::size_t kField_LastUsedRuntimeSliders = 0x50u;
    static constexpr ::std::size_t kField_m_TimeScale_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_ALJDNKEIFEE = 0x5Cu;
    static constexpr ::std::size_t kField_FOPFCEMDIIE = 0x60u;
    static constexpr ::std::size_t kField_BJAPLEMCIOE = 0x64u;
    static constexpr ::std::size_t kField_LPKLCGLBJDB = 0x68u;
    static constexpr ::std::size_t kField_GGMEFHDMNDO = 0x70u;
    static constexpr ::std::size_t kField_CIPHCLCEAHN = 0x78u;
    static constexpr ::std::size_t kField_LDJPMFFAELF = 0x80u;
    static constexpr ::std::size_t kField_EILIBDFLGMP = 0x88u;
    static constexpr ::std::size_t kField_PAHLFAKCIEN = 0x90u;
    static constexpr ::std::size_t kField_GEPLFDHECJK = 0x94u;
    static constexpr ::std::size_t kField_BKGDBEACJJN = 0x98u;
    static constexpr ::std::size_t kField_EMBGOMBBAJD = 0x9Cu;
    static constexpr ::std::uint32_t kStatic_CIFEKCAKFPL = 0x10A60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8F8790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8F8920u;
    static constexpr ::std::uintptr_t kRva_CollectAllRefAssetPath = 0xE8F5E10u;
    static constexpr int kSlot_CollectAllRefAssetPath = 4;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0xE8F5EA0u;
    static constexpr ::std::uintptr_t kRva_set_TimeScale = 0xE8F5EB0u;
    static constexpr ::std::uintptr_t kRva_GINJIIKHKNN = 0xE8F5EC0u;
    static constexpr ::std::uintptr_t kRva_LLLLFHONDPF = 0xE8F5F70u;
    static constexpr ::std::uintptr_t kRva_BEIIPHJDGPH = 0xE8F5FF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE8F6090u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE8F64C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8F6530u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE8F6CF0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE8F7170u;
    static constexpr ::std::uintptr_t kRva_IHAENAIGJAE = 0xE8F65A0u;
    static constexpr ::std::uintptr_t kRva_AJAGKOKBPMJ = 0xE8F7340u;
    static constexpr ::std::uintptr_t kRva_CNGOABKBJKM = 0xE8F7B70u;
    static constexpr ::std::uintptr_t kRva_KCLCNKKKKNG = 0xE8F7BE0u;
    static constexpr ::std::uintptr_t kRva_MNDCJFDCODG = 0xE8F7CA0u;
    static constexpr ::std::uintptr_t kRva_MELHIAFPIJF = 0xE8F7F80u;
    static constexpr ::std::uintptr_t kRva_FNNNGIGFNIK = 0xE8F75F0u;
    static constexpr ::std::uintptr_t kRva_ReleaseAllSliders = 0xE8F6D40u;
    static constexpr ::std::uintptr_t kRva_ResetState = 0xE8F6390u;
    static constexpr ::std::uintptr_t kRva_SwitchConfig = 0xE8F8420u;
    static constexpr ::std::uintptr_t kRva_SetTempSpeed = 0xE8F8730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerator_TypeDefinitionIndex = 76309u;
#pragma pack(push, 1)
class LoopGenerator : public ::UnityEngine::MonoBehaviour {
public:
    using TrackMode = ::RPG::Client::LoopGenerator__TrackMode;
    using SliderTemplate = ::RPG::Client::LoopGenerator__SliderTemplate;
    using GroupWeightPair = ::RPG::Client::LoopGenerator__GroupWeightPair;
    using RuntimeSlider = ::RPG::Client::LoopGenerator__RuntimeSlider;
    using MONPJCICDFH = ::RPG::Client::LoopGenerator__MONPJCICDFH;
    using GenerateConfig = ::RPG::Client::LoopGenerator__GenerateConfig;
    using m_CollectAllRefAssetPath_d_u_0 = ::RPG::Client::LoopGenerator__m_CollectAllRefAssetPath_d_u_0;
    ::RPG::Client::LoopGenerator__TrackMode m_TrackMode; // 0x18
    ::System::Single Length; // 0x1C
    ::UnityEngine::Vector3 StartPos; // 0x20
    ::System::Int32 DefaultConfigIndex; // 0x2C
    ::Il2CppList<::RPG::Client::LoopGenerator__GenerateConfig>* GenerateConfigs; // 0x30
    ::System::Int32 CurrentConfigIndex; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppList<::RPG::Client::LoopGenerator__RuntimeSlider*>* RuntimeSliders; // 0x40
    ::Il2CppList<::RPG::Client::LoopGenerator__RuntimeSlider*>* UnusedRuntimeSliders; // 0x48
    ::Il2CppList<::RPG::Client::LoopGenerator__RuntimeSlider*>* LastUsedRuntimeSliders; // 0x50
    ::System::Single m_TimeScale_k_u_BackingField; // 0x58
    ::System::Boolean ALJDNKEIFEE; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single FOPFCEMDIIE; // 0x60
    ::System::Boolean BJAPLEMCIOE; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Single LPKLCGLBJDB; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::Il2CppList<::RPG::Client::LoopGenerator__RuntimeSlider*>* GGMEFHDMNDO; // 0x70
    ::Il2CppList<::RPG::Client::LoopGenerator__RuntimeSlider*>* CIPHCLCEAHN; // 0x78
    ::Il2CppList<::RPG::Client::LoopGenerator__RuntimeSlider*>* LDJPMFFAELF; // 0x80
    ::UnityEngine::Vector2 EILIBDFLGMP; // 0x88
    ::System::Int32 PAHLFAKCIEN; // 0x90
    ::System::Int32 GEPLFDHECJK; // 0x94
    ::System::Int32 BKGDBEACJJN; // 0x98
    ::System::Boolean EMBGOMBBAJD; // 0x9C
    ::std::uint8_t _tail_pad_0x9D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_CIFEKCAKFPL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LoopGenerator_TypeDefinitionIndex, 0x10A60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8F8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8F8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CollectAllRefAssetPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectAllRefAssetPath { static constexpr ::std::uintptr_t rva = 0xE8F5E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CollectAllRefAssetPath"; using Fn = Fn_CollectAllRefAssetPath; };
    ::Il2CppObject* CollectAllRefAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_COLLECTALLREFASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_COLLECTALLREFASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CollectAllRefAssetPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0xE8F5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeScale { static constexpr ::std::uintptr_t rva = 0xE8F5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeScale"; using Fn = Fn_set_TimeScale; };
    ::System::Void set_TimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_SET_TIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_SET_TIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GINJIIKHKNN = ::RPG::Client::LoopGenerator__GenerateConfig (*)(void*, const ::MethodInfo*);
    struct Hook_GINJIIKHKNN { static constexpr ::std::uintptr_t rva = 0xE8F5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GINJIIKHKNN"; using Fn = Fn_GINJIIKHKNN; };
    ::RPG::Client::LoopGenerator__GenerateConfig GINJIIKHKNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_GINJIIKHKNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerator__GenerateConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_GINJIIKHKNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLLLFHONDPF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LLLLFHONDPF { static constexpr ::std::uintptr_t rva = 0xE8F5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLLFHONDPF"; using Fn = Fn_LLLLFHONDPF; };
    ::System::Single LLLLFHONDPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_LLLLFHONDPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_LLLLFHONDPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEIIPHJDGPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BEIIPHJDGPH { static constexpr ::std::uintptr_t rva = 0xE8F5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEIIPHJDGPH"; using Fn = Fn_BEIIPHJDGPH; };
    ::System::Boolean BEIIPHJDGPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_BEIIPHJDGPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_BEIIPHJDGPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE8F6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE8F64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8F6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE8F6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE8F7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHAENAIGJAE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHAENAIGJAE { static constexpr ::std::uintptr_t rva = 0xE8F65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHAENAIGJAE"; using Fn = Fn_IHAENAIGJAE; };
    ::System::Void IHAENAIGJAE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_IHAENAIGJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_IHAENAIGJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJAGKOKBPMJ = ::System::Void (*)(void*, ::RPG::Client::LoopGenerator__RuntimeSlider*, const ::MethodInfo*);
    struct Hook_AJAGKOKBPMJ { static constexpr ::std::uintptr_t rva = 0xE8F7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJAGKOKBPMJ"; using Fn = Fn_AJAGKOKBPMJ; };
    ::System::Void AJAGKOKBPMJ(::RPG::Client::LoopGenerator__RuntimeSlider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_AJAGKOKBPMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoopGenerator__RuntimeSlider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_AJAGKOKBPMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNGOABKBJKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNGOABKBJKM { static constexpr ::std::uintptr_t rva = 0xE8F7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNGOABKBJKM"; using Fn = Fn_CNGOABKBJKM; };
    ::System::Boolean CNGOABKBJKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_CNGOABKBJKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_CNGOABKBJKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KCLCNKKKKNG = ::RPG::Client::LoopGenerator__MONPJCICDFH (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KCLCNKKKKNG { static constexpr ::std::uintptr_t rva = 0xE8F7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCLCNKKKKNG"; using Fn = Fn_KCLCNKKKKNG; };
    ::RPG::Client::LoopGenerator__MONPJCICDFH KCLCNKKKKNG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_KCLCNKKKKNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerator__MONPJCICDFH (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_KCLCNKKKKNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNDCJFDCODG = ::RPG::Client::LoopGenerator__RuntimeSlider* (*)(void*, ::RPG::Client::LoopGenerator__SliderTemplate, const ::MethodInfo*);
    struct Hook_MNDCJFDCODG { static constexpr ::std::uintptr_t rva = 0xE8F7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDCJFDCODG"; using Fn = Fn_MNDCJFDCODG; };
    ::RPG::Client::LoopGenerator__RuntimeSlider* MNDCJFDCODG(::RPG::Client::LoopGenerator__SliderTemplate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_MNDCJFDCODG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerator__RuntimeSlider* (*)(void*, ::RPG::Client::LoopGenerator__SliderTemplate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_MNDCJFDCODG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MELHIAFPIJF = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MELHIAFPIJF { static constexpr ::std::uintptr_t rva = 0xE8F7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MELHIAFPIJF"; using Fn = Fn_MELHIAFPIJF; };
    ::System::Void MELHIAFPIJF(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_MELHIAFPIJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_MELHIAFPIJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNNNGIGFNIK = ::RPG::Client::LoopGenerator__RuntimeSlider* (*)(void*, const ::MethodInfo*);
    struct Hook_FNNNGIGFNIK { static constexpr ::std::uintptr_t rva = 0xE8F75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNNGIGFNIK"; using Fn = Fn_FNNNGIGFNIK; };
    ::RPG::Client::LoopGenerator__RuntimeSlider* FNNNGIGFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_FNNNGIGFNIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopGenerator__RuntimeSlider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_FNNNGIGFNIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseAllSliders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseAllSliders { static constexpr ::std::uintptr_t rva = 0xE8F6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAllSliders"; using Fn = Fn_ReleaseAllSliders; };
    ::System::Void ReleaseAllSliders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_RELEASEALLSLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_RELEASEALLSLIDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetState { static constexpr ::std::uintptr_t rva = 0xE8F6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetState"; using Fn = Fn_ResetState; };
    ::System::Void ResetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_RESETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_RESETSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchConfig = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SwitchConfig { static constexpr ::std::uintptr_t rva = 0xE8F8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchConfig"; using Fn = Fn_SwitchConfig; };
    ::System::Void SwitchConfig(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_SWITCHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_SWITCHCONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTempSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTempSpeed { static constexpr ::std::uintptr_t rva = 0xE8F8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTempSpeed"; using Fn = Fn_SetTempSpeed; };
    ::System::Void SetTempSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_SETTEMPSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_SETTEMPSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerator) == 0xA0, "LoopGenerator size mismatch");
static_assert(offsetof(LoopGenerator, m_TrackMode) == 0x18, "LoopGenerator.m_TrackMode offset mismatch");
static_assert(offsetof(LoopGenerator, Length) == 0x1C, "LoopGenerator.Length offset mismatch");
static_assert(offsetof(LoopGenerator, StartPos) == 0x20, "LoopGenerator.StartPos offset mismatch");
static_assert(offsetof(LoopGenerator, DefaultConfigIndex) == 0x2C, "LoopGenerator.DefaultConfigIndex offset mismatch");
static_assert(offsetof(LoopGenerator, GenerateConfigs) == 0x30, "LoopGenerator.GenerateConfigs offset mismatch");
static_assert(offsetof(LoopGenerator, CurrentConfigIndex) == 0x38, "LoopGenerator.CurrentConfigIndex offset mismatch");
static_assert(offsetof(LoopGenerator, RuntimeSliders) == 0x40, "LoopGenerator.RuntimeSliders offset mismatch");
static_assert(offsetof(LoopGenerator, UnusedRuntimeSliders) == 0x48, "LoopGenerator.UnusedRuntimeSliders offset mismatch");
static_assert(offsetof(LoopGenerator, LastUsedRuntimeSliders) == 0x50, "LoopGenerator.LastUsedRuntimeSliders offset mismatch");
static_assert(offsetof(LoopGenerator, m_TimeScale_k_u_BackingField) == 0x58, "LoopGenerator.m_TimeScale_k_u_BackingField offset mismatch");
static_assert(offsetof(LoopGenerator, ALJDNKEIFEE) == 0x5C, "LoopGenerator.ALJDNKEIFEE offset mismatch");
static_assert(offsetof(LoopGenerator, FOPFCEMDIIE) == 0x60, "LoopGenerator.FOPFCEMDIIE offset mismatch");
static_assert(offsetof(LoopGenerator, BJAPLEMCIOE) == 0x64, "LoopGenerator.BJAPLEMCIOE offset mismatch");
static_assert(offsetof(LoopGenerator, LPKLCGLBJDB) == 0x68, "LoopGenerator.LPKLCGLBJDB offset mismatch");
static_assert(offsetof(LoopGenerator, GGMEFHDMNDO) == 0x70, "LoopGenerator.GGMEFHDMNDO offset mismatch");
static_assert(offsetof(LoopGenerator, CIPHCLCEAHN) == 0x78, "LoopGenerator.CIPHCLCEAHN offset mismatch");
static_assert(offsetof(LoopGenerator, LDJPMFFAELF) == 0x80, "LoopGenerator.LDJPMFFAELF offset mismatch");
static_assert(offsetof(LoopGenerator, EILIBDFLGMP) == 0x88, "LoopGenerator.EILIBDFLGMP offset mismatch");
static_assert(offsetof(LoopGenerator, PAHLFAKCIEN) == 0x90, "LoopGenerator.PAHLFAKCIEN offset mismatch");
static_assert(offsetof(LoopGenerator, GEPLFDHECJK) == 0x94, "LoopGenerator.GEPLFDHECJK offset mismatch");
static_assert(offsetof(LoopGenerator, BKGDBEACJJN) == 0x98, "LoopGenerator.BKGDBEACJJN offset mismatch");
static_assert(offsetof(LoopGenerator, EMBGOMBBAJD) == 0x9C, "LoopGenerator.EMBGOMBBAJD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
