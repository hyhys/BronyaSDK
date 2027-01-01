#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_EDITOR_BGCURVEPCG_ROAD_CTOR_OFFSET UNITYSDK_OFFSET(0xF960DE0)
#define RPG_EDITOR_BGCURVEPCG_ROAD_INIT_OFFSET UNITYSDK_OFFSET(0xF95EDC0)
#define RPG_EDITOR_BGCURVEPCG_ROAD_GENERATE_OFFSET UNITYSDK_OFFSET(0xF95F6F0)
#define RPG_EDITOR_BGCURVEPCG_ROAD_CLEAROBJECT_OFFSET UNITYSDK_OFFSET(0xF95F9D0)
#define RPG_EDITOR_BGCURVEPCG_ROAD_BAKE_OFFSET UNITYSDK_OFFSET(0xF95FA10)
#define RPG_EDITOR_BGCURVEPCG_ROAD_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xF95FE90)
#define RPG_EDITOR_BGCURVEPCG_ROAD_ONTRACKGENERATORCHANGED_OFFSET UNITYSDK_OFFSET(0xF960160)
#define RPG_EDITOR_BGCURVEPCG_ROAD_DIFNCDMLIBI_OFFSET UNITYSDK_OFFSET(0xF9601D0)
#define RPG_EDITOR_BGCURVEPCG_ROAD_CNEHNNIIIIP_OFFSET UNITYSDK_OFFSET(0xF9608D0)
#define RPG_EDITOR_BGCURVEPCG_ROAD_NGGAHDFNDKA_OFFSET UNITYSDK_OFFSET(0xF960AF0)
#define RPG_EDITOR_BGCURVEPCG_ROAD_KIHOLKKHKON_OFFSET UNITYSDK_OFFSET(0xF95F6B0)
#define RPG_EDITOR_BGCURVEPCG_ROAD_IPNFPCABKHC_OFFSET UNITYSDK_OFFSET(0xF960DA0)
#define RPG_EDITOR_BGCURVEPCG_ROAD_FLCPNLIJGPD_OFFSET UNITYSDK_OFFSET(0xF95EEE0)
#define RPG_EDITOR_BGCURVEPCG_ROAD_CLEOMKNIALF_OFFSET UNITYSDK_OFFSET(0xF95F400)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_Road_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54233u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackIndex = 0x18u;
    static constexpr ::std::size_t kField_PartIndex = 0x1Cu;
    static constexpr ::std::size_t kField_ObjectName = 0x20u;
    static constexpr ::std::size_t kField_BaseAssetFolder = 0x28u;
    static constexpr ::std::size_t kField_PrefabAssetFolder = 0x30u;
    static constexpr ::std::size_t kField_TrackMaterialPath = 0x38u;
    static constexpr ::std::size_t kField_TrackSectionMaterialPath = 0x40u;
    static constexpr ::std::size_t kField_AcceleratorMaterialPath = 0x48u;
    static constexpr ::std::size_t kField_ReducerMaterialPath = 0x50u;
    static constexpr ::std::size_t kField_EKHKMEFCMAE = 0x58u;
    static constexpr ::std::size_t kField_NKNGIKMCBCO = 0x60u;
    static constexpr ::std::size_t kField_HKPJBOLNIBK = 0x68u;
    static constexpr ::std::size_t kField_FHAEGNLICCM = 0x70u;
    static constexpr ::std::size_t kField_OEMINBANPEJ = 0x78u;
    static constexpr ::std::size_t kField_JOGIFJNFEAC = 0x80u;
    static constexpr ::std::size_t kField_NNGLNGAKGLD = 0x88u;
    static constexpr ::std::size_t kField_TrackGenerator = 0x90u;
    static constexpr ::std::size_t kField_AcceleratorGenarator = 0x98u;
    static constexpr ::std::size_t kField_ReducerGenarator = 0xA0u;
    static constexpr ::std::size_t kField_LinearModuleGenarator = 0xA8u;
    static constexpr ::std::size_t kField_CurveScatters = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF960DE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF95EDC0u;
    static constexpr ::std::uintptr_t kRva_Generate = 0xF95F6F0u;
    static constexpr ::std::uintptr_t kRva_ClearObject = 0xF95F9D0u;
    static constexpr ::std::uintptr_t kRva_Bake = 0xF95FA10u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xF95FE90u;
    static constexpr ::std::uintptr_t kRva_OnTrackGeneratorChanged = 0xF960160u;
    static constexpr ::std::uintptr_t kRva_DIFNCDMLIBI = 0xF9601D0u;
    static constexpr ::std::uintptr_t kRva_CNEHNNIIIIP = 0xF9608D0u;
    static constexpr ::std::uintptr_t kRva_NGGAHDFNDKA = 0xF960AF0u;
    static constexpr ::std::uintptr_t kRva_KIHOLKKHKON = 0xF95F6B0u;
    static constexpr ::std::uintptr_t kRva_IPNFPCABKHC = 0xF960DA0u;
    static constexpr ::std::uintptr_t kRva_FLCPNLIJGPD = 0xF95EEE0u;
    static constexpr ::std::uintptr_t kRva_CLEOMKNIALF = 0xF95F400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_Road_TypeDefinitionIndex = 54233u;
