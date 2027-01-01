#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcSplitterPolyline.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4BC0D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_SCALEUV_OFFSET UNITYSDK_OFFSET(0x1E4BA810)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_SCALEUV_OFFSET UNITYSDK_OFFSET(0x1E4BA820)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_FLIP_OFFSET UNITYSDK_OFFSET(0x1E4BA880)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_FLIP_OFFSET UNITYSDK_OFFSET(0x1E4BA890)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_DOUBLESIDED_OFFSET UNITYSDK_OFFSET(0x1E4BA8B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_DOUBLESIDED_OFFSET UNITYSDK_OFFSET(0x1E4BA8C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_UPDATEEVERYFRAME_OFFSET UNITYSDK_OFFSET(0x1E4BA8E0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_UPDATEEVERYFRAME_OFFSET UNITYSDK_OFFSET(0x1E4BA8F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_USELOCAL_OFFSET UNITYSDK_OFFSET(0x1E4BAA00)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E4BAA10)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_INFO_OFFSET UNITYSDK_OFFSET(0x1E4BAAE0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_MESHFILTER_OFFSET UNITYSDK_OFFSET(0x1E4BACC0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_START_OFFSET UNITYSDK_OFFSET(0x1E4BAD50)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1E4BB2D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1E4BB340)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_UPDATEUI_OFFSET UNITYSDK_OFFSET(0x1E4BAE90)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_UPDATEREQUESTED_OFFSET UNITYSDK_OFFSET(0x1E4BC080)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_UIUPDATER_OFFSET UNITYSDK_OFFSET(0x1E4BA9B0)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcTriangulate2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37641u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scaleUV = 0xB0u;
    static constexpr ::std::size_t kField_offsetUV = 0xB8u;
    static constexpr ::std::size_t kField_flip = 0xC0u;
    static constexpr ::std::size_t kField_doubleSided = 0xC1u;
    static constexpr ::std::size_t kField_scaleBackUV = 0xC4u;
    static constexpr ::std::size_t kField_offsetBackUV = 0xCCu;
    static constexpr ::std::size_t kField_updateEveryFrame = 0xD4u;
    static constexpr ::std::size_t kField_updateAtFrame = 0xD8u;
    static constexpr ::std::size_t kField_everyFrameUpdateIsRunning = 0xDCu;
    static constexpr ::std::size_t kField_meshFilter = 0xE0u;
    static constexpr ::std::size_t kField_triangulator = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4BC0D0u;
    static constexpr ::std::uintptr_t kRva_get_ScaleUv = 0x1E4BA810u;
    static constexpr ::std::uintptr_t kRva_set_ScaleUv = 0x1E4BA820u;
    static constexpr ::std::uintptr_t kRva_get_Flip = 0x1E4BA880u;
    static constexpr ::std::uintptr_t kRva_set_Flip = 0x1E4BA890u;
    static constexpr ::std::uintptr_t kRva_get_DoubleSided = 0x1E4BA8B0u;
    static constexpr ::std::uintptr_t kRva_set_DoubleSided = 0x1E4BA8C0u;
    static constexpr ::std::uintptr_t kRva_get_UpdateEveryFrame = 0x1E4BA8E0u;
    static constexpr ::std::uintptr_t kRva_set_UpdateEveryFrame = 0x1E4BA8F0u;
    static constexpr ::std::uintptr_t kRva_get_UseLocal = 0x1E4BAA00u;
    static constexpr int kSlot_get_UseLocal = 14;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E4BAA10u;
    static constexpr int kSlot_get_Error = 6;
    static constexpr ::std::uintptr_t kRva_get_Info = 0x1E4BAAE0u;
    static constexpr int kSlot_get_Info = 4;
    static constexpr ::std::uintptr_t kRva_get_MeshFilter = 0x1E4BACC0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1E4BAD50u;
    static constexpr int kSlot_Start = 11;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1E4BB2D0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1E4BB340u;
    static constexpr ::std::uintptr_t kRva_UpdateUI = 0x1E4BAE90u;
    static constexpr ::std::uintptr_t kRva_UpdateRequested = 0x1E4BC080u;
    static constexpr int kSlot_UpdateRequested = 16;
    static constexpr ::std::uintptr_t kRva_UiUpdater = 0x1E4BA9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcTriangulate2D_TypeDefinitionIndex = 37641u;
