#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define RPG_CUSTOMRP_SHADERREMOTETEST_UNIFORMATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC87690)
#define RPG_CUSTOMRP_SHADERREMOTETEST_UNIFORMATTRIBUTE_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x1EC87680)

namespace RPG::CustomRP {
namespace offsets {
struct ShaderRemoteTest__UniformAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39341u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayName_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC87690u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0x1EC87680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderRemoteTest__UniformAttribute_TypeDefinitionIndex = 39341u;
#pragma pack(push, 1)
class ShaderRemoteTest__UniformAttribute : public ::System::Attribute {
public:
    ::System::String* m_DisplayName_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC87690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERREMOTETEST_UNIFORMATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERREMOTETEST_UNIFORMATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0x1EC87680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::System::String* get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERREMOTETEST_UNIFORMATTRIBUTE_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERREMOTETEST_UNIFORMATTRIBUTE_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderRemoteTest__UniformAttribute) == 0x18, "ShaderRemoteTest__UniformAttribute size mismatch");
static_assert(offsetof(ShaderRemoteTest__UniformAttribute, m_DisplayName_k_u_BackingField) == 0x10, "ShaderRemoteTest__UniformAttribute.m_DisplayName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
