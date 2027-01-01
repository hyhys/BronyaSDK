#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x214205E0)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_CREATESHAPE_OFFSET UNITYSDK_OFFSET(0x21416400)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATESTAIR_OFFSET UNITYSDK_OFFSET(0x21416EF0)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECURVEDSTAIR_OFFSET UNITYSDK_OFFSET(0x214179D0)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATESTAIR_OFFSET_2 UNITYSDK_OFFSET(0x2141F260)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECUBE_OFFSET UNITYSDK_OFFSET(0x21416B70)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECYLINDER_OFFSET UNITYSDK_OFFSET(0x21419360)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEPRISM_OFFSET UNITYSDK_OFFSET(0x21418C10)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEDOOR_OFFSET UNITYSDK_OFFSET(0x2141A5B0)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEPLANE_OFFSET UNITYSDK_OFFSET(0x21419E60)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEPIPE_OFFSET UNITYSDK_OFFSET(0x2141BC90)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECONE_OFFSET UNITYSDK_OFFSET(0x2141C710)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEARCH_OFFSET UNITYSDK_OFFSET(0x2141D2A0)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEICOSAHEDRON_OFFSET UNITYSDK_OFFSET(0x2141DCB0)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_SUBDIVIDEICOSAHEDRON_OFFSET UNITYSDK_OFFSET(0x2141F990)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GETCIRCLEPOINTS_OFFSET UNITYSDK_OFFSET(0x2141FEF0)
#define UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATETORUS_OFFSET UNITYSDK_OFFSET(0x2141EB20)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ShapeGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46335u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_k_CubeTriangles = 0x45D90u;
    static constexpr ::std::uint32_t kStatic_k_IcosphereVertices = 0x45D98u;
    static constexpr ::std::uint32_t kStatic_k_CubeVertices = 0x45DA0u;
    static constexpr ::std::uint32_t kStatic_k_IcosphereTriangles = 0x45DA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214205E0u;
    static constexpr ::std::uintptr_t kRva_CreateShape = 0x21416400u;
    static constexpr ::std::uintptr_t kRva_GenerateStair = 0x21416EF0u;
    static constexpr ::std::uintptr_t kRva_GenerateCurvedStair = 0x214179D0u;
    static constexpr ::std::uintptr_t kRva_GenerateStair_2 = 0x2141F260u;
    static constexpr ::std::uintptr_t kRva_GenerateCube = 0x21416B70u;
    static constexpr ::std::uintptr_t kRva_GenerateCylinder = 0x21419360u;
    static constexpr ::std::uintptr_t kRva_GeneratePrism = 0x21418C10u;
    static constexpr ::std::uintptr_t kRva_GenerateDoor = 0x2141A5B0u;
    static constexpr ::std::uintptr_t kRva_GeneratePlane = 0x21419E60u;
    static constexpr ::std::uintptr_t kRva_GeneratePipe = 0x2141BC90u;
    static constexpr ::std::uintptr_t kRva_GenerateCone = 0x2141C710u;
    static constexpr ::std::uintptr_t kRva_GenerateArch = 0x2141D2A0u;
    static constexpr ::std::uintptr_t kRva_GenerateIcosahedron = 0x2141DCB0u;
    static constexpr ::std::uintptr_t kRva_SubdivideIcosahedron = 0x2141F990u;
    static constexpr ::std::uintptr_t kRva_GetCirclePoints = 0x2141FEF0u;
    static constexpr ::std::uintptr_t kRva_GenerateTorus = 0x2141EB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShapeGenerator_TypeDefinitionIndex = 46335u;
