#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/fi/FieldPrecision.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_RENDERING_SURFACEDATAATTRIBUTES_CTOR_OFFSET UNITYSDK_OFFSET(0x214728C0)
#define UNITYENGINE_RENDERING_SURFACEDATAATTRIBUTES_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21472920)

namespace UnityEngine::Rendering {
namespace offsets {
struct SurfaceDataAttributes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37261u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayNames = 0x10u;
    static constexpr ::std::size_t kField_isDirection = 0x18u;
    static constexpr ::std::size_t kField_sRGBDisplay = 0x19u;
    static constexpr ::std::size_t kField_precision = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214728C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21472920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SurfaceDataAttributes_TypeDefinitionIndex = 37261u;
#pragma pack(push, 1)
class SurfaceDataAttributes : public ::System::Attribute {
public:
    ::Il2CppArray<::System::String*>* displayNames; // 0x10
    ::System::Boolean isDirection; // 0x18
    ::System::Boolean sRGBDisplay; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::UnityEngine::Rendering::FieldPrecision precision; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::FieldPrecision, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214728C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::UnityEngine::Rendering::FieldPrecision a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SURFACEDATAATTRIBUTES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::FieldPrecision, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SURFACEDATAATTRIBUTES_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::FieldPrecision, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21472920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::String*>* a1, ::System::Boolean a2, ::System::Boolean a3, ::UnityEngine::Rendering::FieldPrecision a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SURFACEDATAATTRIBUTES_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::FieldPrecision, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SURFACEDATAATTRIBUTES_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SurfaceDataAttributes) == 0x20, "SurfaceDataAttributes size mismatch");
static_assert(offsetof(SurfaceDataAttributes, displayNames) == 0x10, "SurfaceDataAttributes.displayNames offset mismatch");
static_assert(offsetof(SurfaceDataAttributes, isDirection) == 0x18, "SurfaceDataAttributes.isDirection offset mismatch");
static_assert(offsetof(SurfaceDataAttributes, sRGBDisplay) == 0x19, "SurfaceDataAttributes.sRGBDisplay offset mismatch");
static_assert(offsetof(SurfaceDataAttributes, precision) == 0x1C, "SurfaceDataAttributes.precision offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
