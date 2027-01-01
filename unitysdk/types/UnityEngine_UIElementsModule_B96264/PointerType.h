#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_POINTERTYPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21666E70)
#define UNITYENGINE_UIELEMENTS_POINTERTYPE_GETPOINTERTYPE_OFFSET UNITYSDK_OFFSET(0x21666DD0)
#define UNITYENGINE_UIELEMENTS_POINTERTYPE_ISDIRECTMANIPULATIONDEVICE_OFFSET UNITYSDK_OFFSET(0x21663D70)

namespace UnityEngine::UIElements {
namespace offsets {
struct PointerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_pen = 0x1FBC0u;
    static constexpr ::std::uint32_t kStatic_touch = 0x1FBC8u;
    static constexpr ::std::uint32_t kStatic_mouse = 0x1FBD0u;
    static constexpr ::std::uint32_t kStatic_unknown = 0x1FBD8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21666E70u;
    static constexpr ::std::uintptr_t kRva_GetPointerType = 0x21666DD0u;
    static constexpr ::std::uintptr_t kRva_IsDirectManipulationDevice = 0x21663D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerType_TypeDefinitionIndex = 5997u;
#pragma pack(push, 1)
class PointerType : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_pen() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PointerType_TypeDefinitionIndex, 0x1FBC0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_touch() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PointerType_TypeDefinitionIndex, 0x1FBC8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_mouse() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PointerType_TypeDefinitionIndex, 0x1FBD0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_unknown() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PointerType_TypeDefinitionIndex, 0x1FBD8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21666E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERTYPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERTYPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetPointerType = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetPointerType { static constexpr ::std::uintptr_t rva = 0x21666DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointerType"; using Fn = Fn_GetPointerType; };
    static ::System::String* GetPointerType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERTYPE_GETPOINTERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERTYPE_GETPOINTERTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDirectManipulationDevice = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsDirectManipulationDevice { static constexpr ::std::uintptr_t rva = 0x21663D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDirectManipulationDevice"; using Fn = Fn_IsDirectManipulationDevice; };
    static ::System::Boolean IsDirectManipulationDevice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERTYPE_ISDIRECTMANIPULATIONDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERTYPE_ISDIRECTMANIPULATIONDEVICE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerType) == 0x10, "PointerType size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
