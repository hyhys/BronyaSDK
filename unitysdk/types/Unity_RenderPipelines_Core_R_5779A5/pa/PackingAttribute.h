#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/fi/FieldPacking.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_RENDERING_PACKINGATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x2146E9A0)
#define UNITYENGINE_RENDERING_PACKINGATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2146EA20)

namespace UnityEngine::Rendering {
namespace offsets {
struct PackingAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37263u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayNames = 0x10u;
    static constexpr ::std::size_t kField_range = 0x18u;
    static constexpr ::std::size_t kField_sizeInBits = 0x20u;
    static constexpr ::std::size_t kField_sRGBDisplay = 0x24u;
    static constexpr ::std::size_t kField_isDirection = 0x25u;
    static constexpr ::std::size_t kField_packingScheme = 0x28u;
    static constexpr ::std::size_t kField_offsetInSource = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146E9A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2146EA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PackingAttribute_TypeDefinitionIndex = 37263u;
#pragma pack(push, 1)
class PackingAttribute : public ::System::Attribute {
public:
    ::Il2CppArray<::System::String*>* displayNames; // 0x10
    ::Il2CppArray<::System::Single>* range; // 0x18
    ::System::Int32 sizeInBits; // 0x20
    ::System::Boolean sRGBDisplay; // 0x24
    ::System::Boolean isDirection; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::UnityEngine::Rendering::FieldPacking packingScheme; // 0x28
    ::System::Int32 offsetInSource; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::FieldPacking, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::String*>* a1, ::UnityEngine::Rendering::FieldPacking a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PACKINGATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::FieldPacking, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PACKINGATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Rendering::FieldPacking, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2146EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::UnityEngine::Rendering::FieldPacking a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PACKINGATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Rendering::FieldPacking, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PACKINGATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PackingAttribute) == 0x30, "PackingAttribute size mismatch");
static_assert(offsetof(PackingAttribute, displayNames) == 0x10, "PackingAttribute.displayNames offset mismatch");
static_assert(offsetof(PackingAttribute, range) == 0x18, "PackingAttribute.range offset mismatch");
static_assert(offsetof(PackingAttribute, sizeInBits) == 0x20, "PackingAttribute.sizeInBits offset mismatch");
static_assert(offsetof(PackingAttribute, sRGBDisplay) == 0x24, "PackingAttribute.sRGBDisplay offset mismatch");
static_assert(offsetof(PackingAttribute, isDirection) == 0x25, "PackingAttribute.isDirection offset mismatch");
static_assert(offsetof(PackingAttribute, packingScheme) == 0x28, "PackingAttribute.packingScheme offset mismatch");
static_assert(offsetof(PackingAttribute, offsetInSource) == 0x2C, "PackingAttribute.offsetInSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
