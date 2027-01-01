#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMDIBFIGIEG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51C210)
#define GMDIBFIGIEG_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x1E51C170)
#define GMDIBFIGIEG_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1E51C180)
#define GMDIBFIGIEG_IAAGHEIDABL_OFFSET UNITYSDK_OFFSET(0x1E51C190)
#define GMDIBFIGIEG_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1E51C1F0)
#define GMDIBFIGIEG_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1E51C200)
#define GMDIBFIGIEG_BPNMABIFCAC_OFFSET UNITYSDK_OFFSET(0x1E504420)

namespace offsets {
struct GMDIBFIGIEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43497u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51C210u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0x1E51C170u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x1E51C180u;
    static constexpr ::std::uintptr_t kRva_IAAGHEIDABL = 0x1E51C190u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x1E51C1F0u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0x1E51C200u;
    static constexpr ::std::uintptr_t kRva_BPNMABIFCAC = 0x1E504420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMDIBFIGIEG_TypeDefinitionIndex = 43497u;
#pragma pack(push, 1)
class GMDIBFIGIEG : public ::Il2CppObject {
public:
    ::FFJMOFNDDEH* m_Config_k_u_BackingField; // 0x10
    ::System::UInt32 m_Identifier_k_u_BackingField; // 0x18
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::FFJMOFNDDEH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::FFJMOFNDDEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDIBFIGIEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::FFJMOFNDDEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDIBFIGIEG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Identifier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0x1E51C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::System::UInt32 get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDIBFIGIEG_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDIBFIGIEG_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::FFJMOFNDDEH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x1E51C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::FFJMOFNDDEH* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDIBFIGIEG_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFJMOFNDDEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDIBFIGIEG_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAAGHEIDABL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IAAGHEIDABL { static constexpr ::std::uintptr_t rva = 0x1E51C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAGHEIDABL"; using Fn = Fn_IAAGHEIDABL; };
    ::System::Boolean IAAGHEIDABL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDIBFIGIEG_IAAGHEIDABL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDIBFIGIEG_IAAGHEIDABL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x1E51C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDIBFIGIEG_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDIBFIGIEG_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0x1E51C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDIBFIGIEG_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDIBFIGIEG_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPNMABIFCAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPNMABIFCAC { static constexpr ::std::uintptr_t rva = 0x1E504420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPNMABIFCAC"; using Fn = Fn_BPNMABIFCAC; };
    ::System::Void BPNMABIFCAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDIBFIGIEG_BPNMABIFCAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDIBFIGIEG_BPNMABIFCAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMDIBFIGIEG) == 0x20, "GMDIBFIGIEG size mismatch");
static_assert(offsetof(GMDIBFIGIEG, m_Config_k_u_BackingField) == 0x10, "GMDIBFIGIEG.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(GMDIBFIGIEG, m_Identifier_k_u_BackingField) == 0x18, "GMDIBFIGIEG.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(GMDIBFIGIEG, m_IsActive_k_u_BackingField) == 0x1C, "GMDIBFIGIEG.m_IsActive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
