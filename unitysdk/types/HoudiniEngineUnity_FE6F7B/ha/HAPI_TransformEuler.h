#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_RSTOrder.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_XYZOrder.h"

#define HOUDINIENGINEUNITY_HAPI_TRANSFORMEULER_CTOR_OFFSET UNITYSDK_OFFSET(0x325AB80)
#define HOUDINIENGINEUNITY_HAPI_TRANSFORMEULER_INIT_OFFSET UNITYSDK_OFFSET(0x325AC10)

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_TransformEuler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42124u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_rotationEuler = 0x8u;
    static constexpr ::std::size_t kField_scale = 0x10u;
    static constexpr ::std::size_t kField_shear = 0x18u;
    static constexpr ::std::size_t kField_rotationOrder = 0x20u;
    static constexpr ::std::size_t kField_rstOrder = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x325AB80u;
    static constexpr ::std::uintptr_t kRva_Init = 0x325AC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_TransformEuler_TypeDefinitionIndex = 42124u;
#pragma pack(push, 1)
struct HAPI_TransformEuler {
    ::Il2CppArray<::System::Single>* position; // 0x0
    ::Il2CppArray<::System::Single>* rotationEuler; // 0x8
    ::Il2CppArray<::System::Single>* scale; // 0x10
    ::Il2CppArray<::System::Single>* shear; // 0x18
    ::HoudiniEngineUnity::HAPI_XYZOrder rotationOrder; // 0x20
    ::HoudiniEngineUnity::HAPI_RSTOrder rstOrder; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x325AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_TRANSFORMEULER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_TRANSFORMEULER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x325AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_TRANSFORMEULER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_TRANSFORMEULER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_TransformEuler) == 0x28, "HAPI_TransformEuler size mismatch");
static_assert(offsetof(HAPI_TransformEuler, position) == 0x0, "HAPI_TransformEuler.position offset mismatch");
static_assert(offsetof(HAPI_TransformEuler, rotationEuler) == 0x8, "HAPI_TransformEuler.rotationEuler offset mismatch");
static_assert(offsetof(HAPI_TransformEuler, scale) == 0x10, "HAPI_TransformEuler.scale offset mismatch");
static_assert(offsetof(HAPI_TransformEuler, shear) == 0x18, "HAPI_TransformEuler.shear offset mismatch");
static_assert(offsetof(HAPI_TransformEuler, rotationOrder) == 0x20, "HAPI_TransformEuler.rotationOrder offset mismatch");
static_assert(offsetof(HAPI_TransformEuler, rstOrder) == 0x24, "HAPI_TransformEuler.rstOrder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
