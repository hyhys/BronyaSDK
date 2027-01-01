#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF956320)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_GIAAHBDPHLD_OFFSET UNITYSDK_OFFSET(0xF95D740)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_GET_TARGETOBJECT_OFFSET UNITYSDK_OFFSET(0xF95D790)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_SET_TARGETOBJECT_OFFSET UNITYSDK_OFFSET(0xF95D7A0)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_CMPCNJCKLAM_OFFSET UNITYSDK_OFFSET(0xF958BA0)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_BJOBMAEGJJJ_OFFSET UNITYSDK_OFFSET(0xF9566E0)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_HGFHFKIANJE_OFFSET UNITYSDK_OFFSET(0xF955230)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ADKJHCGPBAL_OFFSET UNITYSDK_OFFSET(0xF9557B0)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_EHKIOIJPAAD_OFFSET UNITYSDK_OFFSET(0xF9587A0)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_HDPNBJEJCBA_OFFSET UNITYSDK_OFFSET(0xF958350)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_OCFFHOMJIGA_OFFSET UNITYSDK_OFFSET(0xF958E00)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_EAMEAGBMHBE_OFFSET UNITYSDK_OFFSET(0xF958D40)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_MeshGeneratorBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54245u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetObject = 0x10u;
    static constexpr ::std::size_t kField_m_IfDrawGizmo = 0x18u;
    static constexpr ::std::size_t kField_m_IfAutoUpdate = 0x19u;
    static constexpr ::std::size_t kField_m_CurveExtention = 0x20u;
    static constexpr ::std::size_t kField_m_TargetObject_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF956320u;
    static constexpr ::std::uintptr_t kRva_GIAAHBDPHLD = 0xF95D740u;
    static constexpr ::std::uintptr_t kRva_get_TargetObject = 0xF95D790u;
    static constexpr ::std::uintptr_t kRva_set_TargetObject = 0xF95D7A0u;
    static constexpr ::std::uintptr_t kRva_CMPCNJCKLAM = 0xF958BA0u;
    static constexpr ::std::uintptr_t kRva_BJOBMAEGJJJ = 0xF9566E0u;
    static constexpr ::std::uintptr_t kRva_HGFHFKIANJE = 0xF955230u;
    static constexpr ::std::uintptr_t kRva_ADKJHCGPBAL = 0xF9557B0u;
    static constexpr ::std::uintptr_t kRva_EHKIOIJPAAD = 0xF9587A0u;
    static constexpr ::std::uintptr_t kRva_HDPNBJEJCBA = 0xF958350u;
    static constexpr ::std::uintptr_t kRva_OCFFHOMJIGA = 0xF958E00u;
    static constexpr ::std::uintptr_t kRva_EAMEAGBMHBE = 0xF958D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_MeshGeneratorBase_TypeDefinitionIndex = 54245u;
