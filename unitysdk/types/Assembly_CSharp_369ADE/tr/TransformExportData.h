#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SCENENLIGHTMANAGER_TRANSFORMEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE59750)
#define SCENENLIGHTMANAGER_TRANSFORMEXPORTDATA_KIFAGHIPEDN_OFFSET UNITYSDK_OFFSET(0xFE59810)

namespace ScenenLightManager {
namespace offsets {
struct TransformExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51078u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pos = 0x10u;
    static constexpr ::std::size_t kField_rotation = 0x1Cu;
    static constexpr ::std::size_t kField_scale = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE59750u;
    static constexpr ::std::uintptr_t kRva_KIFAGHIPEDN = 0xFE59810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformExportData_TypeDefinitionIndex = 51078u;
#pragma pack(push, 1)
class TransformExportData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 pos; // 0x10
    ::UnityEngine::Quaternion rotation; // 0x1C
    ::UnityEngine::Vector3 scale; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE59750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_TRANSFORMEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_TRANSFORMEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIFAGHIPEDN = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KIFAGHIPEDN { static constexpr ::std::uintptr_t rva = 0xFE59810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIFAGHIPEDN"; using Fn = Fn_KIFAGHIPEDN; };
    ::System::Void KIFAGHIPEDN(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_TRANSFORMEXPORTDATA_KIFAGHIPEDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_TRANSFORMEXPORTDATA_KIFAGHIPEDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformExportData) == 0x38, "TransformExportData size mismatch");
static_assert(offsetof(TransformExportData, pos) == 0x10, "TransformExportData.pos offset mismatch");
static_assert(offsetof(TransformExportData, rotation) == 0x1C, "TransformExportData.rotation offset mismatch");
static_assert(offsetof(TransformExportData, scale) == 0x2C, "TransformExportData.scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
