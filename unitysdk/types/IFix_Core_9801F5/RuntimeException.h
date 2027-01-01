#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define IFIX_CORE_RUNTIMEEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1D974F70)
#define IFIX_CORE_RUNTIMEEXCEPTION_GET_REAL_OFFSET UNITYSDK_OFFSET(0x1D974FD0)
#define IFIX_CORE_RUNTIMEEXCEPTION_SET_REAL_OFFSET UNITYSDK_OFFSET(0x1D974FE0)

namespace IFix::Core {
namespace offsets {
struct RuntimeException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7161u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Real_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D974F70u;
    static constexpr ::std::uintptr_t kRva_get_Real = 0x1D974FD0u;
    static constexpr ::std::uintptr_t kRva_set_Real = 0x1D974FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeException_TypeDefinitionIndex = 7161u;
#pragma pack(push, 1)
class RuntimeException : public ::System::Exception {
public:
    ::System::Exception* m_Real_k_u_BackingField; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D974F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_RUNTIMEEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_RUNTIMEEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Real = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Real { static constexpr ::std::uintptr_t rva = 0x1D974FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Real"; using Fn = Fn_get_Real; };
    ::System::Exception* get_Real(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_RUNTIMEEXCEPTION_GET_REAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_RUNTIMEEXCEPTION_GET_REAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Real = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_set_Real { static constexpr ::std::uintptr_t rva = 0x1D974FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Real"; using Fn = Fn_set_Real; };
    ::System::Void set_Real(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_RUNTIMEEXCEPTION_SET_REAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_RUNTIMEEXCEPTION_SET_REAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeException) == 0x90, "RuntimeException size mismatch");
static_assert(offsetof(RuntimeException, m_Real_k_u_BackingField) == 0x88, "RuntimeException.m_Real_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