#pragma pack(push, 1)
class BGCcTriangulate2D : public ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline {
public:
    using m_UiUpdater_d_u_36 = ::BansheeGz::BGSpline::Components::BGCcTriangulate2D__m_UiUpdater_d_u_36;
    ::UnityEngine::Vector2 scaleUV; // 0xB0
    ::UnityEngine::Vector2 offsetUV; // 0xB8
    ::System::Boolean flip; // 0xC0
    ::System::Boolean doubleSided; // 0xC1
    ::std::uint8_t _pad_0xC2[0x2];
    ::UnityEngine::Vector2 scaleBackUV; // 0xC4
    ::UnityEngine::Vector2 offsetBackUV; // 0xCC
    ::System::Boolean updateEveryFrame; // 0xD4
    ::std::uint8_t _pad_0xD5[0x3];
    ::System::Int32 updateAtFrame; // 0xD8
    ::System::Boolean everyFrameUpdateIsRunning; // 0xDC
    ::std::uint8_t _pad_0xDD[0x3];
    ::UnityEngine::MeshFilter* meshFilter; // 0xE0
    ::BansheeGz::BGSpline::Components::BGTriangulator2D* triangulator; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4BC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScaleUv = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleUv { static constexpr ::std::uintptr_t rva = 0x1E4BA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleUv"; using Fn = Fn_get_ScaleUv; };
    ::UnityEngine::Vector2 get_ScaleUv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_SCALEUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_SCALEUV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleUv = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_ScaleUv { static constexpr ::std::uintptr_t rva = 0x1E4BA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleUv"; using Fn = Fn_set_ScaleUv; };
    ::System::Void set_ScaleUv(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_SCALEUV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_SCALEUV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Flip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flip { static constexpr ::std::uintptr_t rva = 0x1E4BA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Flip"; using Fn = Fn_get_Flip; };
    ::System::Boolean get_Flip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_FLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_FLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Flip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Flip { static constexpr ::std::uintptr_t rva = 0x1E4BA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Flip"; using Fn = Fn_set_Flip; };
    ::System::Void set_Flip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_FLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_FLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DoubleSided = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoubleSided { static constexpr ::std::uintptr_t rva = 0x1E4BA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoubleSided"; using Fn = Fn_get_DoubleSided; };
    ::System::Boolean get_DoubleSided(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_DOUBLESIDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_DOUBLESIDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoubleSided = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DoubleSided { static constexpr ::std::uintptr_t rva = 0x1E4BA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoubleSided"; using Fn = Fn_set_DoubleSided; };
    ::System::Void set_DoubleSided(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_DOUBLESIDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_DOUBLESIDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpdateEveryFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateEveryFrame { static constexpr ::std::uintptr_t rva = 0x1E4BA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateEveryFrame"; using Fn = Fn_get_UpdateEveryFrame; };
    ::System::Boolean get_UpdateEveryFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_UPDATEEVERYFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_UPDATEEVERYFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateEveryFrame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UpdateEveryFrame { static constexpr ::std::uintptr_t rva = 0x1E4BA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateEveryFrame"; using Fn = Fn_set_UpdateEveryFrame; };
    ::System::Void set_UpdateEveryFrame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_UPDATEEVERYFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_SET_UPDATEEVERYFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseLocal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseLocal { static constexpr ::std::uintptr_t rva = 0x1E4BAA00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_UseLocal"; using Fn = Fn_get_UseLocal; };
    ::System::Boolean get_UseLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_USELOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_USELOCAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseLocal() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E4BAA10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::String* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Error() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Info = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Info { static constexpr ::std::uintptr_t rva = 0x1E4BAAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Info"; using Fn = Fn_get_Info; };
    ::System::String* get_Info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Info() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MeshFilter = ::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshFilter { static constexpr ::std::uintptr_t rva = 0x1E4BACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshFilter"; using Fn = Fn_get_MeshFilter; };
    ::UnityEngine::MeshFilter* get_MeshFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_MESHFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_GET_MESHFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1E4BAD50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1E4BB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1E4BB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateUI { static constexpr ::std::uintptr_t rva = 0x1E4BAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUI"; using Fn = Fn_UpdateUI; };
    ::System::Void UpdateUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_UPDATEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_UPDATEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRequested = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_UpdateRequested { static constexpr ::std::uintptr_t rva = 0x1E4BC080u; static constexpr int slot = 16; static constexpr ::std::string_view name = "UpdateRequested"; using Fn = Fn_UpdateRequested; };
    ::System::Void UpdateRequested(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_UPDATEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_UPDATEREQUESTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRequested(::Il2CppObject* a1, ::System::EventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_UiUpdater = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_UiUpdater { static constexpr ::std::uintptr_t rva = 0x1E4BA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UiUpdater"; using Fn = Fn_UiUpdater; };
    ::System::Collections::IEnumerator* UiUpdater(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_UIUPDATER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRIANGULATE2D_UIUPDATER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcTriangulate2D) == 0xF0, "BGCcTriangulate2D size mismatch");
static_assert(offsetof(BGCcTriangulate2D, scaleUV) == 0xB0, "BGCcTriangulate2D.scaleUV offset mismatch");
static_assert(offsetof(BGCcTriangulate2D, offsetUV) == 0xB8, "BGCcTriangulate2D.offsetUV offset mismatch");
static_assert(offsetof(BGCcTriangulate2D, flip) == 0xC0, "BGCcTriangulate2D.flip offset mismatch");
static_assert(offsetof(BGCcTriangulate2D, doubleSided) == 0xC1, "BGCcTriangulate2D.doubleSided offset mismatch");
static_assert(offsetof(BGCcTriangulate2D, scaleBackUV) == 0xC4, "BGCcTriangulate2D.scaleBackUV offset mismatch");
static_assert(offsetof(BGCcTriangulate2D, offsetBackUV) == 0xCC, "BGCcTriangulate2D.offsetBackUV offset mismatch");
static_assert(offsetof(BGCcTriangulate2D, updateEveryFrame) == 0xD4, "BGCcTriangulate2D.updateEveryFrame offset mismatch");
static_assert(offsetof(BGCcTriangulate2D, updateAtFrame) == 0xD8, "BGCcTriangulate2D.updateAtFrame offset mismatch");
static_assert(offsetof(BGCcTriangulate2D, everyFrameUpdateIsRunning) == 0xDC, "BGCcTriangulate2D.everyFrameUpdateIsRunning offset mismatch");
static_assert(offsetof(BGCcTriangulate2D, meshFilter) == 0xE0, "BGCcTriangulate2D.meshFilter offset mismatch");
static_assert(offsetof(BGCcTriangulate2D, triangulator) == 0xE8, "BGCcTriangulate2D.triangulator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
