#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGCurvePCG_MeshGeneratorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF95D660)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF958FC0)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0xF9590A0)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_HNJEHJDMJKG_OFFSET UNITYSDK_OFFSET(0xF959180)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_MPNEPIGKJOG_OFFSET UNITYSDK_OFFSET(0xF95B1E0)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_BGFPOHBKNOJ_OFFSET UNITYSDK_OFFSET(0xF95B970)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_JEDFPCFKOJH_OFFSET UNITYSDK_OFFSET(0xF9592D0)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_FHPAOJGFHHE_OFFSET UNITYSDK_OFFSET(0xF95CDA0)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_KFOKBOEIJIK_OFFSET UNITYSDK_OFFSET(0xF9597B0)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_NAIJGAMNJIE_OFFSET UNITYSDK_OFFSET(0xF95B9B0)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_NJJIELIDCCB_OFFSET UNITYSDK_OFFSET(0xF95C350)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_MBJOPKPFDIP_OFFSET UNITYSDK_OFFSET(0xF95CFE0)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_FMJAACKGFKJ_OFFSET UNITYSDK_OFFSET(0xF95D5E0)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_IIDAMBPJIFG_OFFSET UNITYSDK_OFFSET(0xF95D540)
#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_DDOIACBMHCL_OFFSET UNITYSDK_OFFSET(0xF95CE10)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_LinearModuleGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54242u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GrpupName = 0x30u;
    static constexpr ::std::size_t kField_ControlPointDistRange = 0x38u;
    static constexpr ::std::size_t kField_Tolerance = 0x40u;
    static constexpr ::std::size_t kField_IfGenerateDebugObject = 0x44u;
    static constexpr ::std::size_t kField_ModuleDatas = 0x48u;
    static constexpr ::std::size_t kField_m_RendererPlugin = 0x50u;
    static constexpr ::std::size_t kField_m_GroupID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF95D660u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF958FC0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0xF9590A0u;
    static constexpr ::std::uintptr_t kRva_HNJEHJDMJKG = 0xF959180u;
    static constexpr ::std::uintptr_t kRva_MPNEPIGKJOG = 0xF95B1E0u;
    static constexpr int kSlot_MPNEPIGKJOG = 5;
    static constexpr ::std::uintptr_t kRva_BGFPOHBKNOJ = 0xF95B970u;
    static constexpr ::std::uintptr_t kRva_JEDFPCFKOJH = 0xF9592D0u;
    static constexpr ::std::uintptr_t kRva_FHPAOJGFHHE = 0xF95CDA0u;
    static constexpr ::std::uintptr_t kRva_KFOKBOEIJIK = 0xF9597B0u;
    static constexpr ::std::uintptr_t kRva_NAIJGAMNJIE = 0xF95B9B0u;
    static constexpr ::std::uintptr_t kRva_NJJIELIDCCB = 0xF95C350u;
    static constexpr ::std::uintptr_t kRva_MBJOPKPFDIP = 0xF95CFE0u;
    static constexpr ::std::uintptr_t kRva_FMJAACKGFKJ = 0xF95D5E0u;
    static constexpr ::std::uintptr_t kRva_IIDAMBPJIFG = 0xF95D540u;
    static constexpr ::std::uintptr_t kRva_DDOIACBMHCL = 0xF95CE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_LinearModuleGenerator_TypeDefinitionIndex = 54242u;
