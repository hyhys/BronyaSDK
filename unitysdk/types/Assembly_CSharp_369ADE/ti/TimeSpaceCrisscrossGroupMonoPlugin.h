#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimeSpaceCrisscrossGroupMonoPlugin__TimeSpac.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF6FD4C0)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ONLIGHTMOVE_OFFSET UNITYSDK_OFFSET(0xF6FCE60)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ONTSCCHANGE_OFFSET UNITYSDK_OFFSET(0xF6FCEA0)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_SETEDGESCALE_OFFSET UNITYSDK_OFFSET(0xF6FA870)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_SETEDGEPARAM_OFFSET UNITYSDK_OFFSET(0xF6FD000)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ONENTERMAP_OFFSET UNITYSDK_OFFSET(0xF6FD100)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_REGISTERRENDERER_OFFSET UNITYSDK_OFFSET(0xF6FD140)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_UNREGISTERRENDERER_OFFSET UNITYSDK_OFFSET(0xF6FD1E0)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ENABLETESTMODE_OFFSET UNITYSDK_OFFSET(0xF6FD260)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_DISABLETESTMODE_OFFSET UNITYSDK_OFFSET(0xF6FD2F0)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_IOCJCCBAIBE_OFFSET UNITYSDK_OFFSET(0xF6FCF50)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF6FD420)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF6FD470)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_OVERRIDESECONDEDGE_OFFSET UNITYSDK_OFFSET(0xF6FA550)

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossGroupMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73402u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConePotisionA = 0x30u;
    static constexpr ::std::size_t kField_ConeDirectionA = 0x3Cu;
    static constexpr ::std::size_t kField_ConeAngleA = 0x48u;
    static constexpr ::std::size_t kField_ConeDistanceA = 0x4Cu;
    static constexpr ::std::size_t kField_EnableConeA = 0x50u;
    static constexpr ::std::size_t kField_ConePotisionB = 0x54u;
    static constexpr ::std::size_t kField_ConeDirectionB = 0x60u;
    static constexpr ::std::size_t kField_ConeAngleB = 0x6Cu;
    static constexpr ::std::size_t kField_ConeDistanceB = 0x70u;
    static constexpr ::std::size_t kField_EnableConeB = 0x74u;
    static constexpr ::std::size_t kField_ConePotisionC = 0x78u;
    static constexpr ::std::size_t kField_ConeDirectionC = 0x84u;
    static constexpr ::std::size_t kField_ConeAngleC = 0x90u;
    static constexpr ::std::size_t kField_ConeDistanceC = 0x94u;
    static constexpr ::std::size_t kField_EnableConeC = 0x98u;
    static constexpr ::std::size_t kField_TSCState = 0x9Cu;
    static constexpr ::std::size_t kField_TSCSpecialFixMat = 0xA0u;
    static constexpr ::std::size_t kField_TSCSimpFixMat = 0xA8u;
    static constexpr ::std::size_t kField_TSCMatRefCache = 0xB0u;
    static constexpr ::std::size_t kField_OptForceIRINoneInLod2 = 0xB8u;
    static constexpr ::std::size_t kField_SkipLod2WhenSaving = 0xB9u;
    static constexpr ::std::size_t kField_EnableOptForceIRINone = 0xBAu;
    static constexpr ::std::size_t kField_ShowWarningInfo = 0xBBu;
    static constexpr ::std::size_t kField_TSCNoiseScale = 0xBCu;
    static constexpr ::std::size_t kField_EnableSecondEdge = 0xC0u;
    static constexpr ::std::size_t kField_SecondEdgeConeID = 0xC4u;
    static constexpr ::std::size_t kField_SecondEdgeAngle = 0xC8u;
    static constexpr ::std::size_t kField_SecondEdgeColor = 0xCCu;
    static constexpr ::std::size_t kField_SecondEdgeWidthScale = 0xDCu;
    static constexpr ::std::size_t kField_SecondEdgeCylinderRadius = 0xE0u;
    static constexpr ::std::size_t kField_ABOGAIIGECL = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6FD4C0u;
    static constexpr ::std::uintptr_t kRva_OnLightMove = 0xF6FCE60u;
    static constexpr ::std::uintptr_t kRva_OnTSCChange = 0xF6FCEA0u;
    static constexpr ::std::uintptr_t kRva_SetEdgeScale = 0xF6FA870u;
    static constexpr ::std::uintptr_t kRva_SetEdgeParam = 0xF6FD000u;
    static constexpr ::std::uintptr_t kRva_OnEnterMap = 0xF6FD100u;
    static constexpr ::std::uintptr_t kRva_RegisterRenderer = 0xF6FD140u;
    static constexpr ::std::uintptr_t kRva_UnregisterRenderer = 0xF6FD1E0u;
    static constexpr ::std::uintptr_t kRva_EnableTestMode = 0xF6FD260u;
    static constexpr ::std::uintptr_t kRva_DisableTestMode = 0xF6FD2F0u;
    static constexpr ::std::uintptr_t kRva_IOCJCCBAIBE = 0xF6FCF50u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF6FD420u;
    static constexpr int kSlot_Spawned = 13;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF6FD470u;
    static constexpr int kSlot_Despawned = 14;
    static constexpr ::std::uintptr_t kRva_OverrideSecondEdge = 0xF6FA550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpaceCrisscrossGroupMonoPlugin_TypeDefinitionIndex = 73402u;
