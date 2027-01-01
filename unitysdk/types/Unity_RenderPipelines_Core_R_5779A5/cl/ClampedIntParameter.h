#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_CLAMPEDINTPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x21452F10)
#define UNITYENGINE_RENDERING_CLAMPEDINTPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x21452EE0)
#define UNITYENGINE_RENDERING_CLAMPEDINTPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x21452EF0)

namespace UnityEngine::Rendering {
namespace offsets {
struct ClampedIntParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37317u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_min_ = 0x20u;
    static constexpr ::std::size_t kField_max_ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21452F10u;
    static constexpr ::std::uintptr_t kRva_get_value = 0x21452EE0u;
    static constexpr int kSlot_get_value = 12;
    static constexpr ::std::uintptr_t kRva_set_value = 0x21452EF0u;
    static constexpr int kSlot_set_value = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClampedIntParameter_TypeDefinitionIndex = 37317u;
#pragma pack(push, 1)
class ClampedIntParameter : public ::Il2CppObject {
public:
    [[nodiscard]] ::UnityEngine::Rendering::IntParameter* as_base() noexcept { return reinterpret_cast<::UnityEngine::Rendering::IntParameter*>(this); }
    [[nodiscard]] const ::UnityEngine::Rendering::IntParameter* as_base() const noexcept { return reinterpret_cast<const ::UnityEngine::Rendering::IntParameter*>(this); }
    ::std::uint8_t _pad_0x10[0x10];
    ::System::Int32 min_; // 0x20
    ::System::Int32 max_; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21452F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CLAMPEDINTPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CLAMPEDINTPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_value = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0x21452EE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Int32 get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CLAMPEDINTPARAMETER_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CLAMPEDINTPARAMETER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_value() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0x21452EF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CLAMPEDINTPARAMETER_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CLAMPEDINTPARAMETER_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_value(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClampedIntParameter) == 0x28, "ClampedIntParameter size mismatch");
static_assert(offsetof(ClampedIntParameter, min_) == 0x20, "ClampedIntParameter.min_ offset mismatch");
static_assert(offsetof(ClampedIntParameter, max_) == 0x24, "ClampedIntParameter.max_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
