#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_POINTERID_CCTOR_OFFSET UNITYSDK_OFFSET(0x21666530)

namespace UnityEngine::UIElements {
namespace offsets {
struct PointerId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5998u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_touchPointerIdBase = 0x7770u;
    static constexpr ::std::uint32_t kStatic_mousePointerId = 0x7774u;
    static constexpr ::std::uint32_t kStatic_penPointerIdBase = 0x7778u;
    static constexpr ::std::uint32_t kStatic_penPointerCount = 0x777Cu;
    static constexpr ::std::uint32_t kStatic_invalidPointerId = 0x7780u;
    static constexpr ::std::uint32_t kStatic_touchPointerCount = 0x7784u;
    static constexpr ::std::uint32_t kStatic_maxPointers = 0x7788u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21666530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerId_TypeDefinitionIndex = 5998u;
#pragma pack(push, 1)
class PointerId : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_touchPointerIdBase() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PointerId_TypeDefinitionIndex, 0x7770u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_mousePointerId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PointerId_TypeDefinitionIndex, 0x7774u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_penPointerIdBase() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PointerId_TypeDefinitionIndex, 0x7778u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_penPointerCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PointerId_TypeDefinitionIndex, 0x777Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_invalidPointerId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PointerId_TypeDefinitionIndex, 0x7780u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_touchPointerCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PointerId_TypeDefinitionIndex, 0x7784u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_maxPointers() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PointerId_TypeDefinitionIndex, 0x7788u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21666530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERID_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERID_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerId) == 0x10, "PointerId size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
