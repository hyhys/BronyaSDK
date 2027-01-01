#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define XLUA_XLUATABLEOPTIMIZEARRAYSETREGISTRATIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x16D0D7A0)
#define XLUA_XLUATABLEOPTIMIZEARRAYSETREGISTRATIONATTRIBUTE_GET_TYPEFULLNAME_OFFSET UNITYSDK_OFFSET(0x16D0D790)

namespace XLua {
namespace offsets {
struct XLuaTableOptimizeArraySetRegistrationAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52413u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeFullName_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D0D7A0u;
    static constexpr ::std::uintptr_t kRva_get_TypeFullName = 0x16D0D790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XLuaTableOptimizeArraySetRegistrationAttribute_TypeDefinitionIndex = 52413u;
#pragma pack(push, 1)
class XLuaTableOptimizeArraySetRegistrationAttribute : public ::System::Attribute {
public:
    ::System::String* m_TypeFullName_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D0D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUATABLEOPTIMIZEARRAYSETREGISTRATIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUATABLEOPTIMIZEARRAYSETREGISTRATIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeFullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeFullName { static constexpr ::std::uintptr_t rva = 0x16D0D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeFullName"; using Fn = Fn_get_TypeFullName; };
    ::System::String* get_TypeFullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUATABLEOPTIMIZEARRAYSETREGISTRATIONATTRIBUTE_GET_TYPEFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUATABLEOPTIMIZEARRAYSETREGISTRATIONATTRIBUTE_GET_TYPEFULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XLuaTableOptimizeArraySetRegistrationAttribute) == 0x18, "XLuaTableOptimizeArraySetRegistrationAttribute size mismatch");
static_assert(offsetof(XLuaTableOptimizeArraySetRegistrationAttribute, m_TypeFullName_k_u_BackingField) == 0x10, "XLuaTableOptimizeArraySetRegistrationAttribute.m_TypeFullName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
