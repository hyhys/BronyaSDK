#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_MINFLOATPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x2146CB60)
#define UNITYENGINE_RENDERING_MINFLOATPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x2146CB40)
#define UNITYENGINE_RENDERING_MINFLOATPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x2146CB50)

namespace UnityEngine::Rendering {
namespace offsets {
struct MinFloatParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37321u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_min_ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146CB60u;
    static constexpr ::std::uintptr_t kRva_get_value = 0x2146CB40u;
    static constexpr int kSlot_get_value = 12;
    static constexpr ::std::uintptr_t kRva_set_value = 0x2146CB50u;
    static constexpr int kSlot_set_value = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MinFloatParameter_TypeDefinitionIndex = 37321u;
#pragma pack(push, 1)
class MinFloatParameter : public ::Il2CppObject {
public:
    [[nodiscard]] ::UnityEngine::Rendering::FloatParameter* as_base() noexcept { return reinterpret_cast<::UnityEngine::Rendering::FloatParameter*>(this); }
    [[nodiscard]] const ::UnityEngine::Rendering::FloatParameter* as_base() const noexcept { return reinterpret_cast<const ::UnityEngine::Rendering::FloatParameter*>(this); }
    ::std::uint8_t _pad_0x10[0x10];
    ::System::Single min_; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_MINFLOATPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_MINFLOATPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0x2146CB40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Single get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_MINFLOATPARAMETER_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_MINFLOATPARAMETER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_value() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0x2146CB50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_MINFLOATPARAMETER_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_MINFLOATPARAMETER_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_value(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MinFloatParameter) == 0x28, "MinFloatParameter size mismatch");
static_assert(offsetof(MinFloatParameter, min_) == 0x20, "MinFloatParameter.min_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
