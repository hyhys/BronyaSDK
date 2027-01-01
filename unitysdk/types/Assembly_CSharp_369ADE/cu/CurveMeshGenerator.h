#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CURVEMESHGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A43F0)
#define CURVEMESHGENERATOR_START_OFFSET UNITYSDK_OFFSET(0xF5A2F00)
#define CURVEMESHGENERATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xF5A2F50)
#define CURVEMESHGENERATOR_HJMCKFEIOPN_OFFSET UNITYSDK_OFFSET(0xF5A3180)

namespace offsets {
struct CurveMeshGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49141u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curve = 0x18u;
    static constexpr ::std::size_t kField_curMath = 0x20u;
    static constexpr ::std::size_t kField_meshGeneratediv = 0x28u;
    static constexpr ::std::size_t kField_meshRender = 0x30u;
    static constexpr ::std::size_t kField_meshFilter = 0x38u;
    static constexpr ::std::size_t kField_material = 0x40u;
    static constexpr ::std::size_t kField_uCoordinateStart = 0x48u;
    static constexpr ::std::size_t kField_uCoordinateEnd = 0x4Cu;
    static constexpr ::std::size_t kField_vCoordinateScale = 0x50u;
    static constexpr ::std::size_t kField_needAdd = 0x54u;
    static constexpr ::std::size_t kField_NeedGenerate = 0x55u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A43F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF5A2F00u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF5A2F50u;
    static constexpr ::std::uintptr_t kRva_HJMCKFEIOPN = 0xF5A3180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveMeshGenerator_TypeDefinitionIndex = 49141u;
#pragma pack(push, 1)
class CurveMeshGenerator : public ::UnityEngine::MonoBehaviour {
public:
    ::BGCurveExtention* curve; // 0x18
    ::BansheeGz::BGSpline::Components::BGCcMath* curMath; // 0x20
    ::System::Single meshGeneratediv; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::MeshRenderer* meshRender; // 0x30
    ::UnityEngine::MeshFilter* meshFilter; // 0x38
    ::UnityEngine::Material* material; // 0x40
    ::System::Single uCoordinateStart; // 0x48
    ::System::Single uCoordinateEnd; // 0x4C
    ::System::Single vCoordinateScale; // 0x50
    ::System::Boolean needAdd; // 0x54
    ::System::Boolean NeedGenerate; // 0x55
    ::std::uint8_t _tail_pad_0x56[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CURVEMESHGENERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CURVEMESHGENERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF5A2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CURVEMESHGENERATOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CURVEMESHGENERATOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF5A2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CURVEMESHGENERATOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CURVEMESHGENERATOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJMCKFEIOPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJMCKFEIOPN { static constexpr ::std::uintptr_t rva = 0xF5A3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJMCKFEIOPN"; using Fn = Fn_HJMCKFEIOPN; };
    ::System::Void HJMCKFEIOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CURVEMESHGENERATOR_HJMCKFEIOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CURVEMESHGENERATOR_HJMCKFEIOPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveMeshGenerator) == 0x58, "CurveMeshGenerator size mismatch");
static_assert(offsetof(CurveMeshGenerator, curve) == 0x18, "CurveMeshGenerator.curve offset mismatch");
static_assert(offsetof(CurveMeshGenerator, curMath) == 0x20, "CurveMeshGenerator.curMath offset mismatch");
static_assert(offsetof(CurveMeshGenerator, meshGeneratediv) == 0x28, "CurveMeshGenerator.meshGeneratediv offset mismatch");
static_assert(offsetof(CurveMeshGenerator, meshRender) == 0x30, "CurveMeshGenerator.meshRender offset mismatch");
static_assert(offsetof(CurveMeshGenerator, meshFilter) == 0x38, "CurveMeshGenerator.meshFilter offset mismatch");
static_assert(offsetof(CurveMeshGenerator, material) == 0x40, "CurveMeshGenerator.material offset mismatch");
static_assert(offsetof(CurveMeshGenerator, uCoordinateStart) == 0x48, "CurveMeshGenerator.uCoordinateStart offset mismatch");
static_assert(offsetof(CurveMeshGenerator, uCoordinateEnd) == 0x4C, "CurveMeshGenerator.uCoordinateEnd offset mismatch");
static_assert(offsetof(CurveMeshGenerator, vCoordinateScale) == 0x50, "CurveMeshGenerator.vCoordinateScale offset mismatch");
static_assert(offsetof(CurveMeshGenerator, needAdd) == 0x54, "CurveMeshGenerator.needAdd offset mismatch");
static_assert(offsetof(CurveMeshGenerator, NeedGenerate) == 0x55, "CurveMeshGenerator.NeedGenerate offset mismatch");
UNITYSDK_DIAG_POP
