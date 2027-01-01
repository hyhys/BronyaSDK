#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_HoudiniRampInterpolationTypeWrapper.h"

#define HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9204E0)
#define HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1D9204A0)
#define HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x1D9204B0)
#define HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_GET_INTERPOLATION_OFFSET UNITYSDK_OFFSET(0x1D9204C0)
#define HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_SET_INTERPOLATION_OFFSET UNITYSDK_OFFSET(0x1D9204D0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_RampPointWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42204u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Interpolation_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9204E0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x1D9204A0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x1D9204B0u;
    static constexpr ::std::uintptr_t kRva_get_Interpolation = 0x1D9204C0u;
    static constexpr ::std::uintptr_t kRva_set_Interpolation = 0x1D9204D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_RampPointWrapper_TypeDefinitionIndex = 42204u;
#pragma pack(push, 1)
class HEU_RampPointWrapper : public ::Il2CppObject {
public:
    ::System::Single m_Position_k_u_BackingField; // 0x10
    ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper m_Interpolation_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9204E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Position = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x1D9204A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Single get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x1D9204B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Interpolation = ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interpolation { static constexpr ::std::uintptr_t rva = 0x1D9204C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interpolation"; using Fn = Fn_get_Interpolation; };
    ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper get_Interpolation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_GET_INTERPOLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_GET_INTERPOLATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interpolation = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, const ::MethodInfo*);
    struct Hook_set_Interpolation { static constexpr ::std::uintptr_t rva = 0x1D9204D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interpolation"; using Fn = Fn_set_Interpolation; };
    ::System::Void set_Interpolation(::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_SET_INTERPOLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RAMPPOINTWRAPPER_SET_INTERPOLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_RampPointWrapper) == 0x18, "HEU_RampPointWrapper size mismatch");
static_assert(offsetof(HEU_RampPointWrapper, m_Position_k_u_BackingField) == 0x10, "HEU_RampPointWrapper.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(HEU_RampPointWrapper, m_Interpolation_k_u_BackingField) == 0x14, "HEU_RampPointWrapper.m_Interpolation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
