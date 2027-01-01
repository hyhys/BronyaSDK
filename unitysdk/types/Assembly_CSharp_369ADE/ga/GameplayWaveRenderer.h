#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameplayWaveRenderer__NoiseWaveParams.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameplayWaveRenderer__WaveLayer.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameplayWaveRenderer__WaveType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define GAMEPLAYWAVERENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x1761BFF0)
#define GAMEPLAYWAVERENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x176197A0)
#define GAMEPLAYWAVERENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17619990)
#define GAMEPLAYWAVERENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17619BD0)
#define GAMEPLAYWAVERENDERER_JMPDIOFAPAJ_OFFSET UNITYSDK_OFFSET(0x176199E0)
#define GAMEPLAYWAVERENDERER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17619C20)
#define GAMEPLAYWAVERENDERER_DBOKBKPAOFO_OFFSET UNITYSDK_OFFSET(0x1761A140)
#define GAMEPLAYWAVERENDERER_AEMMBCAMLII_OFFSET UNITYSDK_OFFSET(0x17619F20)
#define GAMEPLAYWAVERENDERER_OFGLKFGGKIC_OFFSET UNITYSDK_OFFSET(0x1761A940)
#define GAMEPLAYWAVERENDERER_WORLDTOWAVESPACE_OFFSET UNITYSDK_OFFSET(0x1761A9B0)
#define GAMEPLAYWAVERENDERER_ISONCURVE_OFFSET UNITYSDK_OFFSET(0x1761AA50)
#define GAMEPLAYWAVERENDERER_DISTANCETOCURVE_OFFSET UNITYSDK_OFFSET(0x1761AEF0)
#define GAMEPLAYWAVERENDERER_PLACEATWAVECOORD_OFFSET UNITYSDK_OFFSET(0x1761B090)
#define GAMEPLAYWAVERENDERER_DJCGDCPHEIC_OFFSET UNITYSDK_OFFSET(0x1761ADE0)
#define GAMEPLAYWAVERENDERER_HLFKCHIIIGM_OFFSET UNITYSDK_OFFSET(0x1761B320)
#define GAMEPLAYWAVERENDERER_DIDPEDEONNI_OFFSET UNITYSDK_OFFSET(0x1761AF60)
#define GAMEPLAYWAVERENDERER_PKFDCKFCGLL_OFFSET UNITYSDK_OFFSET(0x1761AE50)
#define GAMEPLAYWAVERENDERER_ABPBFJAMDLP_OFFSET UNITYSDK_OFFSET(0x1761B7F0)
#define GAMEPLAYWAVERENDERER_GBAFMBJGELF_OFFSET UNITYSDK_OFFSET(0x1761BB30)
#define GAMEPLAYWAVERENDERER_FMNDKMLGDHC_OFFSET UNITYSDK_OFFSET(0x1761B920)
#define GAMEPLAYWAVERENDERER_NLDLDIJHIBF_OFFSET UNITYSDK_OFFSET(0x1761BF20)
#define GAMEPLAYWAVERENDERER_OLKFPABBKCA_OFFSET UNITYSDK_OFFSET(0x1761BCB0)
#define GAMEPLAYWAVERENDERER_HBEALPOHNIH_OFFSET UNITYSDK_OFFSET(0x1761A900)

