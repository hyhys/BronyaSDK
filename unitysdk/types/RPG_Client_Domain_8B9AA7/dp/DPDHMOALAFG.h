#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPDHMOALAFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E50E260)
#define DPDHMOALAFG_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x1E513D90)
#define DPDHMOALAFG_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1E513DA0)
#define DPDHMOALAFG_GET_DISPLAYCONFIG_OFFSET UNITYSDK_OFFSET(0x1E513DB0)

namespace offsets {
struct DPDHMOALAFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43365u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DisplayConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E50E260u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0x1E513D90u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x1E513DA0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayConfig = 0x1E513DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPDHMOALAFG_TypeDefinitionIndex = 43365u;
#pragma pack(push, 1)
class DPDHMOALAFG : public ::Il2CppObject {
public:
    ::KKGMHJNMOID* m_Config_k_u_BackingField; // 0x10
    ::JCMJBMIKIFO* m_DisplayConfig_k_u_BackingField; // 0x18
    ::System::UInt32 m_Identifier_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::KKGMHJNMOID*, ::JCMJBMIKIFO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E50E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::KKGMHJNMOID* a2, ::JCMJBMIKIFO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDHMOALAFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::KKGMHJNMOID*, ::JCMJBMIKIFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDHMOALAFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Identifier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0x1E513D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::System::UInt32 get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDHMOALAFG_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDHMOALAFG_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::KKGMHJNMOID* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x1E513DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::KKGMHJNMOID* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDHMOALAFG_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKGMHJNMOID* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDHMOALAFG_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayConfig = ::JCMJBMIKIFO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayConfig { static constexpr ::std::uintptr_t rva = 0x1E513DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayConfig"; using Fn = Fn_get_DisplayConfig; };
    ::JCMJBMIKIFO* get_DisplayConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDHMOALAFG_GET_DISPLAYCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCMJBMIKIFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDHMOALAFG_GET_DISPLAYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPDHMOALAFG) == 0x28, "DPDHMOALAFG size mismatch");
static_assert(offsetof(DPDHMOALAFG, m_Config_k_u_BackingField) == 0x10, "DPDHMOALAFG.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(DPDHMOALAFG, m_DisplayConfig_k_u_BackingField) == 0x18, "DPDHMOALAFG.m_DisplayConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(DPDHMOALAFG, m_Identifier_k_u_BackingField) == 0x20, "DPDHMOALAFG.m_Identifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
