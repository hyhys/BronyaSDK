#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_SHAPEFACTORY_INSTANTIATE_OFFSET_2 UNITYSDK_OFFSET(0x21415C50)
#define UNITYENGINE_PROBUILDER_SHAPEFACTORY_INSTANTIATE_OFFSET_3 UNITYSDK_OFFSET(0x21415EB0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ShapeFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46333u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Instantiate_2 = 0x21415C50u;
    static constexpr ::std::uintptr_t kRva_Instantiate_3 = 0x21415EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShapeFactory_TypeDefinitionIndex = 46333u;
#pragma pack(push, 1)
class ShapeFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Instantiate_2 = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::System::Type*, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*);
    struct Hook_Instantiate_2 { static constexpr ::std::uintptr_t rva = 0x21415C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate_2; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* Instantiate_2(::System::Type* a1, ::UnityEngine::ProBuilder::PivotLocation a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEFACTORY_INSTANTIATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::System::Type*, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEFACTORY_INSTANTIATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Instantiate_3 = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::Shapes::Shape*, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*);
    struct Hook_Instantiate_3 { static constexpr ::std::uintptr_t rva = 0x21415EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate_3; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* Instantiate_3(::UnityEngine::ProBuilder::Shapes::Shape* a1, ::UnityEngine::ProBuilder::PivotLocation a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SHAPEFACTORY_INSTANTIATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::UnityEngine::ProBuilder::Shapes::Shape*, ::UnityEngine::ProBuilder::PivotLocation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SHAPEFACTORY_INSTANTIATE_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShapeFactory) == 0x10, "ShapeFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