#pragma pack(push, 1)
class ShapeGenerator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_k_CubeTriangles() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ShapeGenerator_TypeDefinitionIndex, 0x45D90u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_k_IcosphereVertices() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(ShapeGenerator_TypeDefinitionIndex, 0x45D98u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_k_CubeVertices() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(ShapeGenerator_TypeDefinitionIndex, 0x45DA0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_k_IcosphereTriangles() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ShapeGenerator_TypeDefinitionIndex, 0x45DA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214205E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateShape = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::ShapeType, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*);
    struct Hook_CreateShape { static constexpr ::std::uintptr_t rva = 0x21416400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateShape"; using Fn = Fn_CreateShape; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* CreateShape(::UnityEngine::ProBuilder::ShapeType a1, ::UnityEngine::ProBuilder::PivotLocation a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_CREATESHAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::ShapeType, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_CREATESHAPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenerateStair = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::UnityEngine::Vector3, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateStair { static constexpr ::std::uintptr_t rva = 0x21416EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateStair"; using Fn = Fn_GenerateStair; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GenerateStair(::UnityEngine::ProBuilder::PivotLocation a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATESTAIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::UnityEngine::Vector3, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATESTAIR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GenerateCurvedStair = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateCurvedStair { static constexpr ::std::uintptr_t rva = 0x214179D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateCurvedStair"; using Fn = Fn_GenerateCurvedStair; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GenerateCurvedStair(::UnityEngine::ProBuilder::PivotLocation a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Int32 a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECURVEDSTAIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECURVEDSTAIR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GenerateStair_2 = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateStair_2 { static constexpr ::std::uintptr_t rva = 0x2141F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateStair"; using Fn = Fn_GenerateStair_2; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GenerateStair_2(::UnityEngine::ProBuilder::PivotLocation a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATESTAIR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATESTAIR_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GenerateCube = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GenerateCube { static constexpr ::std::uintptr_t rva = 0x21416B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateCube"; using Fn = Fn_GenerateCube; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GenerateCube(::UnityEngine::ProBuilder::PivotLocation a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECUBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECUBE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenerateCylinder = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Int32, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateCylinder { static constexpr ::std::uintptr_t rva = 0x21419360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateCylinder"; using Fn = Fn_GenerateCylinder; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GenerateCylinder(::UnityEngine::ProBuilder::PivotLocation a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECYLINDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Int32, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECYLINDER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GeneratePrism = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GeneratePrism { static constexpr ::std::uintptr_t rva = 0x21418C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePrism"; using Fn = Fn_GeneratePrism; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GeneratePrism(::UnityEngine::ProBuilder::PivotLocation a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEPRISM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEPRISM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenerateDoor = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GenerateDoor { static constexpr ::std::uintptr_t rva = 0x2141A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateDoor"; using Fn = Fn_GenerateDoor; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GenerateDoor(::UnityEngine::ProBuilder::PivotLocation a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEDOOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEDOOR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GeneratePlane = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::UnityEngine::ProBuilder::Axis, const ::MethodInfo*);
    struct Hook_GeneratePlane { static constexpr ::std::uintptr_t rva = 0x21419E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePlane"; using Fn = Fn_GeneratePlane; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GeneratePlane(::UnityEngine::ProBuilder::PivotLocation a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::ProBuilder::Axis a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEPLANE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::UnityEngine::ProBuilder::Axis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEPLANE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GeneratePipe = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GeneratePipe { static constexpr ::std::uintptr_t rva = 0x2141BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePipe"; using Fn = Fn_GeneratePipe; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GeneratePipe(::UnityEngine::ProBuilder::PivotLocation a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEPIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEPIPE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GenerateCone = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateCone { static constexpr ::std::uintptr_t rva = 0x2141C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateCone"; using Fn = Fn_GenerateCone; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GenerateCone(::UnityEngine::ProBuilder::PivotLocation a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATECONE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GenerateArch = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateArch { static constexpr ::std::uintptr_t rva = 0x2141D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateArch"; using Fn = Fn_GenerateArch; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GenerateArch(::UnityEngine::ProBuilder::PivotLocation a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEARCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEARCH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_GenerateIcosahedron = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateIcosahedron { static constexpr ::std::uintptr_t rva = 0x2141DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateIcosahedron"; using Fn = Fn_GenerateIcosahedron; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GenerateIcosahedron(::UnityEngine::ProBuilder::PivotLocation a1, ::System::Single a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEICOSAHEDRON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATEICOSAHEDRON_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SubdivideIcosahedron = ::Il2CppArray<::UnityEngine::Vector3>* (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*);
    struct Hook_SubdivideIcosahedron { static constexpr ::std::uintptr_t rva = 0x2141F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubdivideIcosahedron"; using Fn = Fn_SubdivideIcosahedron; };
    static ::Il2CppArray<::UnityEngine::Vector3>* SubdivideIcosahedron(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_SUBDIVIDEICOSAHEDRON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_SUBDIVIDEICOSAHEDRON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCirclePoints = ::Il2CppArray<::UnityEngine::Vector3>* (*)(::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_GetCirclePoints { static constexpr ::std::uintptr_t rva = 0x2141FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCirclePoints"; using Fn = Fn_GetCirclePoints; };
    static ::Il2CppArray<::UnityEngine::Vector3>* GetCirclePoints(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Quaternion a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GETCIRCLEPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GETCIRCLEPOINTS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GenerateTorus = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateTorus { static constexpr ::std::uintptr_t rva = 0x2141EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTorus"; using Fn = Fn_GenerateTorus; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* GenerateTorus(::UnityEngine::ProBuilder::PivotLocation a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, ::System::Single a7, ::System::Single a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATETORUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::PivotLocation, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEGENERATOR_GENERATETORUS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShapeGenerator) == 0x10, "ShapeGenerator size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
