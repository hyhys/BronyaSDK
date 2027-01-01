#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define NGIMBCAPKDF_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2E460)
#define NGIMBCAPKDF_GET_CONFIGTYPE_OFFSET UNITYSDK_OFFSET(0xCC2E470)

namespace offsets {
struct NGIMBCAPKDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88388u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC2E460u;
    static constexpr ::std::uintptr_t kRva_get_ConfigType = 0xCC2E470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGIMBCAPKDF_TypeDefinitionIndex = 88388u;
#pragma pack(push, 1)
class NGIMBCAPKDF : public ::System::Attribute {
public:
    ::System::Type* m_ConfigType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC2E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGIMBCAPKDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGIMBCAPKDF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigType { static constexpr ::std::uintptr_t rva = 0xCC2E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigType"; using Fn = Fn_get_ConfigType; };
    ::System::Type* get_ConfigType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGIMBCAPKDF_GET_CONFIGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGIMBCAPKDF_GET_CONFIGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGIMBCAPKDF) == 0x18, "NGIMBCAPKDF size mismatch");
static_assert(offsetof(NGIMBCAPKDF, m_ConfigType_k_u_BackingField) == 0x10, "NGIMBCAPKDF.m_ConfigType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
