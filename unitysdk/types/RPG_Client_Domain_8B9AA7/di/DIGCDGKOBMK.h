#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIGCDGKOBMK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4FF7F0)
#define DIGCDGKOBMK_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1E512980)
#define DIGCDGKOBMK_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1E512990)

namespace offsets {
struct DIGCDGKOBMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43408u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4FF7F0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x1E512980u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x1E512990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIGCDGKOBMK_TypeDefinitionIndex = 43408u;
#pragma pack(push, 1)
class DIGCDGKOBMK : public ::Il2CppObject {
public:
    ::AGNMGANBNAA* m_Config_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4FF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIGCDGKOBMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIGCDGKOBMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::AGNMGANBNAA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x1E512980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::AGNMGANBNAA* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIGCDGKOBMK_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGNMGANBNAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIGCDGKOBMK_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::AGNMGANBNAA*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x1E512990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::AGNMGANBNAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIGCDGKOBMK_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGNMGANBNAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIGCDGKOBMK_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIGCDGKOBMK) == 0x18, "DIGCDGKOBMK size mismatch");
static_assert(offsetof(DIGCDGKOBMK, m_Config_k_u_BackingField) == 0x10, "DIGCDGKOBMK.m_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
