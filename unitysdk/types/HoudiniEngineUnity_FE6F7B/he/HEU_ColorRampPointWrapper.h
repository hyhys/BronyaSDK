#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_RampPointWrapper.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define HOUDINIENGINEUNITY_HEU_COLORRAMPPOINTWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D87AC60)
#define HOUDINIENGINEUNITY_HEU_COLORRAMPPOINTWRAPPER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D87AC40)
#define HOUDINIENGINEUNITY_HEU_COLORRAMPPOINTWRAPPER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D87AC50)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ColorRampPointWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42206u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D87AC60u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1D87AC40u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1D87AC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ColorRampPointWrapper_TypeDefinitionIndex = 42206u;
#pragma pack(push, 1)
class HEU_ColorRampPointWrapper : public ::HoudiniEngineUnity::HEU_RampPointWrapper {
public:
    ::UnityEngine::Color m_Value_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Color, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D87AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::UnityEngine::Color a2, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COLORRAMPPOINTWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Color, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COLORRAMPPOINTWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Value = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1D87AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::UnityEngine::Color get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COLORRAMPPOINTWRAPPER_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COLORRAMPPOINTWRAPPER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1D87AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COLORRAMPPOINTWRAPPER_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COLORRAMPPOINTWRAPPER_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ColorRampPointWrapper) == 0x28, "HEU_ColorRampPointWrapper size mismatch");
static_assert(offsetof(HEU_ColorRampPointWrapper, m_Value_k_u_BackingField) == 0x18, "HEU_ColorRampPointWrapper.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
