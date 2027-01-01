#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x21670A90)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_GET_OFFSET UNITYSDK_OFFSET(0x21670920)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_RELEASE_OFFSET UNITYSDK_OFFSET(0x216709E0)

namespace UnityEngine::UIElements {
namespace offsets {
struct VisualElementListPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5922u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_pool = 0x20320u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21670A90u;
    static constexpr ::std::uintptr_t kRva_Get = 0x21670920u;
    static constexpr ::std::uintptr_t kRva_Release = 0x216709E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisualElementListPool_TypeDefinitionIndex = 5922u;
#pragma pack(push, 1)
class VisualElementListPool : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_pool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VisualElementListPool_TypeDefinitionIndex, 0x20320u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21670A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Get = ::Il2CppList<::UnityEngine::UIElements::VisualElement*>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x21670920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::Il2CppList<::UnityEngine::UIElements::VisualElement*>* Get(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::UIElements::VisualElement*>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(::Il2CppList<::UnityEngine::UIElements::VisualElement*>*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x216709E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    static ::System::Void Release(::Il2CppList<::UnityEngine::UIElements::VisualElement*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::UIElements::VisualElement*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_RELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisualElementListPool) == 0x10, "VisualElementListPool size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
