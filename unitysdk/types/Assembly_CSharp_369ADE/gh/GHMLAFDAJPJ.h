#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHMLAFDAJPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x174B9380)
#define GHMLAFDAJPJ_KFCPNFHNGBO_OFFSET UNITYSDK_OFFSET(0x174B93F0)
#define GHMLAFDAJPJ_GIGAEIEHKOA_OFFSET UNITYSDK_OFFSET(0x174B9450)

namespace offsets {
struct GHMLAFDAJPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85534u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJJIDEMDPAP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174B9380u;
    static constexpr ::std::uintptr_t kRva_KFCPNFHNGBO = 0x174B93F0u;
    static constexpr ::std::uintptr_t kRva_GIGAEIEHKOA = 0x174B9450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHMLAFDAJPJ_TypeDefinitionIndex = 85534u;
#pragma pack(push, 1)
class GHMLAFDAJPJ : public ::Il2CppObject {
public:
    ::EAHCLJPMCIG* PJJIDEMDPAP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAHCLJPMCIG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174B9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAHCLJPMCIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLAFDAJPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAHCLJPMCIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLAFDAJPJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFCPNFHNGBO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KFCPNFHNGBO { static constexpr ::std::uintptr_t rva = 0x174B93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCPNFHNGBO"; using Fn = Fn_KFCPNFHNGBO; };
    ::System::UInt32 KFCPNFHNGBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLAFDAJPJ_KFCPNFHNGBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLAFDAJPJ_KFCPNFHNGBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIGAEIEHKOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GIGAEIEHKOA { static constexpr ::std::uintptr_t rva = 0x174B9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGAEIEHKOA"; using Fn = Fn_GIGAEIEHKOA; };
    ::System::Boolean GIGAEIEHKOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLAFDAJPJ_GIGAEIEHKOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLAFDAJPJ_GIGAEIEHKOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHMLAFDAJPJ) == 0x18, "GHMLAFDAJPJ size mismatch");
static_assert(offsetof(GHMLAFDAJPJ, PJJIDEMDPAP) == 0x10, "GHMLAFDAJPJ.PJJIDEMDPAP offset mismatch");
UNITYSDK_DIAG_POP
