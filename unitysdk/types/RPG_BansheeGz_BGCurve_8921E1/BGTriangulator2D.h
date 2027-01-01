#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGPpu.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4BB380)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4C3DF0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_BIND_OFFSET UNITYSDK_OFFSET(0x1E4BB3C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E4C2DF0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_BIND_OFFSET_2 UNITYSDK_OFFSET(0x1E4C3410)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_BIND_OFFSET_3 UNITYSDK_OFFSET(0x1E4C36A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_TRIANGULATE_OFFSET UNITYSDK_OFFSET(0x1E4C2EE0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_AREA_OFFSET UNITYSDK_OFFSET(0x1E4C38B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_SNIP_OFFSET UNITYSDK_OFFSET(0x1E4C39A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_INSIDETRIANGLE_OFFSET UNITYSDK_OFFSET(0x1E4C3D10)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGTriangulator2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37659u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Uvs = 0x422F0u;
    static constexpr ::std::uint32_t kStatic_Points = 0x422F8u;
    static constexpr ::std::uint32_t kStatic_Vertices = 0x42300u;
    static constexpr ::std::uint32_t kStatic_Triangles = 0x42308u;
    static constexpr ::std::uint32_t kStatic_V = 0x42310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4BB380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4C3DF0u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1E4BB3C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E4C2DF0u;
    static constexpr ::std::uintptr_t kRva_Bind_2 = 0x1E4C3410u;
    static constexpr ::std::uintptr_t kRva_Bind_3 = 0x1E4C36A0u;
    static constexpr ::std::uintptr_t kRva_Triangulate = 0x1E4C2EE0u;
    static constexpr ::std::uintptr_t kRva_Area = 0x1E4C38B0u;
    static constexpr ::std::uintptr_t kRva_Snip = 0x1E4C39A0u;
    static constexpr ::std::uintptr_t kRva_InsideTriangle = 0x1E4C3D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGTriangulator2D_TypeDefinitionIndex = 37659u;
#pragma pack(push, 1)
class BGTriangulator2D : public ::Il2CppObject {
public:
    using Config = ::BansheeGz::BGSpline::Components::BGTriangulator2D__Config;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector2>** StaticGet_Uvs() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector2>**>(::Il2CppClass::GetStaticFieldFromIndex(BGTriangulator2D_TypeDefinitionIndex, 0x422F0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector2>** StaticGet_Points() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector2>**>(::Il2CppClass::GetStaticFieldFromIndex(BGTriangulator2D_TypeDefinitionIndex, 0x422F8u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector3>** StaticGet_Vertices() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(BGTriangulator2D_TypeDefinitionIndex, 0x42300u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_Triangles() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(BGTriangulator2D_TypeDefinitionIndex, 0x42308u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_V() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(BGTriangulator2D_TypeDefinitionIndex, 0x42310u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4BB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4C3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::Il2CppList<::UnityEngine::Vector3>*, ::BansheeGz::BGSpline::Components::BGTriangulator2D__Config*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1E4BB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::UnityEngine::Mesh* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::BansheeGz::BGSpline::Components::BGTriangulator2D__Config* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::Il2CppList<::UnityEngine::Vector3>*, ::BansheeGz::BGSpline::Components::BGTriangulator2D__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_BIND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E4C2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind_2 = ::System::Void (*)(::UnityEngine::Vector4, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Bind_2 { static constexpr ::std::uintptr_t rva = 0x1E4C3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind_2; };
    static ::System::Void Bind_2(::UnityEngine::Vector4 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_BIND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector4, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_BIND_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Bind_3 = ::System::Void (*)(void*, ::UnityEngine::Vector4, ::BansheeGz::BGSpline::Components::BGPpu, ::BansheeGz::BGSpline::Components::BGPpu, const ::MethodInfo*);
    struct Hook_Bind_3 { static constexpr ::std::uintptr_t rva = 0x1E4C36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind_3; };
    ::System::Void Bind_3(::UnityEngine::Vector4 a1, ::BansheeGz::BGSpline::Components::BGPpu a2, ::BansheeGz::BGSpline::Components::BGPpu a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_BIND_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, ::BansheeGz::BGSpline::Components::BGPpu, ::BansheeGz::BGSpline::Components::BGPpu, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_BIND_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Triangulate = ::System::Void (*)(::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_Triangulate { static constexpr ::std::uintptr_t rva = 0x1E4C2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Triangulate"; using Fn = Fn_Triangulate; };
    static ::System::Void Triangulate(::Il2CppList<::UnityEngine::Vector2>* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_TRIANGULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_TRIANGULATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Area = ::System::Single (*)(::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_Area { static constexpr ::std::uintptr_t rva = 0x1E4C38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Area"; using Fn = Fn_Area; };
    static ::System::Single Area(::Il2CppList<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_AREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_AREA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Snip = ::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_Snip { static constexpr ::std::uintptr_t rva = 0x1E4C39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Snip"; using Fn = Fn_Snip; };
    static ::System::Boolean Snip(::Il2CppList<::UnityEngine::Vector2>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::Il2CppList<::System::Int32>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_SNIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_SNIP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_InsideTriangle = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_InsideTriangle { static constexpr ::std::uintptr_t rva = 0x1E4C3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsideTriangle"; using Fn = Fn_InsideTriangle; };
    static ::System::Boolean InsideTriangle(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_INSIDETRIANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_INSIDETRIANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGTriangulator2D) == 0x10, "BGTriangulator2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
