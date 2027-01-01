#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKGMPEIBHPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD40AE20)
#define PKGMPEIBHPN_BPGILBNKCJP_OFFSET UNITYSDK_OFFSET(0xD40A9E0)
#define PKGMPEIBHPN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD40ABC0)

namespace offsets {
struct PKGMPEIBHPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58569u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDMGJFCOEGH = 0x10u;
    static constexpr ::std::size_t kField_JKDFIMCIKFJ = 0x18u;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x1Cu;
    static constexpr ::std::size_t kField_AFPALJAFCPI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD40AE20u;
    static constexpr ::std::uintptr_t kRva_BPGILBNKCJP = 0xD40A9E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD40ABC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKGMPEIBHPN_TypeDefinitionIndex = 58569u;
#pragma pack(push, 1)
class PKGMPEIBHPN : public ::Il2CppObject {
public:
    ::Il2CppList<::CNNEBCHHBHD*>* LDMGJFCOEGH; // 0x10
    ::System::Single JKDFIMCIKFJ; // 0x18
    ::System::UInt32 NJGKCPOOHDM; // 0x1C
    ::System::Int32 AFPALJAFCPI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD40AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKGMPEIBHPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKGMPEIBHPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPGILBNKCJP = ::System::Void (*)(void*, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BPGILBNKCJP { static constexpr ::std::uintptr_t rva = 0xD40A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPGILBNKCJP"; using Fn = Fn_BPGILBNKCJP; };
    ::System::Void BPGILBNKCJP(::System::Single a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKGMPEIBHPN_BPGILBNKCJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKGMPEIBHPN_BPGILBNKCJP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD40ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Boolean JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKGMPEIBHPN_JLANKNHFKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKGMPEIBHPN_JLANKNHFKCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKGMPEIBHPN) == 0x28, "PKGMPEIBHPN size mismatch");
static_assert(offsetof(PKGMPEIBHPN, LDMGJFCOEGH) == 0x10, "PKGMPEIBHPN.LDMGJFCOEGH offset mismatch");
static_assert(offsetof(PKGMPEIBHPN, JKDFIMCIKFJ) == 0x18, "PKGMPEIBHPN.JKDFIMCIKFJ offset mismatch");
static_assert(offsetof(PKGMPEIBHPN, NJGKCPOOHDM) == 0x1C, "PKGMPEIBHPN.NJGKCPOOHDM offset mismatch");
static_assert(offsetof(PKGMPEIBHPN, AFPALJAFCPI) == 0x20, "PKGMPEIBHPN.AFPALJAFCPI offset mismatch");
UNITYSDK_DIAG_POP