#pragma pack(push, 1)
class BGCurvePCG_MeshGeneratorBase : public ::Il2CppObject {
public:
    using ANFGPMPBODF = ::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF;
    using UVMode = ::RPG::Editor::BGCurvePCG_MeshGeneratorBase__UVMode;
    ::UnityEngine::GameObject* m_TargetObject; // 0x10
    ::System::Boolean m_IfDrawGizmo; // 0x18
    ::System::Boolean m_IfAutoUpdate; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::BGCurveExtention* m_CurveExtention; // 0x20
    ::UnityEngine::GameObject* m_TargetObject_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF956320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIAAHBDPHLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIAAHBDPHLD { static constexpr ::std::uintptr_t rva = 0xF95D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAAHBDPHLD"; using Fn = Fn_GIAAHBDPHLD; };
    ::System::Void GIAAHBDPHLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_GIAAHBDPHLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_GIAAHBDPHLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetObject { static constexpr ::std::uintptr_t rva = 0xF95D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetObject"; using Fn = Fn_get_TargetObject; };
    ::UnityEngine::GameObject* get_TargetObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_GET_TARGETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_GET_TARGETOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_TargetObject { static constexpr ::std::uintptr_t rva = 0xF95D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetObject"; using Fn = Fn_set_TargetObject; };
    ::System::Void set_TargetObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_SET_TARGETOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_SET_TARGETOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMPCNJCKLAM = ::System::Void (*)(void*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::System::Single, ::RPG::Editor::BGCurvePCG_MeshGeneratorBase__UVMode, const ::MethodInfo*);
    struct Hook_CMPCNJCKLAM { static constexpr ::std::uintptr_t rva = 0xF958BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMPCNJCKLAM"; using Fn = Fn_CMPCNJCKLAM; };
    ::System::Void CMPCNJCKLAM(::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* a1, ::System::Single a2, ::RPG::Editor::BGCurvePCG_MeshGeneratorBase__UVMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_CMPCNJCKLAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::System::Single, ::RPG::Editor::BGCurvePCG_MeshGeneratorBase__UVMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_CMPCNJCKLAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BJOBMAEGJJJ = ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* (*)(void*, ::BGCurveExtention*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_BJOBMAEGJJJ { static constexpr ::std::uintptr_t rva = 0xF9566E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJOBMAEGJJJ"; using Fn = Fn_BJOBMAEGJJJ; };
    ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* BJOBMAEGJJJ(::BGCurveExtention* a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_BJOBMAEGJJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* (*)(void*, ::BGCurveExtention*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_BJOBMAEGJJJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HGFHFKIANJE = ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* (*)(void*, ::BGCurveExtention*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_HGFHFKIANJE { static constexpr ::std::uintptr_t rva = 0xF955230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGFHFKIANJE"; using Fn = Fn_HGFHFKIANJE; };
    ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* HGFHFKIANJE(::BGCurveExtention* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_HGFHFKIANJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* (*)(void*, ::BGCurveExtention*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_HGFHFKIANJE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ADKJHCGPBAL = ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* (*)(void*, ::BGCurveExtention*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ADKJHCGPBAL { static constexpr ::std::uintptr_t rva = 0xF9557B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADKJHCGPBAL"; using Fn = Fn_ADKJHCGPBAL; };
    ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* ADKJHCGPBAL(::BGCurveExtention* a1, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* a2, ::UnityEngine::Vector2 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ADKJHCGPBAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* (*)(void*, ::BGCurveExtention*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ADKJHCGPBAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EHKIOIJPAAD = ::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF* (*)(void*, ::BGCurveExtention*, ::System::Single, const ::MethodInfo*);
    struct Hook_EHKIOIJPAAD { static constexpr ::std::uintptr_t rva = 0xF9587A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKIOIJPAAD"; using Fn = Fn_EHKIOIJPAAD; };
    ::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF* EHKIOIJPAAD(::BGCurveExtention* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_EHKIOIJPAAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF* (*)(void*, ::BGCurveExtention*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_EHKIOIJPAAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HDPNBJEJCBA = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HDPNBJEJCBA { static constexpr ::std::uintptr_t rva = 0xF958350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDPNBJEJCBA"; using Fn = Fn_HDPNBJEJCBA; };
    ::System::Void HDPNBJEJCBA(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_HDPNBJEJCBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_HDPNBJEJCBA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OCFFHOMJIGA = ::UnityEngine::Mesh* (*)(void*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OCFFHOMJIGA { static constexpr ::std::uintptr_t rva = 0xF958E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCFFHOMJIGA"; using Fn = Fn_OCFFHOMJIGA; };
    ::UnityEngine::Mesh* OCFFHOMJIGA(::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_OCFFHOMJIGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_OCFFHOMJIGA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EAMEAGBMHBE = ::UnityEngine::Mesh* (*)(void*, ::HAGAFPDHLCK__Section*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EAMEAGBMHBE { static constexpr ::std::uintptr_t rva = 0xF958D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAMEAGBMHBE"; using Fn = Fn_EAMEAGBMHBE; };
    ::UnityEngine::Mesh* EAMEAGBMHBE(::HAGAFPDHLCK__Section* a1, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_EAMEAGBMHBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::HAGAFPDHLCK__Section*, ::Il2CppList<::RPG::Editor::BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_EAMEAGBMHBE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_MeshGeneratorBase) == 0x30, "BGCurvePCG_MeshGeneratorBase size mismatch");
static_assert(offsetof(BGCurvePCG_MeshGeneratorBase, m_TargetObject) == 0x10, "BGCurvePCG_MeshGeneratorBase.m_TargetObject offset mismatch");
static_assert(offsetof(BGCurvePCG_MeshGeneratorBase, m_IfDrawGizmo) == 0x18, "BGCurvePCG_MeshGeneratorBase.m_IfDrawGizmo offset mismatch");
static_assert(offsetof(BGCurvePCG_MeshGeneratorBase, m_IfAutoUpdate) == 0x19, "BGCurvePCG_MeshGeneratorBase.m_IfAutoUpdate offset mismatch");
static_assert(offsetof(BGCurvePCG_MeshGeneratorBase, m_CurveExtention) == 0x20, "BGCurvePCG_MeshGeneratorBase.m_CurveExtention offset mismatch");
static_assert(offsetof(BGCurvePCG_MeshGeneratorBase, m_TargetObject_k_u_BackingField) == 0x28, "BGCurvePCG_MeshGeneratorBase.m_TargetObject_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
