#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJFHGODIBPN_APAKABJFNJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCCA03A0)
#define NJFHGODIBPN_APAKABJFNJJ_OCOGKAHEEHI_OFFSET UNITYSDK_OFFSET(0xCCA0260)
#define NJFHGODIBPN_APAKABJFNJJ_CFCJEFIECNK_OFFSET UNITYSDK_OFFSET(0xCCA0270)
#define NJFHGODIBPN_APAKABJFNJJ_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0xCCA02E0)
#define NJFHGODIBPN_APAKABJFNJJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCA0350)

namespace offsets {
struct NJFHGODIBPN__APAKABJFNJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59349u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGOIGDGEJFE = 0x10u;
    static constexpr ::std::size_t kField_GLDEBFOKEMJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCA03A0u;
    static constexpr ::std::uintptr_t kRva_OCOGKAHEEHI = 0xCCA0260u;
    static constexpr ::std::uintptr_t kRva_CFCJEFIECNK = 0xCCA0270u;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0xCCA02E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCA0350u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJFHGODIBPN__APAKABJFNJJ_TypeDefinitionIndex = 59349u;
#pragma pack(push, 1)
class NJFHGODIBPN__APAKABJFNJJ : public ::Il2CppObject {
public:
    ::System::Action* KGOIGDGEJFE; // 0x10
    ::System::Boolean GLDEBFOKEMJ; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCA03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFHGODIBPN_APAKABJFNJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFHGODIBPN_APAKABJFNJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCOGKAHEEHI = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_OCOGKAHEEHI { static constexpr ::std::uintptr_t rva = 0xCCA0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCOGKAHEEHI"; using Fn = Fn_OCOGKAHEEHI; };
    ::System::Action* OCOGKAHEEHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFHGODIBPN_APAKABJFNJJ_OCOGKAHEEHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFHGODIBPN_APAKABJFNJJ_OCOGKAHEEHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFCJEFIECNK = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_CFCJEFIECNK { static constexpr ::std::uintptr_t rva = 0xCCA0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFCJEFIECNK"; using Fn = Fn_CFCJEFIECNK; };
    ::System::Void CFCJEFIECNK(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFHGODIBPN_APAKABJFNJJ_CFCJEFIECNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFHGODIBPN_APAKABJFNJJ_CFCJEFIECNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPFKNECHPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0xCCA02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::System::Void BJPFKNECHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFHGODIBPN_APAKABJFNJJ_BJPFKNECHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFHGODIBPN_APAKABJFNJJ_BJPFKNECHPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCA0350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFHGODIBPN_APAKABJFNJJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFHGODIBPN_APAKABJFNJJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJFHGODIBPN__APAKABJFNJJ) == 0x20, "NJFHGODIBPN__APAKABJFNJJ size mismatch");
static_assert(offsetof(NJFHGODIBPN__APAKABJFNJJ, KGOIGDGEJFE) == 0x10, "NJFHGODIBPN__APAKABJFNJJ.KGOIGDGEJFE offset mismatch");
static_assert(offsetof(NJFHGODIBPN__APAKABJFNJJ, GLDEBFOKEMJ) == 0x18, "NJFHGODIBPN__APAKABJFNJJ.GLDEBFOKEMJ offset mismatch");
UNITYSDK_DIAG_POP
