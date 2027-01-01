#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGCurvePCG_CurveScatter__ScatterSetting.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGCurvePCG_MeshGeneratorBase.h"

#define RPG_EDITOR_BGCURVEPCG_CURVESCATTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF9570C0)
#define RPG_EDITOR_BGCURVEPCG_CURVESCATTER_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF956360)
#define RPG_EDITOR_BGCURVEPCG_CURVESCATTER_HNJEHJDMJKG_OFFSET UNITYSDK_OFFSET(0xF9564A0)
#define RPG_EDITOR_BGCURVEPCG_CURVESCATTER_MPNEPIGKJOG_OFFSET UNITYSDK_OFFSET(0xF9565D0)
#define RPG_EDITOR_BGCURVEPCG_CURVESCATTER_NEAHCOOPECD_OFFSET UNITYSDK_OFFSET(0xF9564F0)
#define RPG_EDITOR_BGCURVEPCG_CURVESCATTER_FHPAOJGFHHE_OFFSET UNITYSDK_OFFSET(0xF957000)
#define RPG_EDITOR_BGCURVEPCG_CURVESCATTER_AIBFNLFNFEE_OFFSET UNITYSDK_OFFSET(0xF957040)
#define RPG_EDITOR_BGCURVEPCG_CURVESCATTER_NAIJGAMNJIE_OFFSET UNITYSDK_OFFSET(0xF956980)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_CurveScatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54237u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GrpupName = 0x30u;
    static constexpr ::std::size_t kField_ModuleObject = 0x38u;
    static constexpr ::std::size_t kField_Setting = 0x40u;
    static constexpr ::std::size_t kField_m_ScatterPoints = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9570C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF956360u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_HNJEHJDMJKG = 0xF9564A0u;
    static constexpr ::std::uintptr_t kRva_MPNEPIGKJOG = 0xF9565D0u;
    static constexpr int kSlot_MPNEPIGKJOG = 5;
    static constexpr ::std::uintptr_t kRva_NEAHCOOPECD = 0xF9564F0u;
    static constexpr ::std::uintptr_t kRva_FHPAOJGFHHE = 0xF957000u;
    static constexpr ::std::uintptr_t kRva_AIBFNLFNFEE = 0xF957040u;
    static constexpr ::std::uintptr_t kRva_NAIJGAMNJIE = 0xF956980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_CurveScatter_TypeDefinitionIndex = 54237u;
#pragma pack(push, 1)
class BGCurvePCG_CurveScatter : public ::RPG::Editor::BGCurvePCG_MeshGeneratorBase {
public:
    using NHPPEMJONFE = ::RPG::Editor::BGCurvePCG_CurveScatter__NHPPEMJONFE;
    using ScatterSetting = ::RPG::Editor::BGCurvePCG_CurveScatter__ScatterSetting;
    ::System::String* GrpupName; // 0x30
    ::UnityEngine::GameObject* ModuleObject; // 0x38
    ::RPG::Editor::BGCurvePCG_CurveScatter__ScatterSetting Setting; // 0x40
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppList<::RPG::Editor::BGCurvePCG_CurveScatter__NHPPEMJONFE*>* m_ScatterPoints; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9570C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_CURVESCATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_CURVESCATTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::BGCurveExtention*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF956360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::BGCurveExtention* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_CURVESCATTER_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGCurveExtention*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_CURVESCATTER_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::BGCurveExtention* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_HNJEHJDMJKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNJEHJDMJKG { static constexpr ::std::uintptr_t rva = 0xF9564A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJEHJDMJKG"; using Fn = Fn_HNJEHJDMJKG; };
    ::System::Void HNJEHJDMJKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_CURVESCATTER_HNJEHJDMJKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_CURVESCATTER_HNJEHJDMJKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPNEPIGKJOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPNEPIGKJOG { static constexpr ::std::uintptr_t rva = 0xF9565D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MPNEPIGKJOG"; using Fn = Fn_MPNEPIGKJOG; };
    ::System::Void MPNEPIGKJOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_CURVESCATTER_MPNEPIGKJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_CURVESCATTER_MPNEPIGKJOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MPNEPIGKJOG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NEAHCOOPECD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEAHCOOPECD { static constexpr ::std::uintptr_t rva = 0xF9564F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEAHCOOPECD"; using Fn = Fn_NEAHCOOPECD; };
    ::System::Void NEAHCOOPECD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_CURVESCATTER_NEAHCOOPECD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_CURVESCATTER_NEAHCOOPECD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHPAOJGFHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPAOJGFHHE { static constexpr ::std::uintptr_t rva = 0xF957000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAOJGFHHE"; using Fn = Fn_FHPAOJGFHHE; };
    ::System::Void FHPAOJGFHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_CURVESCATTER_FHPAOJGFHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_CURVESCATTER_FHPAOJGFHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIBFNLFNFEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIBFNLFNFEE { static constexpr ::std::uintptr_t rva = 0xF957040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBFNLFNFEE"; using Fn = Fn_AIBFNLFNFEE; };
    ::System::Void AIBFNLFNFEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_CURVESCATTER_AIBFNLFNFEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_CURVESCATTER_AIBFNLFNFEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAIJGAMNJIE = ::Il2CppList<::RPG::Editor::BGCurvePCG_CurveScatter__NHPPEMJONFE*>* (*)(void*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::RPG::Editor::BGCurvePCG_CurveScatter__ScatterSetting, const ::MethodInfo*);
    struct Hook_NAIJGAMNJIE { static constexpr ::std::uintptr_t rva = 0xF956980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAIJGAMNJIE"; using Fn = Fn_NAIJGAMNJIE; };
    ::Il2CppList<::RPG::Editor::BGCurvePCG_CurveScatter__NHPPEMJONFE*>* NAIJGAMNJIE(::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* a1, ::RPG::Editor::BGCurvePCG_CurveScatter__ScatterSetting a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_CURVESCATTER_NAIJGAMNJIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Editor::BGCurvePCG_CurveScatter__NHPPEMJONFE*>* (*)(void*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::RPG::Editor::BGCurvePCG_CurveScatter__ScatterSetting, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_CURVESCATTER_NAIJGAMNJIE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_CurveScatter) == 0x68, "BGCurvePCG_CurveScatter size mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter, GrpupName) == 0x30, "BGCurvePCG_CurveScatter.GrpupName offset mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter, ModuleObject) == 0x38, "BGCurvePCG_CurveScatter.ModuleObject offset mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter, Setting) == 0x40, "BGCurvePCG_CurveScatter.Setting offset mismatch");
static_assert(offsetof(BGCurvePCG_CurveScatter, m_ScatterPoints) == 0x60, "BGCurvePCG_CurveScatter.m_ScatterPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
