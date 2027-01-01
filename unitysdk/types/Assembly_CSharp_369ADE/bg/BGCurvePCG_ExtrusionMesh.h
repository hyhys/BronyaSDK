#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGCurvePCG_ExtrusionMesh__GeometrySetting.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGCurvePCG_MeshGeneratorBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGCurvePCG_MeshGeneratorBase__UVMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_CTOR_OFFSET UNITYSDK_OFFSET(0xF958EA0)
#define RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF957150)
#define RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_HOEKDHBPGAI_OFFSET UNITYSDK_OFFSET(0xF957230)
#define RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_MPNEPIGKJOG_OFFSET UNITYSDK_OFFSET(0xF957790)
#define RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_JBBFLNDCNFG_OFFSET UNITYSDK_OFFSET(0xF9582D0)
#define RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_AIBFNLFNFEE_OFFSET UNITYSDK_OFFSET(0xF9583B0)
#define RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_FHPAOJGFHHE_OFFSET UNITYSDK_OFFSET(0xF958400)
#define RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_ALGEAIFNEDA_OFFSET UNITYSDK_OFFSET(0xF9572A0)
#define RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_GJBDGBBCAEJ_OFFSET UNITYSDK_OFFSET(0xF958440)
#define RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_BGFPOHBKNOJ_OFFSET UNITYSDK_OFFSET(0xF957800)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_ExtrusionMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54240u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GrpupName = 0x30u;
    static constexpr ::std::size_t kField_Material = 0x38u;
    static constexpr ::std::size_t kField_SecctionMaterial = 0x40u;
    static constexpr ::std::size_t kField_MeshSaveFolder = 0x48u;
    static constexpr ::std::size_t kField_MeshAssetName = 0x50u;
    static constexpr ::std::size_t kField_Setting = 0x58u;
    static constexpr ::std::size_t kField_m_MeshList = 0x98u;
    static constexpr ::std::size_t kField_m_UVType = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF958EA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF957150u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_HOEKDHBPGAI = 0xF957230u;
    static constexpr ::std::uintptr_t kRva_MPNEPIGKJOG = 0xF957790u;
    static constexpr int kSlot_MPNEPIGKJOG = 5;
    static constexpr ::std::uintptr_t kRva_JBBFLNDCNFG = 0xF9582D0u;
    static constexpr ::std::uintptr_t kRva_AIBFNLFNFEE = 0xF9583B0u;
    static constexpr ::std::uintptr_t kRva_FHPAOJGFHHE = 0xF958400u;
    static constexpr ::std::uintptr_t kRva_ALGEAIFNEDA = 0xF9572A0u;
    static constexpr ::std::uintptr_t kRva_GJBDGBBCAEJ = 0xF958440u;
    static constexpr ::std::uintptr_t kRva_BGFPOHBKNOJ = 0xF957800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_ExtrusionMesh_TypeDefinitionIndex = 54240u;
#pragma pack(push, 1)
class BGCurvePCG_ExtrusionMesh : public ::RPG::Editor::BGCurvePCG_MeshGeneratorBase {
public:
    using GeometrySetting = ::RPG::Editor::BGCurvePCG_ExtrusionMesh__GeometrySetting;
    ::System::String* GrpupName; // 0x30
    ::UnityEngine::Material* Material; // 0x38
    ::UnityEngine::Material* SecctionMaterial; // 0x40
    ::System::String* MeshSaveFolder; // 0x48
    ::System::String* MeshAssetName; // 0x50
    ::RPG::Editor::BGCurvePCG_ExtrusionMesh__GeometrySetting Setting; // 0x58
    ::Il2CppList<::UnityEngine::Mesh*>* m_MeshList; // 0x98
    ::RPG::Editor::BGCurvePCG_MeshGeneratorBase__UVMode m_UVType; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF958EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::BGCurveExtention*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF957150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::BGCurveExtention* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGCurveExtention*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::BGCurveExtention* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_HOEKDHBPGAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOEKDHBPGAI { static constexpr ::std::uintptr_t rva = 0xF957230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOEKDHBPGAI"; using Fn = Fn_HOEKDHBPGAI; };
    ::System::Void HOEKDHBPGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_HOEKDHBPGAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_HOEKDHBPGAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPNEPIGKJOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPNEPIGKJOG { static constexpr ::std::uintptr_t rva = 0xF957790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MPNEPIGKJOG"; using Fn = Fn_MPNEPIGKJOG; };
    ::System::Void MPNEPIGKJOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_MPNEPIGKJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_MPNEPIGKJOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MPNEPIGKJOG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JBBFLNDCNFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBBFLNDCNFG { static constexpr ::std::uintptr_t rva = 0xF9582D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBBFLNDCNFG"; using Fn = Fn_JBBFLNDCNFG; };
    ::System::Void JBBFLNDCNFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_JBBFLNDCNFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_JBBFLNDCNFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIBFNLFNFEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIBFNLFNFEE { static constexpr ::std::uintptr_t rva = 0xF9583B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBFNLFNFEE"; using Fn = Fn_AIBFNLFNFEE; };
    ::System::Void AIBFNLFNFEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_AIBFNLFNFEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_AIBFNLFNFEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHPAOJGFHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPAOJGFHHE { static constexpr ::std::uintptr_t rva = 0xF958400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAOJGFHHE"; using Fn = Fn_FHPAOJGFHHE; };
    ::System::Void FHPAOJGFHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_FHPAOJGFHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_FHPAOJGFHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALGEAIFNEDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALGEAIFNEDA { static constexpr ::std::uintptr_t rva = 0xF9572A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGEAIFNEDA"; using Fn = Fn_ALGEAIFNEDA; };
    ::System::Void ALGEAIFNEDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_ALGEAIFNEDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_ALGEAIFNEDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJBDGBBCAEJ = ::UnityEngine::Mesh* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GJBDGBBCAEJ { static constexpr ::std::uintptr_t rva = 0xF958440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJBDGBBCAEJ"; using Fn = Fn_GJBDGBBCAEJ; };
    ::UnityEngine::Mesh* GJBDGBBCAEJ(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_GJBDGBBCAEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_GJBDGBBCAEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGFPOHBKNOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGFPOHBKNOJ { static constexpr ::std::uintptr_t rva = 0xF957800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGFPOHBKNOJ"; using Fn = Fn_BGFPOHBKNOJ; };
    ::System::Void BGFPOHBKNOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_BGFPOHBKNOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_BGFPOHBKNOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_ExtrusionMesh) == 0xA8, "BGCurvePCG_ExtrusionMesh size mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh, GrpupName) == 0x30, "BGCurvePCG_ExtrusionMesh.GrpupName offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh, Material) == 0x38, "BGCurvePCG_ExtrusionMesh.Material offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh, SecctionMaterial) == 0x40, "BGCurvePCG_ExtrusionMesh.SecctionMaterial offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh, MeshSaveFolder) == 0x48, "BGCurvePCG_ExtrusionMesh.MeshSaveFolder offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh, MeshAssetName) == 0x50, "BGCurvePCG_ExtrusionMesh.MeshAssetName offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh, Setting) == 0x58, "BGCurvePCG_ExtrusionMesh.Setting offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh, m_MeshList) == 0x98, "BGCurvePCG_ExtrusionMesh.m_MeshList offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh, m_UVType) == 0xA0, "BGCurvePCG_ExtrusionMesh.m_UVType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