#pragma pack(push, 1)
class TimeSpaceCrisscrossGroupMonoPlugin : public ::Il2CppObject {
public:
    using TimeSpaceCrisscrossState = ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState;
    using m_SetEdgeRimDurationTime_d_u_41 = ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__m_SetEdgeRimDurationTime_d_u_41;
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Vector3 ConePotisionA; // 0x30
    ::UnityEngine::Vector3 ConeDirectionA; // 0x3C
    ::System::Single ConeAngleA; // 0x48
    ::System::Single ConeDistanceA; // 0x4C
    ::System::Boolean EnableConeA; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector3 ConePotisionB; // 0x54
    ::UnityEngine::Vector3 ConeDirectionB; // 0x60
    ::System::Single ConeAngleB; // 0x6C
    ::System::Single ConeDistanceB; // 0x70
    ::System::Boolean EnableConeB; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::UnityEngine::Vector3 ConePotisionC; // 0x78
    ::UnityEngine::Vector3 ConeDirectionC; // 0x84
    ::System::Single ConeAngleC; // 0x90
    ::System::Single ConeDistanceC; // 0x94
    ::System::Boolean EnableConeC; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState TSCState; // 0x9C
    ::UnityEngine::Material* TSCSpecialFixMat; // 0xA0
    ::UnityEngine::Material* TSCSimpFixMat; // 0xA8
    ::RPG::Client::TSCMaterialReferenceCache* TSCMatRefCache; // 0xB0
    ::System::Boolean OptForceIRINoneInLod2; // 0xB8
    ::System::Boolean SkipLod2WhenSaving; // 0xB9
    ::System::Boolean EnableOptForceIRINone; // 0xBA
    ::System::Boolean ShowWarningInfo; // 0xBB
    ::System::Single TSCNoiseScale; // 0xBC
    ::System::Boolean EnableSecondEdge; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::System::Int32 SecondEdgeConeID; // 0xC4
    ::System::Single SecondEdgeAngle; // 0xC8
    ::UnityEngine::Color SecondEdgeColor; // 0xCC
    ::System::Single SecondEdgeWidthScale; // 0xDC
    ::System::Single SecondEdgeCylinderRadius; // 0xE0
    ::std::uint8_t _pad_0xE4[0x4];
    ::UnityEngine::Coroutine* ABOGAIIGECL; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6FD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightMove { static constexpr ::std::uintptr_t rva = 0xF6FCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightMove"; using Fn = Fn_OnLightMove; };
    ::System::Void OnLightMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ONLIGHTMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ONLIGHTMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTSCChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTSCChange { static constexpr ::std::uintptr_t rva = 0xF6FCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTSCChange"; using Fn = Fn_OnTSCChange; };
    ::System::Void OnTSCChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ONTSCCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ONTSCCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEdgeScale = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEdgeScale { static constexpr ::std::uintptr_t rva = 0xF6FA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEdgeScale"; using Fn = Fn_SetEdgeScale; };
    ::System::Void SetEdgeScale(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_SETEDGESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_SETEDGESCALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEdgeParam = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEdgeParam { static constexpr ::std::uintptr_t rva = 0xF6FD000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEdgeParam"; using Fn = Fn_SetEdgeParam; };
    ::System::Void SetEdgeParam(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_SETEDGEPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_SETEDGEPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnEnterMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterMap { static constexpr ::std::uintptr_t rva = 0xF6FD100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterMap"; using Fn = Fn_OnEnterMap; };
    ::System::Void OnEnterMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ONENTERMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ONENTERMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterRenderer = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState, const ::MethodInfo*);
    struct Hook_RegisterRenderer { static constexpr ::std::uintptr_t rva = 0xF6FD140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRenderer"; using Fn = Fn_RegisterRenderer; };
    ::System::Void RegisterRenderer(::UnityEngine::Renderer* a1, ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_REGISTERRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_REGISTERRENDERER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnregisterRenderer = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_UnregisterRenderer { static constexpr ::std::uintptr_t rva = 0xF6FD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterRenderer"; using Fn = Fn_UnregisterRenderer; };
    ::System::Void UnregisterRenderer(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_UNREGISTERRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_UNREGISTERRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableTestMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableTestMode { static constexpr ::std::uintptr_t rva = 0xF6FD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTestMode"; using Fn = Fn_EnableTestMode; };
    ::System::Void EnableTestMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ENABLETESTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_ENABLETESTMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableTestMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableTestMode { static constexpr ::std::uintptr_t rva = 0xF6FD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableTestMode"; using Fn = Fn_DisableTestMode; };
    ::System::Void DisableTestMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_DISABLETESTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_DISABLETESTMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOCJCCBAIBE = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IOCJCCBAIBE { static constexpr ::std::uintptr_t rva = 0xF6FCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOCJCCBAIBE"; using Fn = Fn_IOCJCCBAIBE; };
    ::System::Collections::IEnumerator* IOCJCCBAIBE(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_IOCJCCBAIBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_IOCJCCBAIBE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF6FD420u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF6FD470u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OverrideSecondEdge = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_OverrideSecondEdge { static constexpr ::std::uintptr_t rva = 0xF6FA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideSecondEdge"; using Fn = Fn_OverrideSecondEdge; };
    ::System::Void OverrideSecondEdge(::System::Boolean a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_OVERRIDESECONDEDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPMONOPLUGIN_OVERRIDESECONDEDGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpaceCrisscrossGroupMonoPlugin) == 0xF0, "TimeSpaceCrisscrossGroupMonoPlugin size mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConePotisionA) == 0x30, "TimeSpaceCrisscrossGroupMonoPlugin.ConePotisionA offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConeDirectionA) == 0x3C, "TimeSpaceCrisscrossGroupMonoPlugin.ConeDirectionA offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConeAngleA) == 0x48, "TimeSpaceCrisscrossGroupMonoPlugin.ConeAngleA offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConeDistanceA) == 0x4C, "TimeSpaceCrisscrossGroupMonoPlugin.ConeDistanceA offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, EnableConeA) == 0x50, "TimeSpaceCrisscrossGroupMonoPlugin.EnableConeA offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConePotisionB) == 0x54, "TimeSpaceCrisscrossGroupMonoPlugin.ConePotisionB offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConeDirectionB) == 0x60, "TimeSpaceCrisscrossGroupMonoPlugin.ConeDirectionB offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConeAngleB) == 0x6C, "TimeSpaceCrisscrossGroupMonoPlugin.ConeAngleB offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConeDistanceB) == 0x70, "TimeSpaceCrisscrossGroupMonoPlugin.ConeDistanceB offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, EnableConeB) == 0x74, "TimeSpaceCrisscrossGroupMonoPlugin.EnableConeB offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConePotisionC) == 0x78, "TimeSpaceCrisscrossGroupMonoPlugin.ConePotisionC offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConeDirectionC) == 0x84, "TimeSpaceCrisscrossGroupMonoPlugin.ConeDirectionC offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConeAngleC) == 0x90, "TimeSpaceCrisscrossGroupMonoPlugin.ConeAngleC offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ConeDistanceC) == 0x94, "TimeSpaceCrisscrossGroupMonoPlugin.ConeDistanceC offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, EnableConeC) == 0x98, "TimeSpaceCrisscrossGroupMonoPlugin.EnableConeC offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, TSCState) == 0x9C, "TimeSpaceCrisscrossGroupMonoPlugin.TSCState offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, TSCSpecialFixMat) == 0xA0, "TimeSpaceCrisscrossGroupMonoPlugin.TSCSpecialFixMat offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, TSCSimpFixMat) == 0xA8, "TimeSpaceCrisscrossGroupMonoPlugin.TSCSimpFixMat offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, TSCMatRefCache) == 0xB0, "TimeSpaceCrisscrossGroupMonoPlugin.TSCMatRefCache offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, OptForceIRINoneInLod2) == 0xB8, "TimeSpaceCrisscrossGroupMonoPlugin.OptForceIRINoneInLod2 offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, SkipLod2WhenSaving) == 0xB9, "TimeSpaceCrisscrossGroupMonoPlugin.SkipLod2WhenSaving offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, EnableOptForceIRINone) == 0xBA, "TimeSpaceCrisscrossGroupMonoPlugin.EnableOptForceIRINone offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ShowWarningInfo) == 0xBB, "TimeSpaceCrisscrossGroupMonoPlugin.ShowWarningInfo offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, TSCNoiseScale) == 0xBC, "TimeSpaceCrisscrossGroupMonoPlugin.TSCNoiseScale offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, EnableSecondEdge) == 0xC0, "TimeSpaceCrisscrossGroupMonoPlugin.EnableSecondEdge offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, SecondEdgeConeID) == 0xC4, "TimeSpaceCrisscrossGroupMonoPlugin.SecondEdgeConeID offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, SecondEdgeAngle) == 0xC8, "TimeSpaceCrisscrossGroupMonoPlugin.SecondEdgeAngle offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, SecondEdgeColor) == 0xCC, "TimeSpaceCrisscrossGroupMonoPlugin.SecondEdgeColor offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, SecondEdgeWidthScale) == 0xDC, "TimeSpaceCrisscrossGroupMonoPlugin.SecondEdgeWidthScale offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, SecondEdgeCylinderRadius) == 0xE0, "TimeSpaceCrisscrossGroupMonoPlugin.SecondEdgeCylinderRadius offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupMonoPlugin, ABOGAIIGECL) == 0xE8, "TimeSpaceCrisscrossGroupMonoPlugin.ABOGAIIGECL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
