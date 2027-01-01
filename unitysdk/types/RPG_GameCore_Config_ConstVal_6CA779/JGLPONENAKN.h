#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define JGLPONENAKN_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECA1BB0)
#define JGLPONENAKN_GET_CONSTKEY_OFFSET UNITYSDK_OFFSET(0x1ECA1C30)

namespace offsets {
struct JGLPONENAKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45670u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConstKey_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECA1BB0u;
    static constexpr ::std::uintptr_t kRva_get_ConstKey = 0x1ECA1C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGLPONENAKN_TypeDefinitionIndex = 45670u;
#pragma pack(push, 1)
class JGLPONENAKN : public ::System::Attribute {
public:
    ::System::String* m_ConstKey_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECA1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLPONENAKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLPONENAKN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConstKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstKey { static constexpr ::std::uintptr_t rva = 0x1ECA1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstKey"; using Fn = Fn_get_ConstKey; };
    ::System::String* get_ConstKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLPONENAKN_GET_CONSTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLPONENAKN_GET_CONSTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGLPONENAKN) == 0x18, "JGLPONENAKN size mismatch");
static_assert(offsetof(JGLPONENAKN, m_ConstKey_k_u_BackingField) == 0x10, "JGLPONENAKN.m_ConstKey_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
