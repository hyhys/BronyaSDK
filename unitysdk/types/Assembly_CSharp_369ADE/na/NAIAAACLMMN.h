#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define NAIAAACLMMN_CTOR_OFFSET UNITYSDK_OFFSET(0xCABF390)
#define NAIAAACLMMN_GET_CONFIGTYPE_OFFSET UNITYSDK_OFFSET(0xCABF3A0)

namespace offsets {
struct NAIAAACLMMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88372u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCABF390u;
    static constexpr ::std::uintptr_t kRva_get_ConfigType = 0xCABF3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAIAAACLMMN_TypeDefinitionIndex = 88372u;
#pragma pack(push, 1)
class NAIAAACLMMN : public ::System::Attribute {
public:
    ::System::Type* m_ConfigType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCABF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIAAACLMMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIAAACLMMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigType { static constexpr ::std::uintptr_t rva = 0xCABF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigType"; using Fn = Fn_get_ConfigType; };
    ::System::Type* get_ConfigType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIAAACLMMN_GET_CONFIGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIAAACLMMN_GET_CONFIGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAIAAACLMMN) == 0x18, "NAIAAACLMMN size mismatch");
static_assert(offsetof(NAIAAACLMMN, m_ConfigType_k_u_BackingField) == 0x10, "NAIAAACLMMN.m_ConfigType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
