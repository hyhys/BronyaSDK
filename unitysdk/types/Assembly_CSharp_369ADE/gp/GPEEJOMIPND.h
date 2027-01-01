#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define GPEEJOMIPND_CTOR_OFFSET UNITYSDK_OFFSET(0x17600EE0)
#define GPEEJOMIPND_GET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0x17600EC0)
#define GPEEJOMIPND_SET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0x17600ED0)

namespace offsets {
struct GPEEJOMIPND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51265u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17600EE0u;
    static constexpr ::std::uintptr_t kRva_get_TargetType = 0x17600EC0u;
    static constexpr ::std::uintptr_t kRva_set_TargetType = 0x17600ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPEEJOMIPND_TypeDefinitionIndex = 51265u;
#pragma pack(push, 1)
class GPEEJOMIPND : public ::System::Attribute {
public:
    ::System::Type* m_TargetType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17600EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEEJOMIPND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEEJOMIPND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetType { static constexpr ::std::uintptr_t rva = 0x17600EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetType"; using Fn = Fn_get_TargetType; };
    ::System::Type* get_TargetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEEJOMIPND_GET_TARGETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEEJOMIPND_GET_TARGETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_TargetType { static constexpr ::std::uintptr_t rva = 0x17600ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetType"; using Fn = Fn_set_TargetType; };
    ::System::Void set_TargetType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEEJOMIPND_SET_TARGETTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEEJOMIPND_SET_TARGETTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPEEJOMIPND) == 0x18, "GPEEJOMIPND size mismatch");
static_assert(offsetof(GPEEJOMIPND, m_TargetType_k_u_BackingField) == 0x10, "GPEEJOMIPND.m_TargetType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
