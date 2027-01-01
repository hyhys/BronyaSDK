#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define GHNBHKDNDKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E7020)
#define GHNBHKDNDKI_GET_PARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1E3E7030)

namespace offsets {
struct GHNBHKDNDKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5101u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParameterValue_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E7020u;
    static constexpr ::std::uintptr_t kRva_get_ParameterValue = 0x1E3E7030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHNBHKDNDKI_TypeDefinitionIndex = 5101u;
#pragma pack(push, 1)
class GHNBHKDNDKI : public ::System::Attribute {
public:
    ::System::Boolean m_ParameterValue_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNBHKDNDKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNBHKDNDKI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParameterValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParameterValue { static constexpr ::std::uintptr_t rva = 0x1E3E7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParameterValue"; using Fn = Fn_get_ParameterValue; };
    ::System::Boolean get_ParameterValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNBHKDNDKI_GET_PARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNBHKDNDKI_GET_PARAMETERVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHNBHKDNDKI) == 0x18, "GHNBHKDNDKI size mismatch");
static_assert(offsetof(GHNBHKDNDKI, m_ParameterValue_k_u_BackingField) == 0x10, "GHNBHKDNDKI.m_ParameterValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
