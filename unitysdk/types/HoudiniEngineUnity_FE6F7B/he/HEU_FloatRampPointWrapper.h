#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_RampPointWrapper.h"

#define HOUDINIENGINEUNITY_HEU_FLOATRAMPPOINTWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D887520)
#define HOUDINIENGINEUNITY_HEU_FLOATRAMPPOINTWRAPPER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D887500)
#define HOUDINIENGINEUNITY_HEU_FLOATRAMPPOINTWRAPPER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D887510)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_FloatRampPointWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42205u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D887520u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1D887500u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1D887510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_FloatRampPointWrapper_TypeDefinitionIndex = 42205u;
#pragma pack(push, 1)
class HEU_FloatRampPointWrapper : public ::HoudiniEngineUnity::HEU_RampPointWrapper {
public:
    ::System::Single m_Value_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D887520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_FLOATRAMPPOINTWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_FLOATRAMPPOINTWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1D887500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Single get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_FLOATRAMPPOINTWRAPPER_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_FLOATRAMPPOINTWRAPPER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1D887510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_FLOATRAMPPOINTWRAPPER_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_FLOATRAMPPOINTWRAPPER_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_FloatRampPointWrapper) == 0x20, "HEU_FloatRampPointWrapper size mismatch");
static_assert(offsetof(HEU_FloatRampPointWrapper, m_Value_k_u_BackingField) == 0x18, "HEU_FloatRampPointWrapper.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
