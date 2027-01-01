#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_NOINTERPMININTPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x2146DF30)
#define UNITYENGINE_RENDERING_NOINTERPMININTPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x2146DF10)
#define UNITYENGINE_RENDERING_NOINTERPMININTPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x2146DF20)

namespace UnityEngine::Rendering {
namespace offsets {
struct NoInterpMinIntParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37314u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_min_ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146DF30u;
    static constexpr ::std::uintptr_t kRva_get_value = 0x2146DF10u;
    static constexpr int kSlot_get_value = 12;
    static constexpr ::std::uintptr_t kRva_set_value = 0x2146DF20u;
    static constexpr int kSlot_set_value = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoInterpMinIntParameter_TypeDefinitionIndex = 37314u;
#pragma pack(push, 1)
class NoInterpMinIntParameter : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::System::Int32 min_; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_NOINTERPMININTPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_NOINTERPMININTPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_value = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0x2146DF10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Int32 get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_NOINTERPMININTPARAMETER_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_NOINTERPMININTPARAMETER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_value() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0x2146DF20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_NOINTERPMININTPARAMETER_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_NOINTERPMININTPARAMETER_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_value(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoInterpMinIntParameter) == 0x28, "NoInterpMinIntParameter size mismatch");
static_assert(offsetof(NoInterpMinIntParameter, min_) == 0x20, "NoInterpMinIntParameter.min_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
