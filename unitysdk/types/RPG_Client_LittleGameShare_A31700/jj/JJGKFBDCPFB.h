#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJGKFBDCPFB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6C4CB0)
#define JJGKFBDCPFB_LLCOJMAGPAL_OFFSET UNITYSDK_OFFSET(0x1E6C4B70)
#define JJGKFBDCPFB_FDLGBOENEOH_OFFSET UNITYSDK_OFFSET(0x1E6C4C10)
#define JJGKFBDCPFB_LLLKMJCJNFN_OFFSET UNITYSDK_OFFSET(0x1E6C4C50)

namespace offsets {
struct JJGKFBDCPFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38461u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDLAJDOCFNL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6C4CB0u;
    static constexpr ::std::uintptr_t kRva_LLCOJMAGPAL = 0x1E6C4B70u;
    static constexpr ::std::uintptr_t kRva_FDLGBOENEOH = 0x1E6C4C10u;
    static constexpr ::std::uintptr_t kRva_LLLKMJCJNFN = 0x1E6C4C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJGKFBDCPFB_TypeDefinitionIndex = 38461u;
#pragma pack(push, 1)
class JJGKFBDCPFB : public ::Il2CppObject {
public:
    ::Il2CppObject* BDLAJDOCFNL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6C4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGKFBDCPFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGKFBDCPFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLCOJMAGPAL = ::System::Boolean (*)(void*, ::AJJMGKHEBFH*, const ::MethodInfo*);
    struct Hook_LLCOJMAGPAL { static constexpr ::std::uintptr_t rva = 0x1E6C4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCOJMAGPAL"; using Fn = Fn_LLCOJMAGPAL; };
    ::System::Boolean LLCOJMAGPAL(::AJJMGKHEBFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGKFBDCPFB_LLCOJMAGPAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AJJMGKHEBFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGKFBDCPFB_LLCOJMAGPAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDLGBOENEOH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FDLGBOENEOH { static constexpr ::std::uintptr_t rva = 0x1E6C4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDLGBOENEOH"; using Fn = Fn_FDLGBOENEOH; };
    ::Il2CppObject* FDLGBOENEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGKFBDCPFB_FDLGBOENEOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGKFBDCPFB_FDLGBOENEOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLLKMJCJNFN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLLKMJCJNFN { static constexpr ::std::uintptr_t rva = 0x1E6C4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLKMJCJNFN"; using Fn = Fn_LLLKMJCJNFN; };
    ::System::Boolean LLLKMJCJNFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGKFBDCPFB_LLLKMJCJNFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGKFBDCPFB_LLLKMJCJNFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJGKFBDCPFB) == 0x18, "JJGKFBDCPFB size mismatch");
static_assert(offsetof(JJGKFBDCPFB, BDLAJDOCFNL) == 0x10, "JJGKFBDCPFB.BDLAJDOCFNL offset mismatch");
UNITYSDK_DIAG_POP