#pragma pack(push, 1)
class BGCurvePCG_LinearModuleGenerator : public ::RPG::Editor::BGCurvePCG_MeshGeneratorBase {
public:
    using ItemData = ::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ItemData;
    using ModuleData = ::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ModuleData;
    ::System::String* GrpupName; // 0x30
    ::UnityEngine::Vector2 ControlPointDistRange; // 0x38
    ::System::Single Tolerance; // 0x40
    ::System::Boolean IfGenerateDebugObject; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::Il2CppList<::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ModuleData*>* ModuleDatas; // 0x48
    ::RPG::Client::LinearModuleRendererMonoPlugin* m_RendererPlugin; // 0x50
    ::System::Int32 m_GroupID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF95D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::BGCurveExtention*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF958FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::BGCurveExtention* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGCurveExtention*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::BGCurveExtention* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_KPJGDHLENIP_2 = ::System::Void (*)(void*, ::BGCurveExtention*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0xF9590A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::System::Void KPJGDHLENIP_2(::BGCurveExtention* a1, ::UnityEngine::Transform* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_KPJGDHLENIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGCurveExtention*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_KPJGDHLENIP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HNJEHJDMJKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNJEHJDMJKG { static constexpr ::std::uintptr_t rva = 0xF959180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJEHJDMJKG"; using Fn = Fn_HNJEHJDMJKG; };
    ::System::Void HNJEHJDMJKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_HNJEHJDMJKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_HNJEHJDMJKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPNEPIGKJOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPNEPIGKJOG { static constexpr ::std::uintptr_t rva = 0xF95B1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MPNEPIGKJOG"; using Fn = Fn_MPNEPIGKJOG; };
    ::System::Void MPNEPIGKJOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_MPNEPIGKJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_MPNEPIGKJOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MPNEPIGKJOG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BGFPOHBKNOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGFPOHBKNOJ { static constexpr ::std::uintptr_t rva = 0xF95B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGFPOHBKNOJ"; using Fn = Fn_BGFPOHBKNOJ; };
    ::System::Void BGFPOHBKNOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_BGFPOHBKNOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_BGFPOHBKNOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEDFPCFKOJH = ::System::Void (*)(void*, ::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ModuleData*, const ::MethodInfo*);
    struct Hook_JEDFPCFKOJH { static constexpr ::std::uintptr_t rva = 0xF9592D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEDFPCFKOJH"; using Fn = Fn_JEDFPCFKOJH; };
    ::System::Void JEDFPCFKOJH(::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ModuleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_JEDFPCFKOJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ModuleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_JEDFPCFKOJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHPAOJGFHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPAOJGFHHE { static constexpr ::std::uintptr_t rva = 0xF95CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAOJGFHHE"; using Fn = Fn_FHPAOJGFHHE; };
    ::System::Void FHPAOJGFHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_FHPAOJGFHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_FHPAOJGFHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFOKBOEIJIK = ::System::Void (*)(void*, ::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ModuleData*, const ::MethodInfo*);
    struct Hook_KFOKBOEIJIK { static constexpr ::std::uintptr_t rva = 0xF9597B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFOKBOEIJIK"; using Fn = Fn_KFOKBOEIJIK; };
    ::System::Void KFOKBOEIJIK(::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ModuleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_KFOKBOEIJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ModuleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_KFOKBOEIJIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAIJGAMNJIE = ::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>* (*)(void*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NAIJGAMNJIE { static constexpr ::std::uintptr_t rva = 0xF95B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAIJGAMNJIE"; using Fn = Fn_NAIJGAMNJIE; };
    ::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>* NAIJGAMNJIE(::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_NAIJGAMNJIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>* (*)(void*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_NAIJGAMNJIE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJJIELIDCCB = ::Il2CppList<::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ItemData*>* (*)(void*, ::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NJJIELIDCCB { static constexpr ::std::uintptr_t rva = 0xF95C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJJIELIDCCB"; using Fn = Fn_NJJIELIDCCB; };
    ::Il2CppList<::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ItemData*>* NJJIELIDCCB(::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_NJJIELIDCCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ItemData*>* (*)(void*, ::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_NJJIELIDCCB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MBJOPKPFDIP = ::UnityEngine::Vector4 (*)(void*, ::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ItemData*, const ::MethodInfo*);
    struct Hook_MBJOPKPFDIP { static constexpr ::std::uintptr_t rva = 0xF95CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBJOPKPFDIP"; using Fn = Fn_MBJOPKPFDIP; };
    ::UnityEngine::Vector4 MBJOPKPFDIP(::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_MBJOPKPFDIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_MBJOPKPFDIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMJAACKGFKJ = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FMJAACKGFKJ { static constexpr ::std::uintptr_t rva = 0xF95D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJAACKGFKJ"; using Fn = Fn_FMJAACKGFKJ; };
    ::System::Single FMJAACKGFKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_FMJAACKGFKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_FMJAACKGFKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIDAMBPJIFG = ::System::UInt32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IIDAMBPJIFG { static constexpr ::std::uintptr_t rva = 0xF95D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDAMBPJIFG"; using Fn = Fn_IIDAMBPJIFG; };
    ::System::UInt32 IIDAMBPJIFG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_IIDAMBPJIFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_IIDAMBPJIFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDOIACBMHCL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DDOIACBMHCL { static constexpr ::std::uintptr_t rva = 0xF95CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDOIACBMHCL"; using Fn = Fn_DDOIACBMHCL; };
    ::System::Boolean DDOIACBMHCL(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_DDOIACBMHCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_DDOIACBMHCL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_LinearModuleGenerator) == 0x60, "BGCurvePCG_LinearModuleGenerator size mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator, GrpupName) == 0x30, "BGCurvePCG_LinearModuleGenerator.GrpupName offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator, ControlPointDistRange) == 0x38, "BGCurvePCG_LinearModuleGenerator.ControlPointDistRange offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator, Tolerance) == 0x40, "BGCurvePCG_LinearModuleGenerator.Tolerance offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator, IfGenerateDebugObject) == 0x44, "BGCurvePCG_LinearModuleGenerator.IfGenerateDebugObject offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator, ModuleDatas) == 0x48, "BGCurvePCG_LinearModuleGenerator.ModuleDatas offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator, m_RendererPlugin) == 0x50, "BGCurvePCG_LinearModuleGenerator.m_RendererPlugin offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator, m_GroupID) == 0x58, "BGCurvePCG_LinearModuleGenerator.m_GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
