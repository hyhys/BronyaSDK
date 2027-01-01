#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define LGCKNCLEPNH_CTOR_OFFSET UNITYSDK_OFFSET(0xC679450)
#define LGCKNCLEPNH_GET_LIGHTTYPE_OFFSET UNITYSDK_OFFSET(0xC679440)

namespace offsets {
struct LGCKNCLEPNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50966u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LightType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC679450u;
    static constexpr ::std::uintptr_t kRva_get_LightType = 0xC679440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGCKNCLEPNH_TypeDefinitionIndex = 50966u;
#pragma pack(push, 1)
class LGCKNCLEPNH : public ::System::Attribute {
public:
    ::System::Type* m_LightType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC679450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCKNCLEPNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCKNCLEPNH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LightType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightType { static constexpr ::std::uintptr_t rva = 0xC679440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightType"; using Fn = Fn_get_LightType; };
    ::System::Type* get_LightType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCKNCLEPNH_GET_LIGHTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCKNCLEPNH_GET_LIGHTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGCKNCLEPNH) == 0x18, "LGCKNCLEPNH size mismatch");
static_assert(offsetof(LGCKNCLEPNH, m_LightType_k_u_BackingField) == 0x10, "LGCKNCLEPNH.m_LightType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