namespace offsets {
struct GameplayWaveRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49185u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_material = 0x18u;
    static constexpr ::std::size_t kField_segmentCount = 0x20u;
    static constexpr ::std::size_t kField_lineLength = 0x24u;
    static constexpr ::std::size_t kField_lineWidth = 0x28u;
    static constexpr ::std::size_t kField_color = 0x2Cu;
    static constexpr ::std::size_t kField_waveType = 0x3Cu;
    static constexpr ::std::size_t kField_layer0 = 0x40u;
    static constexpr ::std::size_t kField_layer1 = 0x50u;
    static constexpr ::std::size_t kField_layer2 = 0x60u;
    static constexpr ::std::size_t kField_noiseWave = 0x70u;
    static constexpr ::std::size_t kField_waveObjects = 0x90u;
    static constexpr ::std::size_t kField_waveComputeShader = 0x98u;
    static constexpr ::std::size_t kField_KFMLGOMBJHG = 0xA0u;
    static constexpr ::std::size_t kField_HKFJLIDOIJG = 0xA8u;
    static constexpr ::std::size_t kField_LHKNICEGFFM = 0xB0u;
    static constexpr ::std::size_t kField_LGDJKBBNDIA = 0xB8u;
    static constexpr ::std::size_t kField_AJPDHODIJHM = 0xC0u;
    static constexpr ::std::size_t kField_CCPNKHJJBEK = 0xC8u;
    static constexpr ::std::size_t kField_isOnCurveSamples = 0xCCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1761BFF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x176197A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17619990u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17619BD0u;
    static constexpr ::std::uintptr_t kRva_JMPDIOFAPAJ = 0x176199E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17619C20u;
    static constexpr ::std::uintptr_t kRva_DBOKBKPAOFO = 0x1761A140u;
    static constexpr ::std::uintptr_t kRva_AEMMBCAMLII = 0x17619F20u;
    static constexpr ::std::uintptr_t kRva_OFGLKFGGKIC = 0x1761A940u;
    static constexpr ::std::uintptr_t kRva_WorldToWaveSpace = 0x1761A9B0u;
    static constexpr ::std::uintptr_t kRva_IsOnCurve = 0x1761AA50u;
    static constexpr ::std::uintptr_t kRva_DistanceToCurve = 0x1761AEF0u;
    static constexpr ::std::uintptr_t kRva_PlaceAtWaveCoord = 0x1761B090u;
    static constexpr ::std::uintptr_t kRva_DJCGDCPHEIC = 0x1761ADE0u;
    static constexpr ::std::uintptr_t kRva_HLFKCHIIIGM = 0x1761B320u;
    static constexpr ::std::uintptr_t kRva_DIDPEDEONNI = 0x1761AF60u;
    static constexpr ::std::uintptr_t kRva_PKFDCKFCGLL = 0x1761AE50u;
    static constexpr ::std::uintptr_t kRva_ABPBFJAMDLP = 0x1761B7F0u;
    static constexpr ::std::uintptr_t kRva_GBAFMBJGELF = 0x1761BB30u;
    static constexpr ::std::uintptr_t kRva_FMNDKMLGDHC = 0x1761B920u;
    static constexpr ::std::uintptr_t kRva_NLDLDIJHIBF = 0x1761BF20u;
    static constexpr ::std::uintptr_t kRva_OLKFPABBKCA = 0x1761BCB0u;
    static constexpr ::std::uintptr_t kRva_HBEALPOHNIH = 0x1761A900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameplayWaveRenderer_TypeDefinitionIndex = 49185u;
#pragma pack(push, 1)
class GameplayWaveRenderer : public ::UnityEngine::MonoBehaviour {
public:
    using WaveType = ::GameplayWaveRenderer__WaveType;
    using WaveLayer = ::GameplayWaveRenderer__WaveLayer;
    using NoiseWaveParams = ::GameplayWaveRenderer__NoiseWaveParams;
    using WaveObjectEntry = ::GameplayWaveRenderer__WaveObjectEntry;
    ::UnityEngine::Material* material; // 0x18
    ::System::Int32 segmentCount; // 0x20
    ::System::Single lineLength; // 0x24
    ::System::Single lineWidth; // 0x28
    ::UnityEngine::Color color; // 0x2C
    ::GameplayWaveRenderer__WaveType waveType; // 0x3C
    ::GameplayWaveRenderer__WaveLayer layer0; // 0x40
    ::GameplayWaveRenderer__WaveLayer layer1; // 0x50
    ::GameplayWaveRenderer__WaveLayer layer2; // 0x60
    ::GameplayWaveRenderer__NoiseWaveParams noiseWave; // 0x70
    ::std::uint8_t _pad_0x8C[0x4];
    ::Il2CppList<::GameplayWaveRenderer__WaveObjectEntry*>* waveObjects; // 0x90
    ::UnityEngine::ComputeShader* waveComputeShader; // 0x98
    ::UnityEngine::MaterialPropertyBlock* KFMLGOMBJHG; // 0xA0
    ::UnityEngine::ComputeBuffer* HKFJLIDOIJG; // 0xA8
    ::UnityEngine::ComputeBuffer* LHKNICEGFFM; // 0xB0
    ::UnityEngine::ComputeBuffer* LGDJKBBNDIA; // 0xB8
    ::Il2CppArray<::System::Int32>* AJPDHODIJHM; // 0xC0
    ::System::Int32 CCPNKHJJBEK; // 0xC8
    ::System::Int32 isOnCurveSamples; // 0xCC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1761BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x176197A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17619990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17619BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMPDIOFAPAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMPDIOFAPAJ { static constexpr ::std::uintptr_t rva = 0x176199E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMPDIOFAPAJ"; using Fn = Fn_JMPDIOFAPAJ; };
    ::System::Void JMPDIOFAPAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_JMPDIOFAPAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_JMPDIOFAPAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17619C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBOKBKPAOFO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBOKBKPAOFO { static constexpr ::std::uintptr_t rva = 0x1761A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOKBKPAOFO"; using Fn = Fn_DBOKBKPAOFO; };
    ::System::Void DBOKBKPAOFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_DBOKBKPAOFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_DBOKBKPAOFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEMMBCAMLII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEMMBCAMLII { static constexpr ::std::uintptr_t rva = 0x17619F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEMMBCAMLII"; using Fn = Fn_AEMMBCAMLII; };
    ::System::Void AEMMBCAMLII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_AEMMBCAMLII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_AEMMBCAMLII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFGLKFGGKIC = ::UnityEngine::Vector4 (*)(::GameplayWaveRenderer__WaveLayer, const ::MethodInfo*);
    struct Hook_OFGLKFGGKIC { static constexpr ::std::uintptr_t rva = 0x1761A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGLKFGGKIC"; using Fn = Fn_OFGLKFGGKIC; };
    static ::UnityEngine::Vector4 OFGLKFGGKIC(::GameplayWaveRenderer__WaveLayer a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_OFGLKFGGKIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::GameplayWaveRenderer__WaveLayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_OFGLKFGGKIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WorldToWaveSpace = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldToWaveSpace { static constexpr ::std::uintptr_t rva = 0x1761A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToWaveSpace"; using Fn = Fn_WorldToWaveSpace; };
    ::UnityEngine::Vector2 WorldToWaveSpace(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_WORLDTOWAVESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_WORLDTOWAVESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOnCurve = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_IsOnCurve { static constexpr ::std::uintptr_t rva = 0x1761AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnCurve"; using Fn = Fn_IsOnCurve; };
    ::System::Boolean IsOnCurve(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_ISONCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_ISONCURVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DistanceToCurve = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DistanceToCurve { static constexpr ::std::uintptr_t rva = 0x1761AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistanceToCurve"; using Fn = Fn_DistanceToCurve; };
    ::System::Single DistanceToCurve(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_DISTANCETOCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_DISTANCETOCURVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlaceAtWaveCoord = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PlaceAtWaveCoord { static constexpr ::std::uintptr_t rva = 0x1761B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaceAtWaveCoord"; using Fn = Fn_PlaceAtWaveCoord; };
    ::System::Void PlaceAtWaveCoord(::System::Int32 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_PLACEATWAVECOORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_PLACEATWAVECOORD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJCGDCPHEIC = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DJCGDCPHEIC { static constexpr ::std::uintptr_t rva = 0x1761ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJCGDCPHEIC"; using Fn = Fn_DJCGDCPHEIC; };
    ::System::Boolean DJCGDCPHEIC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_DJCGDCPHEIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_DJCGDCPHEIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLFKCHIIIGM = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_HLFKCHIIIGM { static constexpr ::std::uintptr_t rva = 0x1761B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLFKCHIIIGM"; using Fn = Fn_HLFKCHIIIGM; };
    ::UnityEngine::Vector2 HLFKCHIIIGM(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_HLFKCHIIIGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_HLFKCHIIIGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIDPEDEONNI = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DIDPEDEONNI { static constexpr ::std::uintptr_t rva = 0x1761AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIDPEDEONNI"; using Fn = Fn_DIDPEDEONNI; };
    ::System::Single DIDPEDEONNI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_DIDPEDEONNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_DIDPEDEONNI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKFDCKFCGLL = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PKFDCKFCGLL { static constexpr ::std::uintptr_t rva = 0x1761AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFDCKFCGLL"; using Fn = Fn_PKFDCKFCGLL; };
    ::System::Single PKFDCKFCGLL(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_PKFDCKFCGLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_PKFDCKFCGLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABPBFJAMDLP = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ABPBFJAMDLP { static constexpr ::std::uintptr_t rva = 0x1761B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPBFJAMDLP"; using Fn = Fn_ABPBFJAMDLP; };
    ::System::Single ABPBFJAMDLP(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_ABPBFJAMDLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_ABPBFJAMDLP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBAFMBJGELF = ::System::Void (*)(void*, ::System::Single*, ::GameplayWaveRenderer__WaveLayer, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GBAFMBJGELF { static constexpr ::std::uintptr_t rva = 0x1761BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAFMBJGELF"; using Fn = Fn_GBAFMBJGELF; };
    ::System::Void GBAFMBJGELF(::System::Single* a1, ::GameplayWaveRenderer__WaveLayer a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_GBAFMBJGELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::GameplayWaveRenderer__WaveLayer, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_GBAFMBJGELF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FMNDKMLGDHC = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FMNDKMLGDHC { static constexpr ::std::uintptr_t rva = 0x1761B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNDKMLGDHC"; using Fn = Fn_FMNDKMLGDHC; };
    ::System::Single FMNDKMLGDHC(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_FMNDKMLGDHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_FMNDKMLGDHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLDLDIJHIBF = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_NLDLDIJHIBF { static constexpr ::std::uintptr_t rva = 0x1761BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLDIJHIBF"; using Fn = Fn_NLDLDIJHIBF; };
    static ::System::Single NLDLDIJHIBF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_NLDLDIJHIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_NLDLDIJHIBF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OLKFPABBKCA = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_OLKFPABBKCA { static constexpr ::std::uintptr_t rva = 0x1761BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLKFPABBKCA"; using Fn = Fn_OLKFPABBKCA; };
    static ::System::Single OLKFPABBKCA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_OLKFPABBKCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_OLKFPABBKCA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HBEALPOHNIH = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_HBEALPOHNIH { static constexpr ::std::uintptr_t rva = 0x1761A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBEALPOHNIH"; using Fn = Fn_HBEALPOHNIH; };
    static ::System::Single HBEALPOHNIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_HBEALPOHNIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_HBEALPOHNIH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameplayWaveRenderer) == 0xD0, "GameplayWaveRenderer size mismatch");
static_assert(offsetof(GameplayWaveRenderer, material) == 0x18, "GameplayWaveRenderer.material offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, segmentCount) == 0x20, "GameplayWaveRenderer.segmentCount offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, lineLength) == 0x24, "GameplayWaveRenderer.lineLength offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, lineWidth) == 0x28, "GameplayWaveRenderer.lineWidth offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, color) == 0x2C, "GameplayWaveRenderer.color offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, waveType) == 0x3C, "GameplayWaveRenderer.waveType offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, layer0) == 0x40, "GameplayWaveRenderer.layer0 offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, layer1) == 0x50, "GameplayWaveRenderer.layer1 offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, layer2) == 0x60, "GameplayWaveRenderer.layer2 offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, noiseWave) == 0x70, "GameplayWaveRenderer.noiseWave offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, waveObjects) == 0x90, "GameplayWaveRenderer.waveObjects offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, waveComputeShader) == 0x98, "GameplayWaveRenderer.waveComputeShader offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, KFMLGOMBJHG) == 0xA0, "GameplayWaveRenderer.KFMLGOMBJHG offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, HKFJLIDOIJG) == 0xA8, "GameplayWaveRenderer.HKFJLIDOIJG offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, LHKNICEGFFM) == 0xB0, "GameplayWaveRenderer.LHKNICEGFFM offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, LGDJKBBNDIA) == 0xB8, "GameplayWaveRenderer.LGDJKBBNDIA offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, AJPDHODIJHM) == 0xC0, "GameplayWaveRenderer.AJPDHODIJHM offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, CCPNKHJJBEK) == 0xC8, "GameplayWaveRenderer.CCPNKHJJBEK offset mismatch");
static_assert(offsetof(GameplayWaveRenderer, isOnCurveSamples) == 0xCC, "GameplayWaveRenderer.isOnCurveSamples offset mismatch");
UNITYSDK_DIAG_POP
