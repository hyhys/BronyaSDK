#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_CTOR_OFFSET UNITYSDK_OFFSET(0x21667420)
#define UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_CCTOR_OFFSET UNITYSDK_OFFSET(0x216675F0)
#define UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_COPY_OFFSET UNITYSDK_OFFSET(0x216580A0)
#define UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_BUILD_OFFSET UNITYSDK_OFFSET(0x21657B10)
#define UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_RELEASE_OFFSET UNITYSDK_OFFSET(0x21658B10)

namespace UnityEngine::UIElements {
namespace offsets {
struct PropagationPaths_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6010u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trickleDownPath = 0x10u;
    static constexpr ::std::size_t kField_targetElements = 0x18u;
    static constexpr ::std::size_t kField_bubbleUpPath = 0x20u;
    static constexpr ::std::uint32_t kStatic_s_Pool = 0x1FD10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21667420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216675F0u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x216580A0u;
    static constexpr ::std::uintptr_t kRva_Build = 0x21657B10u;
    static constexpr ::std::uintptr_t kRva_Release = 0x21658B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropagationPaths_TypeDefinitionIndex = 6010u;
#pragma pack(push, 1)
class PropagationPaths : public ::Il2CppObject {
public:
    using Type = ::UnityEngine::UIElements::PropagationPaths__Type;
    ::Il2CppList<::UnityEngine::UIElements::VisualElement*>* trickleDownPath; // 0x10
    ::Il2CppList<::UnityEngine::UIElements::VisualElement*>* targetElements; // 0x18
    ::Il2CppList<::UnityEngine::UIElements::VisualElement*>* bubbleUpPath; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_Pool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PropagationPaths_TypeDefinitionIndex, 0x1FD10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21667420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216675F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Copy = ::UnityEngine::UIElements::PropagationPaths* (*)(::UnityEngine::UIElements::PropagationPaths*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x216580A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    static ::UnityEngine::UIElements::PropagationPaths* Copy(::UnityEngine::UIElements::PropagationPaths* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::PropagationPaths* (*)(::UnityEngine::UIElements::PropagationPaths*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_COPY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Build = ::UnityEngine::UIElements::PropagationPaths* (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::PropagationPaths__Type, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0x21657B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    static ::UnityEngine::UIElements::PropagationPaths* Build(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::UIElements::PropagationPaths__Type a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_BUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::PropagationPaths* (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::PropagationPaths__Type, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_BUILD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x21658B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PROPAGATIONPATHS_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropagationPaths) == 0x28, "PropagationPaths size mismatch");
static_assert(offsetof(PropagationPaths, trickleDownPath) == 0x10, "PropagationPaths.trickleDownPath offset mismatch");
static_assert(offsetof(PropagationPaths, targetElements) == 0x18, "PropagationPaths.targetElements offset mismatch");
static_assert(offsetof(PropagationPaths, bubbleUpPath) == 0x20, "PropagationPaths.bubbleUpPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
