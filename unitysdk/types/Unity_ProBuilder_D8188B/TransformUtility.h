#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x214369B0)
#define UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_UNPARENTCHILDREN_OFFSET UNITYSDK_OFFSET(0x21435EF0)
#define UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_REPARENTCHILDREN_OFFSET UNITYSDK_OFFSET(0x214360B0)
#define UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_TRANSFORMVERTEX_OFFSET UNITYSDK_OFFSET(0x21436270)
#define UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_INVERSETRANSFORMVERTEX_OFFSET UNITYSDK_OFFSET(0x214366F0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct TransformUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46345u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_ChildStack = 0x470B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214369B0u;
    static constexpr ::std::uintptr_t kRva_UnparentChildren = 0x21435EF0u;
    static constexpr ::std::uintptr_t kRva_ReparentChildren = 0x214360B0u;
    static constexpr ::std::uintptr_t kRva_TransformVertex = 0x21436270u;
    static constexpr ::std::uintptr_t kRva_InverseTransformVertex = 0x214366F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformUtility_TypeDefinitionIndex = 46345u;
#pragma pack(push, 1)
class TransformUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*>** StaticGet_s_ChildStack() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(TransformUtility_TypeDefinitionIndex, 0x470B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214369B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnparentChildren = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_UnparentChildren { static constexpr ::std::uintptr_t rva = 0x21435EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnparentChildren"; using Fn = Fn_UnparentChildren; };
    static ::System::Void UnparentChildren(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_UNPARENTCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_UNPARENTCHILDREN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReparentChildren = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ReparentChildren { static constexpr ::std::uintptr_t rva = 0x214360B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReparentChildren"; using Fn = Fn_ReparentChildren; };
    static ::System::Void ReparentChildren(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_REPARENTCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_REPARENTCHILDREN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TransformVertex = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::Transform*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_TransformVertex { static constexpr ::std::uintptr_t rva = 0x21436270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformVertex"; using Fn = Fn_TransformVertex; };
    static ::UnityEngine::ProBuilder::Vertex* TransformVertex(::UnityEngine::Transform* a1, ::UnityEngine::ProBuilder::Vertex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_TRANSFORMVERTEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::Transform*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_TRANSFORMVERTEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InverseTransformVertex = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::Transform*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_InverseTransformVertex { static constexpr ::std::uintptr_t rva = 0x214366F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformVertex"; using Fn = Fn_InverseTransformVertex; };
    static ::UnityEngine::ProBuilder::Vertex* InverseTransformVertex(::UnityEngine::Transform* a1, ::UnityEngine::ProBuilder::Vertex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_INVERSETRANSFORMVERTEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::Transform*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRANSFORMUTILITY_INVERSETRANSFORMVERTEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformUtility) == 0x10, "TransformUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
