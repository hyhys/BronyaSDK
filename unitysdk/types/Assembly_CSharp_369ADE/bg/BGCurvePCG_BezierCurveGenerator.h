#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGCurvePCG_BezierCurveGenerator__CurveGenera.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGCurvePCG_MeshGeneratorBase.h"

#define RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF9562B0)
#define RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_FHPAOJGFHHE_OFFSET UNITYSDK_OFFSET(0xF954690)
#define RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF954770)
#define RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_HOEKDHBPGAI_OFFSET UNITYSDK_OFFSET(0xF9548B0)
#define RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_MPNEPIGKJOG_OFFSET UNITYSDK_OFFSET(0xF954990)
#define RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_AIBFNLFNFEE_OFFSET UNITYSDK_OFFSET(0xF9551E0)
#define RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_KGOAMMKPKDF_OFFSET UNITYSDK_OFFSET(0xF954900)
#define RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_PFDJFKDEGGC_OFFSET UNITYSDK_OFFSET(0xF9549F0)
#define RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_BEPPEACKGBD_OFFSET UNITYSDK_OFFSET(0xF9561F0)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_BezierCurveGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54235u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GrpupName = 0x30u;
    static constexpr ::std::size_t kField_Setting = 0x38u;
    static constexpr ::std::size_t kField_m_BezierCurve = 0x58u;
    static constexpr ::std::size_t kField_m_Anchors = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9562B0u;
    static constexpr ::std::uintptr_t kRva_FHPAOJGFHHE = 0xF954690u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF954770u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_HOEKDHBPGAI = 0xF9548B0u;
    static constexpr ::std::uintptr_t kRva_MPNEPIGKJOG = 0xF954990u;
    static constexpr int kSlot_MPNEPIGKJOG = 5;
    static constexpr ::std::uintptr_t kRva_AIBFNLFNFEE = 0xF9551E0u;
    static constexpr ::std::uintptr_t kRva_KGOAMMKPKDF = 0xF954900u;
    static constexpr ::std::uintptr_t kRva_PFDJFKDEGGC = 0xF9549F0u;
    static constexpr ::std::uintptr_t kRva_BEPPEACKGBD = 0xF9561F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_BezierCurveGenerator_TypeDefinitionIndex = 54235u;
#pragma pack(push, 1)
class BGCurvePCG_BezierCurveGenerator : public ::RPG::Editor::BGCurvePCG_MeshGeneratorBase {
public:
    using CurveGenerateSetting = ::RPG::Editor::BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting;
    ::System::String* GrpupName; // 0x30
    ::RPG::Editor::BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting Setting; // 0x38
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::BezierCurve* m_BezierCurve; // 0x58
    ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* m_Anchors; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9562B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHPAOJGFHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPAOJGFHHE { static constexpr ::std::uintptr_t rva = 0xF954690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAOJGFHHE"; using Fn = Fn_FHPAOJGFHHE; };
    ::System::Void FHPAOJGFHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_FHPAOJGFHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_FHPAOJGFHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::BGCurveExtention*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF954770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::BGCurveExtention* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGCurveExtention*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::BGCurveExtention* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_HOEKDHBPGAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOEKDHBPGAI { static constexpr ::std::uintptr_t rva = 0xF9548B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOEKDHBPGAI"; using Fn = Fn_HOEKDHBPGAI; };
    ::System::Void HOEKDHBPGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_HOEKDHBPGAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_HOEKDHBPGAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPNEPIGKJOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPNEPIGKJOG { static constexpr ::std::uintptr_t rva = 0xF954990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MPNEPIGKJOG"; using Fn = Fn_MPNEPIGKJOG; };
    ::System::Void MPNEPIGKJOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_MPNEPIGKJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_MPNEPIGKJOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MPNEPIGKJOG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AIBFNLFNFEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIBFNLFNFEE { static constexpr ::std::uintptr_t rva = 0xF9551E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBFNLFNFEE"; using Fn = Fn_AIBFNLFNFEE; };
    ::System::Void AIBFNLFNFEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_AIBFNLFNFEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_AIBFNLFNFEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGOAMMKPKDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGOAMMKPKDF { static constexpr ::std::uintptr_t rva = 0xF954900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGOAMMKPKDF"; using Fn = Fn_KGOAMMKPKDF; };
    ::System::Void KGOAMMKPKDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_KGOAMMKPKDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_KGOAMMKPKDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFDJFKDEGGC = ::System::Void (*)(void*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_PFDJFKDEGGC { static constexpr ::std::uintptr_t rva = 0xF9549F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFDJFKDEGGC"; using Fn = Fn_PFDJFKDEGGC; };
    ::System::Void PFDJFKDEGGC(::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_PFDJFKDEGGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_PFDJFKDEGGC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEPPEACKGBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEPPEACKGBD { static constexpr ::std::uintptr_t rva = 0xF9561F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPPEACKGBD"; using Fn = Fn_BEPPEACKGBD; };
    ::System::Void BEPPEACKGBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_BEPPEACKGBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_BEPPEACKGBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_BezierCurveGenerator) == 0x68, "BGCurvePCG_BezierCurveGenerator size mismatch");
static_assert(offsetof(BGCurvePCG_BezierCurveGenerator, GrpupName) == 0x30, "BGCurvePCG_BezierCurveGenerator.GrpupName offset mismatch");
static_assert(offsetof(BGCurvePCG_BezierCurveGenerator, Setting) == 0x38, "BGCurvePCG_BezierCurveGenerator.Setting offset mismatch");
static_assert(offsetof(BGCurvePCG_BezierCurveGenerator, m_BezierCurve) == 0x58, "BGCurvePCG_BezierCurveGenerator.m_BezierCurve offset mismatch");
static_assert(offsetof(BGCurvePCG_BezierCurveGenerator, m_Anchors) == 0x60, "BGCurvePCG_BezierCurveGenerator.m_Anchors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