#pragma pack(push, 1)
class BGCurvePCG_Road : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass27_0 = ::RPG::Editor::BGCurvePCG_Road__u_u_c_u_DisplayClass27_0;
    ::System::Int32 TrackIndex; // 0x18
    ::System::Int32 PartIndex; // 0x1C
    ::System::String* ObjectName; // 0x20
    ::System::String* BaseAssetFolder; // 0x28
    ::System::String* PrefabAssetFolder; // 0x30
    ::System::String* TrackMaterialPath; // 0x38
    ::System::String* TrackSectionMaterialPath; // 0x40
    ::System::String* AcceleratorMaterialPath; // 0x48
    ::System::String* ReducerMaterialPath; // 0x50
    ::BGCurveExtention* EKHKMEFCMAE; // 0x58
    ::UnityEngine::Material* NKNGIKMCBCO; // 0x60
    ::UnityEngine::Material* HKPJBOLNIBK; // 0x68
    ::UnityEngine::Material* FHAEGNLICCM; // 0x70
    ::UnityEngine::Material* OEMINBANPEJ; // 0x78
    ::UnityEngine::GameObject* JOGIFJNFEAC; // 0x80
    ::System::String* NNGLNGAKGLD; // 0x88
    ::RPG::Editor::BGCurvePCG_ExtrusionMesh* TrackGenerator; // 0x90
    ::RPG::Editor::BGCurvePCG_MultSubMesh* AcceleratorGenarator; // 0x98
    ::RPG::Editor::BGCurvePCG_MultSubMesh* ReducerGenarator; // 0xA0
    ::RPG::Editor::BGCurvePCG_LinearModuleGenerator* LinearModuleGenarator; // 0xA8
    ::Il2CppList<::RPG::Editor::BGCurvePCG_CurveScatter*>* CurveScatters; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF960DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF95EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Generate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Generate { static constexpr ::std::uintptr_t rva = 0xF95F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Generate"; using Fn = Fn_Generate; };
    ::System::Void Generate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_GENERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_GENERATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearObject { static constexpr ::std::uintptr_t rva = 0xF95F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearObject"; using Fn = Fn_ClearObject; };
    ::System::Void ClearObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_CLEAROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_CLEAROBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Bake { static constexpr ::std::uintptr_t rva = 0xF95FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bake"; using Fn = Fn_Bake; };
    ::System::Void Bake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_BAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_BAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xF95FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTrackGeneratorChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTrackGeneratorChanged { static constexpr ::std::uintptr_t rva = 0xF960160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTrackGeneratorChanged"; using Fn = Fn_OnTrackGeneratorChanged; };
    ::System::Void OnTrackGeneratorChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_ONTRACKGENERATORCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_ONTRACKGENERATORCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIFNCDMLIBI = ::System::Void (*)(void*, ::RPG::Client::LinearModuleRendererMonoPlugin**, ::RPG::Client::LinearModuleRendererMonoPlugin**, ::System::Int32, const ::MethodInfo*);
    struct Hook_DIFNCDMLIBI { static constexpr ::std::uintptr_t rva = 0xF9601D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIFNCDMLIBI"; using Fn = Fn_DIFNCDMLIBI; };
    ::System::Void DIFNCDMLIBI(::RPG::Client::LinearModuleRendererMonoPlugin** a1, ::RPG::Client::LinearModuleRendererMonoPlugin** a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_DIFNCDMLIBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LinearModuleRendererMonoPlugin**, ::RPG::Client::LinearModuleRendererMonoPlugin**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_DIFNCDMLIBI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CNEHNNIIIIP = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CNEHNNIIIIP { static constexpr ::std::uintptr_t rva = 0xF9608D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNEHNNIIIIP"; using Fn = Fn_CNEHNNIIIIP; };
    ::UnityEngine::GameObject* CNEHNNIIIIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_CNEHNNIIIIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_CNEHNNIIIIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGGAHDFNDKA = ::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NGGAHDFNDKA { static constexpr ::std::uintptr_t rva = 0xF960AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGGAHDFNDKA"; using Fn = Fn_NGGAHDFNDKA; };
    ::Il2CppArray<::UnityEngine::Transform*>* NGGAHDFNDKA(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_NGGAHDFNDKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_NGGAHDFNDKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIHOLKKHKON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIHOLKKHKON { static constexpr ::std::uintptr_t rva = 0xF95F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIHOLKKHKON"; using Fn = Fn_KIHOLKKHKON; };
    ::System::Void KIHOLKKHKON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_KIHOLKKHKON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_KIHOLKKHKON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPNFPCABKHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPNFPCABKHC { static constexpr ::std::uintptr_t rva = 0xF960DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNFPCABKHC"; using Fn = Fn_IPNFPCABKHC; };
    ::System::Void IPNFPCABKHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_IPNFPCABKHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_IPNFPCABKHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLCPNLIJGPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLCPNLIJGPD { static constexpr ::std::uintptr_t rva = 0xF95EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLCPNLIJGPD"; using Fn = Fn_FLCPNLIJGPD; };
    ::System::Void FLCPNLIJGPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_FLCPNLIJGPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_FLCPNLIJGPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLEOMKNIALF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLEOMKNIALF { static constexpr ::std::uintptr_t rva = 0xF95F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEOMKNIALF"; using Fn = Fn_CLEOMKNIALF; };
    ::System::Void CLEOMKNIALF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_CLEOMKNIALF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_CLEOMKNIALF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_Road) == 0xB8, "BGCurvePCG_Road size mismatch");
static_assert(offsetof(BGCurvePCG_Road, TrackIndex) == 0x18, "BGCurvePCG_Road.TrackIndex offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, PartIndex) == 0x1C, "BGCurvePCG_Road.PartIndex offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, ObjectName) == 0x20, "BGCurvePCG_Road.ObjectName offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, BaseAssetFolder) == 0x28, "BGCurvePCG_Road.BaseAssetFolder offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, PrefabAssetFolder) == 0x30, "BGCurvePCG_Road.PrefabAssetFolder offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, TrackMaterialPath) == 0x38, "BGCurvePCG_Road.TrackMaterialPath offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, TrackSectionMaterialPath) == 0x40, "BGCurvePCG_Road.TrackSectionMaterialPath offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, AcceleratorMaterialPath) == 0x48, "BGCurvePCG_Road.AcceleratorMaterialPath offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, ReducerMaterialPath) == 0x50, "BGCurvePCG_Road.ReducerMaterialPath offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, EKHKMEFCMAE) == 0x58, "BGCurvePCG_Road.EKHKMEFCMAE offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, NKNGIKMCBCO) == 0x60, "BGCurvePCG_Road.NKNGIKMCBCO offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, HKPJBOLNIBK) == 0x68, "BGCurvePCG_Road.HKPJBOLNIBK offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, FHAEGNLICCM) == 0x70, "BGCurvePCG_Road.FHAEGNLICCM offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, OEMINBANPEJ) == 0x78, "BGCurvePCG_Road.OEMINBANPEJ offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, JOGIFJNFEAC) == 0x80, "BGCurvePCG_Road.JOGIFJNFEAC offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, NNGLNGAKGLD) == 0x88, "BGCurvePCG_Road.NNGLNGAKGLD offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, TrackGenerator) == 0x90, "BGCurvePCG_Road.TrackGenerator offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, AcceleratorGenarator) == 0x98, "BGCurvePCG_Road.AcceleratorGenarator offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, ReducerGenarator) == 0xA0, "BGCurvePCG_Road.ReducerGenarator offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, LinearModuleGenarator) == 0xA8, "BGCurvePCG_Road.LinearModuleGenarator offset mismatch");
static_assert(offsetof(BGCurvePCG_Road, CurveScatters) == 0xB0, "BGCurvePCG_Road.CurveScatters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
