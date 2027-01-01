#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define ONKMNDIAKEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE30C80)
#define ONKMNDIAKEA_GET_FEATURENAME_OFFSET UNITYSDK_OFFSET(0x1FE30C90)
#define ONKMNDIAKEA_GET_ISOPTIONAL_OFFSET UNITYSDK_OFFSET(0x1FE30CA0)
#define ONKMNDIAKEA_SET_ISOPTIONAL_OFFSET UNITYSDK_OFFSET(0x1FE30CB0)

namespace offsets {
struct ONKMNDIAKEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6332u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FeatureName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsOptional_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE30C80u;
    static constexpr ::std::uintptr_t kRva_get_FeatureName = 0x1FE30C90u;
    static constexpr ::std::uintptr_t kRva_get_IsOptional = 0x1FE30CA0u;
    static constexpr ::std::uintptr_t kRva_set_IsOptional = 0x1FE30CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONKMNDIAKEA_TypeDefinitionIndex = 6332u;
#pragma pack(push, 1)
class ONKMNDIAKEA : public ::System::Attribute {
public:
    ::System::String* m_FeatureName_k_u_BackingField; // 0x10
    ::System::Boolean m_IsOptional_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE30C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONKMNDIAKEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONKMNDIAKEA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FeatureName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeatureName { static constexpr ::std::uintptr_t rva = 0x1FE30C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeatureName"; using Fn = Fn_get_FeatureName; };
    ::System::String* get_FeatureName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONKMNDIAKEA_GET_FEATURENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONKMNDIAKEA_GET_FEATURENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOptional = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOptional { static constexpr ::std::uintptr_t rva = 0x1FE30CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOptional"; using Fn = Fn_get_IsOptional; };
    ::System::Boolean get_IsOptional(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONKMNDIAKEA_GET_ISOPTIONAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONKMNDIAKEA_GET_ISOPTIONAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOptional = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOptional { static constexpr ::std::uintptr_t rva = 0x1FE30CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOptional"; using Fn = Fn_set_IsOptional; };
    ::System::Void set_IsOptional(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONKMNDIAKEA_SET_ISOPTIONAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONKMNDIAKEA_SET_ISOPTIONAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONKMNDIAKEA) == 0x20, "ONKMNDIAKEA size mismatch");
static_assert(offsetof(ONKMNDIAKEA, m_FeatureName_k_u_BackingField) == 0x10, "ONKMNDIAKEA.m_FeatureName_k_u_BackingField offset mismatch");
static_assert(offsetof(ONKMNDIAKEA, m_IsOptional_k_u_BackingField) == 0x18, "ONKMNDIAKEA.m_IsOptional_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
