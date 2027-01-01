#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define HCOPAPIKLIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE0B620)
#define HCOPAPIKLIJ_GET_PARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x1FE0B630)

namespace offsets {
struct HCOPAPIKLIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6337u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParameterName_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE0B620u;
    static constexpr ::std::uintptr_t kRva_get_ParameterName = 0x1FE0B630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCOPAPIKLIJ_TypeDefinitionIndex = 6337u;
#pragma pack(push, 1)
class HCOPAPIKLIJ : public ::System::Attribute {
public:
    ::System::String* m_ParameterName_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE0B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOPAPIKLIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOPAPIKLIJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParameterName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParameterName { static constexpr ::std::uintptr_t rva = 0x1FE0B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParameterName"; using Fn = Fn_get_ParameterName; };
    ::System::String* get_ParameterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOPAPIKLIJ_GET_PARAMETERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOPAPIKLIJ_GET_PARAMETERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCOPAPIKLIJ) == 0x18, "HCOPAPIKLIJ size mismatch");
static_assert(offsetof(HCOPAPIKLIJ, m_ParameterName_k_u_BackingField) == 0x10, "HCOPAPIKLIJ.m_ParameterName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
